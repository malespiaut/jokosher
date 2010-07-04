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
import telepathy, telepathy.client
from telepathy.interfaces import (CHANNEL_INTERFACE, CHANNEL_TYPE_STREAMED_MEDIA, CONNECTION_INTERFACE_REQUESTS, CHANNEL_INTERFACE_GROUP)
from telepathy.constants import (CONNECTION_PRESENCE_TYPE_OFFLINE, CONNECTION_HANDLE_TYPE_CONTACT, MEDIA_STREAM_TYPE_AUDIO)
import farsight, tpfarsight
import gst
import dbus, dbus.glib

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
		# Whole session/conference pipeline
		self.pipeline = gst.Pipeline()
		self.srcPad = None
		self.sinkPad = None
		# In the begining there's no TF channel & stream
		self.srcPadAdded = False
		self.streamCreated = False
		self.sessionCreated = False
		# Link Telepathy and Farsight with Gstreamer bus so Farisight would know what to do
		self.pipeline.get_bus().add_watch(self.AsyncHandler)

	#_____________________________________________________________________

	def AsyncHandler(self, bus, message):
		if self.tfchannel != None:
			self.tfchannel.bus_message(message)
		return True
		
	#_____________________________________________________________________
		
	def SetPresence(self, presence):
		self.status = presence[0]
		self.statusStr = presence[1]

	#_____________________________________________________________________

	def AvailableForVoIP(self):
		if self.status == CONNECTION_PRESENCE_TYPE_OFFLINE:
			return False

	#_____________________________________________________________________

	def Call(self):
		#if not self.AvailableForVoIP():
			#TODO: Raise an exception
		#	return
		Globals.debug("Placing call to %s" % self.alias)
		channel_properties = {dbus.String('org.freedesktop.Telepathy.Channel.ChannelType'): CHANNEL_TYPE_STREAMED_MEDIA, dbus.String('org.freedesktop.Telepathy.Channel.TargetHandleType'): CONNECTION_HANDLE_TYPE_CONTACT, dbus.String('org.freedesktop.Telepathy.Channel.TargetHandle'): dbus.UInt32(self.handle), dbus.String('org.freedesktop.Telepathy.Channel.Type.StreamedMedia.InitialAudio'): dbus.Boolean(True)}
		channel_object, created_channel_properties = self.conn[CONNECTION_INTERFACE_REQUESTS].CreateChannel(channel_properties)
		self.conn[CONNECTION_INTERFACE_REQUESTS].connect_to_signal("NewChannels", self.NewChannel)
		
	#_____________________________________________________________________

	def OnRequestChannelError(self, error):
		Globals.debug("Error requesting telepathy channel: %s" % error)

	#_____________________________________________________________________

	def NewChannel(self, channels):
		Globals.debug("Telepathy channel ready")
		channel_entry = channels[0]
		channel_object_path = channel_entry[0]
		channel = telepathy.client.Channel(self.conn.service_name, channel_object_path, ready_handler=self.OnChannelReady)
		
	def OnChannelReady(self, channel):
		channel[CHANNEL_INTERFACE].connect_to_signal('Closed', self.OnClosed)
		channel[CHANNEL_INTERFACE_GROUP].connect_to_signal('MembersChanged', self.members_changed_cb)
		channel[CHANNEL_TYPE_STREAMED_MEDIA].connect_to_signal('StreamError', self.stream_error_cb)
		
		self.channel = channel
		self.tfchannel = tpfarsight.Channel(self.conn.service_name, self.conn.object_path, channel.object_path)
		self.tfchannel.connect ("stream-created", self.StreamCreated)
		self.tfchannel.connect ("session-created", self.SessionCreated)
	
	def members_changed_cb(self, message, added, removed, local_pending, remote_pending, actor, reason):
		print 'MembersChanged', (added, removed, local_pending, remote_pending, actor, reason)
		
	def stream_error_cb(self, *foo):
		Globals.debug('error: %r' % (foo,))
		self.channel.close()
	#_____________________________________________________________________

	def OnStreamError(self, channel, *error_params):
        	Globals.debug("Telepathy stream error: %r" % (error_params,))
		channel.close()

	#_____________________________________________________________________

	def OnClosed(self):
		self.channel.close()
		self.channel = None
		self.srcPadAdded = False
		self.streamCreated = False
		self.sessionCreated = False
		Globals.debug("Telepathy channel closed")

	def OnRequestResource(self, stream, direction):
		return True

	def OnSrcPadAdded(self, stream, pad, codec):
		Globals.debug("Farsight src pad created.")
		#sink = gst.element_factory_make ("autoaudiosink")
		#self.pipeline.add(sink)
		self.srcPad = pad
		self.pipeline.add(self.srcPad)
		#pad.link(sink.get_pad("sink"))
		#sink.set_state(gst.STATE_PLAYING)
		self.srcPadAdded = True

	def StreamCreated(self, channel, stream):
		Globals.debug("Farsight stream created.")
		type = stream.get_property ("media-type")
		if type != farsight.MEDIA_TYPE_AUDIO:
			return 
		stream.connect ("src-pad-added", self.OnSrcPadAdded)
		stream.connect ("request-resource", self.OnRequestResource)
		self.sinkPad = stream.get_property ("sink-pad")
		self.pipeline.add(self.sinkPad)
		# self.sinkPad.set_state(gst.STATE_PLAYING)
		self.streamCreated = True

	def SessionCreated(self, channel, conference, participant):
		Globals.debug("Farsight session created.")
		self.pipeline.add(conference)
		self.pipeline.set_state(gst.STATE_PLAYING)
		self.sessionCreated = True

	

#=========================================================================

