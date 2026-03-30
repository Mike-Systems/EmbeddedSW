#
# Read measurements from Ophir Nova devices.
#
# Requires Ophir StarLab to be installed.
# Requires pywin32 to be installed.
#
# Note that the sensor probably needs some manual configuration.
#

import win32com.client
import time
import math

#
# Note: at the moment, this class is a singleton. At most one instance shall be used.
#

class Ophir:
    # How long to collect measurements, in seconds.
    # Note: When "Auto" range is on, the device switches ranges automatically.
    # While the range switches, the device does not take any measurements.
    MeasurementDelaySeconds = 0.2
    MeasurementDelayAttempts = 20
    # Complain if measurements differ from the average more than this, in percent.
    RelativeQuality = 0.03   # 3 percent
    AbsoluteQuality = 0.0001 # 0.1 mW
    # Singleton instance.
    Instance = None
    
    def switchToPowerMode(self):
        modes = self.ophirCOM.GetMeasurementMode(self.deviceHandle, self.channel)
        if modes[1][0] != "Power":
            raise Exception("Oops, measurement mode 0 is expected to be Power, but is \"" + str(modes[1][0]) + "\"")
        if modes[0] != 0:
            self.ophirCOM.SetMeasurementMode(self.deviceHandle, self.channel, 0)

    def switchToAutoRange(self):
        ranges = self.ophirCOM.GetRanges(self.deviceHandle, self.channel)
        if ranges[1][0] != "AUTO":
            raise Exception("Oops, range 0 is expected to be AUTO, but is \"" + str(ranges[1][0]) + "\"")
        if ranges[0] != 0:
            self.ophirCOM.SetRange(self.deviceHandle, self.channel, 0)

    def __init__(self):
        if Ophir.Instance:
            raise Exception("Oops, attempt to create a second instance.")

        try:
            self.ophirCOM = win32com.client.Dispatch("OphirLMMeasurement.CoLMMeasurement")
        except:
            raise Exception("Oops, Ophir StarLab does not appear to be available.")
        # Clean up if a previous instance terminated improperly.
        self.ophirCOM.StopAllStreams()
        self.ophirCOM.CloseAll()
        # Assume that exactly one device is connected.
        deviceList = self.ophirCOM.ScanUSB()
        if len(deviceList) == 0:
            raise Exception("No Ophir device found.")
        elif len(deviceList) > 1:
            raise Exception("More than one Ophir device found.")
        self.deviceHandle = self.ophirCOM.OpenUSBDevice(deviceList[0])
        # Use channel 0. Ophir NOVA II has one channel only.
        self.channel = 0
        exists = self.ophirCOM.IsSensorExists(self.deviceHandle, self.channel)
        if not exists:
            raise Exception("Oops, channel 0 does not exist.")
        self.switchToPowerMode()
        self.switchToAutoRange()
        Ophir.Instance = self

    def __del__(self):
        self.ophirCOM.StopAllStreams()
        self.ophirCOM.CloseAll()
        Ophir.Instance = None

    # Get a single measurement. Returns power measurement in Watts.
    def get(self):
        # Stop measurements, in case the previous stream was not stopped due to an error.
        try:
            self.ophirCOM.StopStream(self.deviceHandle, self.channel)
        except:
            pass
        # Discard buffered measurements.
        try:
            self.ophirCOM.GetData(self.deviceHandle, self.channel)
        except:
            pass
        # Start measuring. This rapidly fills a buffer with measurements.
        self.ophirCOM.StartStream(self.deviceHandle, self.channel)
        # Wait for measurements to accumulate.
        for i in range(Ophir.MeasurementDelayAttempts):
            time.sleep(Ophir.MeasurementDelaySeconds)
            try:
                data = self.ophirCOM.GetData(self.deviceHandle, self.channel)
            except:
                data = [[], [], []]
            if len(data[0]) > 0:
                break
        self.ophirCOM.StopStream(self.deviceHandle, self.channel)
        # Get data. Data is returned as a three-tuple:
        # - data[0] is an array of measurements.
        # - data[1] is an array of timestamps.
        # - data[2] is an array of flags.
        # All arrays have the same length.
        # Check that we have received some measurements.
        if len(data[0]) == 0:
            raise Exception("Oops, no measurements received.")
        #
        # Check the measurement status.
        for measurementStatus in data[2]:
            if measurementStatus != 0:
                raise Exception("Oops, unexpected measurement status " + str(measurementStatus))
        #
        # Compute the average of all measurements.
        #
        average = sum(data[0]) / len(data[0])
        #
        # Complain if any measurements diverge too much from this average.
        #
        for measurement in data[0]:
            if not math.isclose(measurement, average, rel_tol=Ophir.RelativeQuality, abs_tol=Ophir.AbsoluteQuality):
                raise Exception("Bad quality of measurement " + str(measurement) + " against average of " + str(average))
        return average

if __name__ == "__main__":
    o = Ophir()
    v = o.get()
    print("Laser power is {0:4g} Watts.".format(v))

