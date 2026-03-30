import time
import argparse
from RegisterClient import *

class CalibrateZEncoder:
    # Delay when moving to/from end positions, in seconds.
    DelayWhenMovingToEndPositions = 5
    # Minimum and Maximum positions.
    ScannerMinPos = -524288
    ScannerMaxPos = 524287
    # Measure around these positions.
    ScannerMeasurementPositions = [-520192, -458752, -393216, -262144, -131072, 0, 131072, 262144, 393216, 458752, 520192]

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

    # Swap lower and upper 16 bits, and convert to signed integer.
    def fixSchneebergerPositionValue(rawValue):
        b = struct.pack("<I", rawValue)
        bs = bytearray([b[2], b[3], b[0], b[1]])
        return struct.unpack("<i", bs)[0]

    def __init__(self, args):
        self.args = args
        self.registerClient = RegisterClient()
        self.sysmodes = self.registerClient["/dev/sysmodes"]
        self.pmon = self.registerClient["/dev/pmon"]
        self.zlens = self.registerClient["/dev/zlens"]

    def __del__(self):
        try:
            self.serviceMode(False)
        except:
            pass

    def moveScannerAndGetSchneeberger(self, position, delay):
        self.pmon["beamdump_z_pos"] = position
        time.sleep(delay)
        spsum = 0
        for i in range(self.args.average):
            rawSp = self.zlens["Schneeberger_Position"]
            sp = CalibrateZEncoder.fixSchneebergerPositionValue(rawSp)
            spsum += sp
        spAvg = round(float(spsum) / float(self.args.average))
        return spAvg

    def getT100(self):
        # Use longer delay for moving to end positions.
        # Move to maximum position first, and to the minimum position last, so that we are close to the
        # first position in CalibrateZEncoder.ScannerMeasurementPositions.
        maxPos = self.moveScannerAndGetSchneeberger(CalibrateZEncoder.ScannerMaxPos, CalibrateZEncoder.DelayWhenMovingToEndPositions)
        minPos = self.moveScannerAndGetSchneeberger(CalibrateZEncoder.ScannerMinPos, CalibrateZEncoder.DelayWhenMovingToEndPositions)
        t100 = round(float(CalibrateZEncoder.ScannerMaxPos + CalibrateZEncoder.ScannerMinPos + 1) / (float(maxPos - minPos) / 1000.0))
        return minPos, maxPos, t100

    def writeMeasurementsToOutputFile(self, measurements):
        outputFile = open(self.args.outputFile, mode="w")
        print("Scanner Position;Schneeberger Position", file=outputFile)
        for measurement in measurements:
            zpos, spos = measurement
            print(str(zpos) + ";" + str(spos), file=outputFile)
        outputFile.close()

    def measure(self):
        print("Entering Service Mode ... ", end="", flush=True)
        self.serviceMode(True)
        print("done.")

        print("Determining T100 value ... ", end="", flush=True)
        spMinPos, spMaxPos, t100 = self.getT100()
        print(str(t100) + " done.")
        
        measurements = [[CalibrateZEncoder.ScannerMinPos, spMinPos]]

        for position in CalibrateZEncoder.ScannerMeasurementPositions:
            positioningDelay = self.args.positioningDelay
                
            print("Measuring around position " + str(position) + " ... ", end="", flush=True)
            for oi in range(-8, 9):
                zencPos = round(position + float(((oi * t100)) / 16.0))
                print(str(oi) + " ", end="", flush=True)
                schneePos = self.moveScannerAndGetSchneeberger(zencPos, positioningDelay)
                measurements.append([zencPos, schneePos])
            print("done.")

        measurements.append([CalibrateZEncoder.ScannerMaxPos, spMaxPos])

        print("Leaving Service Mode ... ", end="", flush=True)
        self.serviceMode(False)
        print("done.")

        return measurements

def calibrateZEncoder():
    parser = argparse.ArgumentParser(description="Z Encoder Calibration")
    parser.add_argument("outputFile", help="Write CSV output to this file.", nargs="?")
    parser.add_argument("--average", help="Average Schneeberger position over this many readings.", type=int, default=1)
    parser.add_argument("--positioningDelay", help="Seconds to wait before reading Schneeberger position.", type=float, default=1.0)
    args = parser.parse_args()

    if not args.outputFile:
        parser.print_help()
        exit(0)
        
    zc = CalibrateZEncoder(args)
    measurements = zc.measure()
    zc.writeMeasurementsToOutputFile(measurements)

if __name__ == "__main__":
    calibrateZEncoder()
