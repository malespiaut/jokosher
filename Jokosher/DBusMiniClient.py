#!/usr/bin/env python

import sys
from traceback import print_exc

import dbus

def main():
    print 'Welcome to the mini Jokosher D-Bus remote!'
    print 'Connecting to System Bus...'
    bus = dbus.SessionBus()

    print 'Connecting to Jokosher...'
    try:
	jokosher = bus.get_object("org.gnome.Jokosher","/Project")
	ProjectIsOpen= jokosher.ProjectIsOpen()
	if (ProjectIsOpen):
	    print 'Found an open project: ',jokosher.ProjectName(),' by ', jokosher.ProjectAuthor()
	else:
	    print 'No open project found, exiting'
	    sys.exit(1)
	## now we've got an open project to play with
	print """
Starting Jokosher command line interface
Valid options are:
Play, Pause, ProjectName, Stop, ProjectIsOpen, ProjectAuthor, Record, SaveProject, and IsPlaying
To exit, type quit
	"""
	command = None
	
	while (command!='quit'):
	    command=raw_input(">>")
	    if (command=="Play"):
		jokosher.Play()
	    if (command=="Pause"):
		jokosher.Pause()
	    if (command=="ProjectName"):
		print jokosher.ProjectName()
	    if (command=="Stop"):
		jokosher.Stop()
	    if (command=="ProjectIsOpen"):
		print jokosher.ProjectIsOpen()
	    if (command=="ProjectAuthor"):
		print jokosher.ProjectAuthor()
	    if (command=="Record"):
		jokosher.Record()
	    if (command=="SaveProject"):
		jokosher.SaveProject()
	    if (command=="IsPlaying"):
		result = jokosher.IsPlaying()
		print result

    except dbus.DBusException:
	
	print_exc()
	sys.exit(1)


if __name__ == '__main__':
    main()
