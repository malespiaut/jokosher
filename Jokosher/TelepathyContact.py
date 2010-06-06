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
from telepathy.interfaces import (CHANNEL_INTERFACE, CHANNEL_TYPE_STREAMED_MEDIA)
from telepathy.constants import (CONNECTION_PRESENCE_TYPE_OFFLINE)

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

	def OnChannelReady(self, channel):
		Globals.debug("Telepathy channel ready")
		channel[CHANNEL_INTERFACE].connect_to_signal('Closed', self.OnClosed)
		channel[CHANNEL_TYPE_STREAMED_MEDIA].connect_to_signal('StreamError', self.OnStreamError)
		
		try:
			channel[CHANNEL_TYPE_STREAMED_MEDIA].RequestStreams(self.handle, [MEDIA_STREAM_TYPE_AUDIO]);
		except dbus.DBusException, e:
			Globals.debug("Failed to get audio stream: %s" % e)

	#_____________________________________________________________________

	def OnStreamError(self, channel, *error_params):
        	Globals.debug("Telepathy stream error: %r" % (error_params,))
		channel.close()

	#_____________________________________________________________________

	def OnClosed(self):
		Globals.debug("Telepathy channel closed")

	def OnRequestResource(self, stream, direction):
		return True

	def OnSrcPadAdded(self, stream, pad, codec):
		sink = gst.element_factory_make ("autoaudiosink")
		self.pipeline.add(sink)
		pad.link(sink.get_pad("sink"))
		sink.set_state(gst.STATE_PLAYING)

	def StreamCreated(self, channel, stream):
		type = stream.get_property ("media-type")
		if type != farsight.MEDIA_TYPE_AUDIO:
			return 
		stream.connect ("src-pad-added", self.OnSrcPadAdded)
		stream.connect ("request-resource", self.RequestResource)
		srcpad = stream.get_property ("sink-pad")
		
		self.pipeline.add(src)
		src.get_pad("src").link(srcpad)
		src.set_state(gst.STATE_PLAYING)


#=========================================================================

