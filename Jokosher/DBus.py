import dbus
import dbus.service

main = None

class Project(dbus.service.Object):
    
    @dbus.service.method("org.gnome.audio.jokosher",in_signature='', out_signature='s')
    def Project(self):
	if main.project==None:
	    return 'None'
	else:
	    return str(main.project.name)