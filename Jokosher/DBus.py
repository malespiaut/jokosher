#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	DBus.py
#
#	Module to add DBus methods to Jokosher
#-------------------------------------------------------------------------------

import dbus
import dbus.service
import time

main = None

class Session(dbus.service.Object):
	"""
	Jokosher's main DBus object, it contains all DBus methods
	"""
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='as', out_signature='')
	def CreateProject(self, arguments):
		"""
		Creates a new Jokosher Project
		Takes an array of 3 strings:
		Array[0] - Folder to save in
		Array[1] - Name of Project
		Array[2] - Name of Author
		"""
		args=map(str,arguments) #turn back into standard python strings
		import ProjectManager
		main.SetProject( ProjectManager.CreateNewProject(args[0],args[1],args[2]))
	
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='b')
	def ProjectIsOpen(self):
		"""
		Returns a boolean indicating if a project is currently open
		"""
		
		if main.project==None:
			return False
		else:
			return True
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='s')
	def ProjectName(self):
		"""
		Returns the name of the currently running Project, if not, 'None'
		"""
		
		if main.project==None:
			return 'None'
		else:
			return str(main.project.name)
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='s')
	def ProjectAuthor(self):
		"""
		Returns the author of the currently running Project, if not, 'None'
		"""
		
		if main.project.author==None:
			return 'None'
		else:
			return str(main.project.author)
		
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='b')
	def IsPlaying(self):
		"""
		Returns a Boolean indicating if the project is playing.
		"""
		return main.project.GetIsPlaying()

	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Play(self):
		"""
		Starts the project's playback
		"""
		main.project.Play()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Record(self):
		"""
		Starts recording the project
		"""
		main.project.Record()
	
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Stop(self):
		"""
		Stops the project's playback
		"""
		main.project.Stop()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def Pause(self):
		"""
		Pauses the project's playback
		"""
		main.project.Pause()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='i')
	def Position(self):
		"""
		Returns the current position of the pointer
		"""
		return main.project.transport.GetPosition()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='')
	def SaveProject(self):
		"""
		Saves the Project
		"""
		main.project.SaveProjectFile()
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='s', out_signature='')
	def SaveProjectFile(self, path):
		"""
		Takes a path to save the file to
		Saves the Project to a specific file
		"""
		main.project.SaveProjectFile(path=path)
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='s', out_signature='')
	def Export(self, filename):
		"""
		Takes a path to save the file to
		Saves the Project as an mp3 in the given path
		"""
		main.project.Export(filename, "wavenc")
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='i')
	def ExportProgress(self):
		"""
		Returns a number out of 100 indicating the export progress
		"""
		done,total = main.project.GetExportProgress()
		return (done/total)*100
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='s', out_signature='')
	def AddAudioFile(self, fileName):
		"""
		fileName: file location of an audio file
		Adds an audio track and inserts the file
		"""
		main.project.AddInstrumentAndEvents([fileName])
		
	@dbus.service.method("org.gnome.Jokosher",in_signature='', out_signature='s')
	def StartSync(self):
		"""
		Exports an audio file in a sensible place
		Returns String indicating the file's address
		"""
		path=main.project.projectfile.split("/")[:-1] #separate by slashes, and remove the filename
		path="/".join(path)+"/" #rejoin with slashes and add trailing slash
		path=path+str(main.project.name)+".wav" #add on the project name, and a file extention
		main.project.Export(path, "wavenc") #export a wav to the target path
		return path
		
