import paramiko

# Ignore the host key verification.
class IgnoreMissingHostPolicy(paramiko.client.MissingHostKeyPolicy):
	def missing_host_key(self, client, hostname, key):
		pass

class fhmctl:
    CTC = "10.72.0.50"
    User = "root"
    Pass = "root"
    fhmctlCmd = "/proc/boot/fhmctl"
    
    def __init__(self):
        self.client = paramiko.client.SSHClient()
        self.client.set_missing_host_key_policy(IgnoreMissingHostPolicy)
        self.client.connect(fhmctl.CTC, username=fhmctl.User, password=fhmctl.Pass)

    def __del__(self):
        self.client.close()

    # cmds is a list of parameters to fhmctl.
    # returns the command's standard output as a string.
    def run(self, cmds):
        cmds.insert(0, fhmctl.fhmctlCmd)
        cmdline = " ".join(cmds)
        fstdin, fstdout, fstderr = self.client.exec_command(cmdline)
        fstdin.close()
        stderr = fstderr.read().decode().strip()
        stdout = fstdout.read().decode().strip()
        fstderr.close()
        fstdout.close()
        if len(stderr) > 0:
            raise Exception(stderr) 
        return stdout
        
    def get(self):
        stdout = self.run(["get"])
        if not stdout.isdecimal():
            raise Exception(stdout) 
        return int(stdout)
        
    def moveabs(self, position):
        stdout = self.run(["moveabs", str(position)])
        if len(stdout) > 0:
            raise Exception(stdout)

    def moverel(self, position):
        stdout = self.run(["moverel", str(position)])
        if len(stdout) > 0:
            raise Exception(stdout)

if __name__ == "__main__":
    pass
