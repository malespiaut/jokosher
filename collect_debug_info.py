
import tarfile
import os
import xdg.BaseDirectory
from Jokosher import Utils


if __name__ == '__main__':
	FILENAME = 'jokosher-debug.tar.gz'
	
	ret = Utils.WriteDebugTarFile(FILENAME)

	if ret:
		print "Wrote file:", FILENAME
		print "Please attach this file to your bug."
	else:
		print "Nothing written. No Jokosher debug log found."


