#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	Represents a telepathy contact 
#
#-------------------------------------------------------------------------------

import Globals
import dbus
import TelepathyContact
from telepathy.interfaces import CHANNEL_INTERFACE
from telepathy.constants import CONNECTION_PRESENCE_TYPE_OFFLINE, CHANNEL_TYPE_STREAMED_MEDIA

#=========================================================================

class TelepathyContact:

	#_____________________________________________________________________

	def __init__(self, conn, handle, name, alias, account):
		self.conn = conn
		self.handle = handle
		self.alias = alias
		self.name = name
		self.channel = None
		self.status = CONNECTION_PRESENCE_TYPE_OFFLINE
		self.statusStr = _("Status Unknown")
		self.account = account

	#_____________________________________________________________________

	def SetPresence(self, presence):
		self.status = presence[0]
		self.statusStr = presence[1]

	#_____________________________________________________________________

	def AvailabeForVoIP(self):
		if self.status == CONNECTION_PRESENCE_TYPE_OFFLINE:
			return False

	#_____________________________________________________________________

	def Call(self):
		if not self.AvailableForVoIP():
			#TODO: Raise an exception
			return
		Globals.debug("Placing call to %s" % self.alias)
		self.conn[CONN_INTERFACE].RequestChannel(
				CHANNEL_TYPE_STREAMED_MEDIA, CONNECTION_HANDLE_TYPE_NONE,
				self.handle, True,
				error_handler=self.OnRequestChannelError)
		
	#_____________________________________________________________________

	def OnRequestChannelError(self, error):
		Globals.debug("Error requesting telepathy channel: %s" % error)

	#_____________________________________________________________________

	def GetStreamEngine()
		bus = dbus.Bus()
		return bus.get_object('org.freedesktop.Telepathy.StreamEngine', '/org/freedesktop/Telepathy/StreamEngine')

	#_____________________________________________________________________

	def OnChannelReady(self, channel):
		Globals.debug("Telepathy channel ready")
		channel[CHANNEL_INTERFACE].connect_to_signal('Closed', self.OnClosed)
		channel[CHANNEL_TYPE_STREAMED_MEDIA].connect_to_signal('StreamError', self.OnStreamError)
		
		stream_engine = GetStreamEngine()
		handler = dbus.Interface(stream_engine, 'org.freedesktop.Telepathy.ChannelHandler')
		handler.HandleChannel(
				self.conn.service_name,
				self.conn.object_path,
				CHANNEL_TYPE_STREAMED_MEDIA,
				channel.object_path,
				self.chan_handle_type,
				self.chan_handle)
		
		self.channel = channel
		
		try:
			channel[CHANNEL_TYPE_STREAMED_MEDIA].RequestStreams(self.handle, [MEDIA_STREAM_TYPE_AUDIO]);
		except dbus.DBusException, e:
			Globals.debug("Failed to get audio stream: %s" % e)

	#_____________________________________________________________________

	def OnStreamError(self, *error_params):
        	Globals.debug("Telepathy stream error: %r" % (error_params,))
		self.channel.close()

	#_____________________________________________________________________

	def OnClosed(self):
		Globals.debug("Telepathy channel closed")

#=========================================================================

