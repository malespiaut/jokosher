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
import gobject

#=========================================================================

class TelepathyContact(gobject.GObject):

	
	
	__gsignals__ = {
        "voip_ready" : ( gobject.SIGNAL_RUN_LAST, gobject.TYPE_NONE, () )
	}
	#_____________________________________________________________________

	def __init__(self, conn, handle, name, alias, account):
		gobject.GObject.__init__(self)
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
		self.srcPadTee = None
		self.sinkPadTee = None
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
		Globals.debug("OnChannelReady")
		channel[CHANNEL_INTERFACE].connect_to_signal('Closed', self.OnClosed)
		#channel[CHANNEL_INTERFACE_GROUP].connect_to_signal('MembersChanged', self.members_changed_cb)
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
		self.channel[CHANNEL_INTERFACE].Close()
		self.channel = None
		Globals.debug("Telepathy channel closed")

	#_____________________________________________________________________

	def OnClosed(self):
		self.channel[CHANNEL_INTERFACE].Close()
		self.channel = None
		Globals.debug("Telepathy channel closed")

	def OnRequestResource(self, stream, direction):
		return True

	def OnSrcPadAdded(self, stream, pad, codec):
		srcPad = pad
		
		playbackString = Globals.settings.playback["audiosink"]
		self.srcAudioSink = gst.element_factory_make (playbackString)
		self.srcPadTee = gst.element_factory_make("tee")
		srcQueue = gst.element_factory_make("queue")
		srcAudioConvert = gst.element_factory_make("audioconvert")
		
		self.pipeline.add(self.srcPadTee)
		self.pipeline.add(self.srcAudioSink)
		self.pipeline.add(srcQueue)
		self.pipeline.add(srcAudioConvert)
					
		srcPad.link(self.srcPadTee.get_pad("sink"))
		self.srcPadTee.get_request_pad("src%d").link(srcQueue.get_pad("sink"))
		srcQueue.get_pad("src").link(srcAudioConvert.get_pad("sink"))
		srcAudioConvert.get_pad("src").link(self.srcAudioSink.get_pad("sink"))
		
		#self.srcAudioSink.set_state(gst.STATE_PLAYING)
		Globals.debug("Farsight src pad created.")
		# Emit signal when everything is prepeared
		self.emit("voip_ready")

	def StreamCreated(self, channel, stream):
		Globals.debug("Creating farsight stream...")
		type = stream.get_property ("media-type")
		if type != farsight.MEDIA_TYPE_AUDIO:
			return 
		stream.connect ("src-pad-added", self.OnSrcPadAdded)
		stream.connect ("request-resource", self.OnRequestResource)
		self.sinkPad = stream.get_property ("sink-pad")
		
		recordString = Globals.settings.recording["audiosrc"]
		self.audioSrc = gst.element_factory_make (recordString)
		streamQueue = gst.element_factory_make ("queue")
		self.sinkPadTee = gst.element_factory_make("tee")
		streamAudioConvert = gst.element_factory_make("audioconvert")
		
		self.pipeline.add(self.sinkPadTee)
		self.pipeline.add(self.audioSrc)
		self.pipeline.add(streamQueue)
		self.pipeline.add(streamAudioConvert)
					
		self.audioSrc.get_pad("src").link(self.sinkPadTee.get_pad("sink"))
		self.sinkPadTee.get_request_pad("src%d").link(streamQueue.get_pad("sink"))
		streamQueue.get_pad("src").link(streamAudioConvert.get_pad("sink"))
		streamAudioConvert.get_pad("src").link(self.sinkPad)
		
		#self.audioSrc.set_state(gst.STATE_PLAYING)
		Globals.debug("Farsight stream created.")

	def SessionCreated(self, channel, conference, participant):
		self.pipeline.add(conference)
		self.pipeline.set_state(gst.STATE_PLAYING)
		self.sessionCreated = True
		Globals.debug("Farsight session created.")

#=========================================================================

