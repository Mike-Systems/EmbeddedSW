import socket
import struct

# Takes a string, accepting decimal numbers or hex numbers starting with "0x".
def getIntFromString(number, width):
    base = 16 if number.startswith("0x") else 10
    rawvalue = int(number, base)
    if width == 32:
        b = struct.pack("<I", rawvalue)
        value = struct.unpack("<i", b)[0]
    elif width == 64:
        b = struct.pack("<Q", rawvalue)
        value = struct.unpack("<q", b)[0]
    else:
        raise Exception("Unsupported width \"" + str(width) + "\"")
    return value

# Takes a string, accepting decimal numbers or hex numbers starting with "0x".
def getUIntFromString(number, width):
    base = 16 if number.startswith("0x") else 10
    return int(number, base)

class Device:
    # Read all data from socket until end of line. Discards the end of line.
    def readline(self):
        data = bytearray()
        while True:
            d = self.sock.recv(1)
            if len(d) == 0:
                break
            if int(d[0]) == 10:
                break
            data += d
        return data.decode()

    # Read all data from socket until an empty line has been read.
    def readUntilEmptyLine(self):
        data = bytearray()
        while True:
            d = self.sock.recv(1024)
            if len(d) == 0:
                break
            data += d
            if len(data) > 2 and int(data[-1]) == 10 and int(data[-2]) == 10:
                break
        return data[0:-2].decode()

    def parseRegisters(self, listOfRegisters):
        self.registers = dict()
        for regLine in listOfRegisters.splitlines():
            if len(regLine) == 0:
                continue
            regInfo = regLine.split()
            regName = regInfo[0]
            regDesc = regInfo[1].split(';')
            regType = regDesc[0]
            self.registers[regName] = dict()
            self.registers[regName]["type"] = regType
            self.registers[regName]["rw"] = regDesc[1]
            if regType == "bool" or regType == "float":
                pass
            elif regType == "int" or regType == "uint":
                self.registers[regName]["width"] = int(regDesc[2])
            elif regType == "enum":
                self.registers[regName]["values"] = regDesc[2].split(',')
            elif regType == "flags":
                self.registers[regName]["flags"] = regDesc[2].split(',')
            else:
                raise Exception("Unknown register type \"" + regType + "\" for register \"" + regName + "\" in device \"" + self.deviceName + "\"")

    def ta(self):
        self.sock.sendall(b'ta (0)\n')
        listOfRegisters = self.readUntilEmptyLine()
        self.parseRegisters(listOfRegisters)
        
    def __init__(self, deviceName):
        self.reqNo = 0
        self.deviceName = deviceName
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        self.sock.connect((RegisterClient.CTC, RegisterClient.RegServerPort))
        self.sock.sendall(deviceName.encode())
        self.sock.sendall(b'\n')
        self.ta()

    def __del__(self):
        self.sock.close()

    def read(self, regName):
        if not regName in self.registers:
            raise KeyError("Unknown register \"" + regName + "\" for device \"" + self.deviceName + "\"")
        self.reqNo += 1
        cmd = "r " + regName + " (" + str(self.reqNo) + ")\n"
        self.sock.sendall(cmd.encode())
        resp = self.readline().split()
        regType = self.registers[regName]["type"]
        if regType == "bool":
            value = True if resp[1] == "true" else False
        elif regType == "float":
            value = float(resp[1])
        elif regType == "int":
            value = getIntFromString(resp[1], self.registers[regName]["width"])
        elif regType == "uint":
            value = getUIntFromString(resp[1], self.registers[regName]["width"])
        else:
            value = resp[1]
        return value
        
    def write(self, regName, value):
        if not regName in self.registers:
            raise KeyError("Unknown register \"" + regName + "\" for device \"" + self.deviceName + "\"")
        if self.registers[regName]["rw"] != "RW":
            raise Exception("Register \"" + regName + "\" for device \"" + self.deviceName + "\" is not writable.")
        self.reqNo += 1
        cmd = "w " + regName + " " + str(value) + " (" + str(self.reqNo) + ")\n"
        self.sock.sendall(cmd.encode())
        resp = self.readline()
        splitResp = resp.split()
        if splitResp[0] == "e":
            raise Exception("Error writing register \"" + regName + "\" for device \"" + self.deviceName + "\"")
        elif splitResp[0] != regName:
            raise Exception("Unexpected response writing register \"" + regName + "\" for device \"" + self.deviceName + "\": \"" + resp + "\"")

    def __getitem__(self, regName):
        return self.read(regName)
        
    def __setitem__(self, regName, value):
        self.write(regName, value)

class RegisterClient:
    CTC = "10.72.0.50"
    RegServerPort = 8888

    # Read all data from socket until EOF.
    def readAllUntilEof(sock):
        data = bytearray()
        while True:
            d = sock.recv(1024)
            if len(d) == 0:
                break
            data += d
        return data.decode()
    
    def __init__(self):
        sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        sock.settimeout(2)
        try:
            sock.connect((RegisterClient.CTC, RegisterClient.RegServerPort))
            sock.sendall(b'list\n')
            data = RegisterClient.readAllUntilEof(sock)
        except:
            sock.close()
            raise Exception("Failed to connect to Register Server at " + RegisterClient.CTC + ":" + str(RegisterClient.RegServerPort))
        sock.close()
        self.listOfDevices = data.splitlines()

    def connect(self, deviceName):
        if not deviceName in self.listOfDevices:
            raise KeyError("No such device: \"" + device + "\"")
        return Device(deviceName)

        sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        sock.settimeout(5)
        sock.connect((RegisterClient.CTC, RegisterClient.RegServerPort))
        sock.sendall(device.encode())
        sock.sendall(b'\n')

    def __getitem__(self, deviceName):
        return self.connect(deviceName)

