#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	DBus.py
#
#	Module to add DBus methods to Jokosher
#-------------------------------------------------------------------------------

import dbus
import dbus.service

main = None

class Project(dbus.service.Object):
	"""
	Jokosher's main DBus object, it contains all DBus methods
	"""
	
	@dbus.service.method("org.gnome.audio.jokosher",in_signature='', out_signature='b')
	def ProjectOpen(self):
		"""
		Takes no input
		Returns a boolean indicating if a project is currently open
		"""
		
		if main.project==None:
			return false
		else:
			return true
	
	@dbus.service.method("org.gnome.audio.jokosher",in_signature='', out_signature='s')
	def ProjectName(self):
		"""
		Takes no input
		Returns the name of the currently running Project, if not, 'None'
		"""
		
		if main.project==None:
			return 'None'
		else:
			return str(main.project.name)