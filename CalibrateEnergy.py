import time
import argparse
from RegisterClient import *
from Ophir import *
from fhmctl import *

class CalibrateEnergy:
    def serviceMode(self, o):
        cmd = "switch_to_service_mode" if o else "switch_to_new_mode_and_prep_docking"
        self.sysmodes["pre_disys_compatibility"] = cmd
        for i in range(20):
            time.sleep(0.1)
            actMode = self.sysmodes["act_mode"]
            if o and actMode == "ServiceMode":
                break
            elif not o and actMode == "IdleSafe":
                break
        if o and actMode != "ServiceMode":
            raise Exception("Failed to enter Service Mode, mode is \"" + actMode + "\"")
        elif not o and actMode != "IdleSafe":
            raise Exception("Failed to leave Service Mode, mode is \"" + actMode + "\"")

    def configureLaserMode(self, aom):
        self.lascon["man_aom_level"] = int(16383 * aom)
        self.lascon["man_scale_nr"] = 1

    def testShutter(self, o):
        cmd = "open" if o else "close"
        self.tesh["TeSh_command"] = cmd
        for i in range(20):
            time.sleep(0.1)
            status = self.tesh["TeSh_state_hl"]
            isOpen = status == "open"
            if isOpen == o:
                break
        if isOpen != o:
            raise Exception("Failed to operate test shutter, wanted \"" + cmd + "\"position is \"" + status + "\"")

    def safetyShutter(self, o):
        cmd = "open" if o else "close"
        self.sfsh["SfSh_command"] = cmd
        for i in range(20):
            time.sleep(0.1)
            status = self.sfsh["SfSh_state_hl"]
            isOpen = status == "open"
            if isOpen == o:
                break
        if isOpen != o:
            raise Exception("Failed to operate safety shutter, wanted \"" + cmd + "\", position is \"" + status + "\"")
            
    def moveScanner(self, posX, posXX, posY, posZ):
        self.pmon["beamdump_x_pos"] = posX
        self.pmon["beamdump_xx_pos"] = posXX
        self.pmon["beamdump_y_pos"] = posY
        self.pmon["beamdump_z_pos"] = posZ

    def getEmon1Ticks(self):
        return self.lascon["e1_filt_val_out"]
        
    def getEmon2Ticks(self):
        return self.lascon["e2_filt_val_out"]

    def getEmon1Average(self):
        emon1Sum = 0
        for i in range(self.args.average):
            emon1Sum += self.getEmon1Ticks()
            time.sleep(0.1)
        return int(emon1Sum / self.args.average)

    def getEmon2Average(self):
        emon2Sum = 0
        for i in range(self.args.average):
            emon2Sum += self.getEmon2Ticks()
            time.sleep(0.1)
        return int(emon2Sum / self.args.average)

    def getEnergyValues(self):
        emon1 = self.getEmon1Average()
        emon2 = self.getEmon2Average()
        ophir = self.ophir.get()
        return [emon1, emon2, ophir]

    def __init__(self, args):
        self.args = args
        self.ophir = Ophir()
        self.fhmctl = fhmctl()
        self.registerClient = RegisterClient()
        self.sysmodes = self.registerClient["/dev/sysmodes"]
        self.lascon = self.registerClient["/dev/lascon"]
        self.tesh = self.registerClient["/dev/tesh"]
        self.sfsh = self.registerClient["/dev/sfsh"]
        self.pmon = self.registerClient["/dev/pmon"]
        self.bals = self.registerClient["/dev/bals"]

    def __del__(self):
        try:
            self.testShutter(False)
        except:
            pass
        try:
            self.safetyShutter(False)
        except:
            pass
        try:
            self.serviceMode(False)
        except:
            pass
        
    def writeMeasurementsToOutputFile(self, measurements):
        outputFile = open(self.args.outputFile, mode="w")
        print("Motor Position;EMON1;EMON2;Energy", file=outputFile)
        for measurement in measurements:
            fhpos, emon1, emon2, energy = measurement
            print("{0};{1};{2};{3:4g}".format(fhpos, emon1, emon2, energy), file=outputFile)
        outputFile.close()

    def measure(self):
        print("Entering Service Mode ... ", end="", flush=True)
        self.serviceMode(True)
        print("done.")
        
        if self.args.scannerPosition:
            print("Moving scanner ... ", end="", flush=True)
            positions = self.args.scannerPosition.split(",")
            self.moveScanner(int(positions[0]), int(positions[1]), int(positions[2]), int(positions[3]))
            print("done.")

        print("Configuring manual laser mode ... ", end="", flush=True)
        self.configureLaserMode(self.args.aom)
        print("done.")

        print("Opening safety shutter ... ", end="", flush=True)
        self.safetyShutter(True)
        print("done.")

        print("Opening test shutter ... ", end="", flush=True)
        self.testShutter(True)
        print("done.")

        measurements = []
        for i in range(self.args.faulhaberCalibrationSteps):
            fhpos = self.args.initialFaulhaberPosition + (i * self.args.faulhaberStepSize)
            self.fhmctl.moveabs(fhpos)
            curpos = self.fhmctl.get()

            print("Measuring at position " + str(curpos) + " ... ", end="", flush=True)
            time.sleep(self.args.measurementDelay)

            emon1, emon2, ophir = self.getEnergyValues()
            
            if self.args.checkBeamAlignment and emon1 > self.args.beamAlignmentThreshold:
                if not self.bals["BlPositionOk"]:
                    raise Exception("Beam alignment is not OK.")
            
            measurements.append([curpos, emon1, emon2, ophir])
            print("emon1={0}, emon2={1}, ophir={2:4g} done.".format(emon1, emon2, ophir))

        print("Leaving Service Mode ... ", end="", flush=True)
        self.serviceMode(True)
        print("done.")

        # Sort measurements by emon1 value.
        measurements.sort(key=lambda measurement: measurement[1])
        return measurements

def calibrateEnergy():
    parser = argparse.ArgumentParser(description="Energy Calibration")
    parser.add_argument("outputFile", help="Write CSV output to this file.", nargs="?")
    parser.add_argument("--checkBeamAlignment", help="Check beam alignment.", action=argparse.BooleanOptionalAction, default=True)
    parser.add_argument("--beamAlignmentThreshold", help="Only check beam alignment when EMON1 value is above this threshold.", type=int, default=1000)
    parser.add_argument("--scannerPosition", help="Set scanner position to these coordinates (x, xx, y, z).", default=None)
    parser.add_argument("--initialFaulhaberPosition", help="Set initial BATT motor position.", type=int, default=0)
    parser.add_argument("--faulhaberCalibrationSteps", help="Number of calibration measurements to take.", type=int, default=100)
    parser.add_argument("--faulhaberStepSize", help="Number of motor steps to move for each measurement.", type=int, default=30)
    parser.add_argument("--measurementDelay", help="Seconds to wait after moving BATT before reading energy values.", type=float, default=1.0)
    parser.add_argument("--average", help="Average EMON values over this many readings.", type=int, default=1)
    parser.add_argument("--aom", help="Use this AOM value.", type=float, default=0.8)
    args = parser.parse_args()

    if not args.outputFile:
        parser.print_help()
        exit(0)
        
    ec = CalibrateEnergy(args)
    measurements = ec.measure()
    ec.writeMeasurementsToOutputFile(measurements)

if __name__ == "__main__":
    calibrateEnergy()
