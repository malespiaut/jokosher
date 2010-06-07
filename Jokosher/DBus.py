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
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='b')
	def ProjectIsOpen(self):
		"""
		Takes no input
		Returns a boolean indicating if a project is currently open
		"""
		
		if main.project==None:
			return False
		else:
			return True
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='s')
	def ProjectName(self):
		"""
		Takes no input
		Returns the name of the currently running Project, if not, 'None'
		"""
		
		if main.project==None:
			return 'None'
		else:
			return str(main.project.name)
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='s')
	def ProjectAuthor(self):
		"""
		Takes no input
		Returns the author of the currently running Project, if not, 'None'
		"""
		
		if main.project.author==None:
			return 'None'
		else:
			return str(main.project.author)
		
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='b')
	def IsPlaying(self):
		"""
		Takes no input
		Returns a Boolean indicating if the project is playing.
		"""
		return main.project.GetIsPlaying()

	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Play(self):
		"""
		Takes no input
		Starts the project's playback
		"""
		main.project.Play()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Record(self):
		"""
		Takes no input
		Starts recording the project
		"""
		main.project.Record()
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Stop(self):
		"""
		Takes no input
		Stops the project's playback
		"""
		main.project.Stop()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Pause(self):
		"""
		Takes no input
		Pauses the project's playback
		"""
		main.project.Pause()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def SaveProject(self):
		"""
		Takes no input
		Saves the Project
		"""
		main.project.SaveProjectFile()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='s', out_signature='')
	def SaveProjectFile(self, file):
		"""
		Takes no input
		Saves the Project to a specific file
		"""
		main.project.SaveProjectFile(path=file)
		
	