#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreEvent.py
#	
#	Override of Event.py so that the file sources can be set to a score
#	instrments Document.
#
#-------------------------------------------------------------------------------

import xml.dom.minidom as xml
import os, sys, os.path
import pygst
pygst.require("0.10")
import gst, gobject
import Utils, LevelsList
import UndoSystem, IncrementalSave
import Globals
import gettext
import urllib
import PlatformUtils
import MusicXMLSource as mxmlsrc
from elements.singledecodebin import SingleDecodeBin
_ = gettext.gettext

import Event 

#=========================================================================
class ScoreEvent(Event.Event):

	def __init__(self, instrument, file=None, id=None, filelabel=None):
		Event.Event.__init__(self,instrument,file, id, filelabel)
		
		self.musicxsrc = None
	#_____________________________________________________________________
	def SetProperties(self):
		"""
		Sets basic Event properties like location, start, duration, etc.
		"""
		
		if self.file:
			if self.musicxsrc:
				self.gnlsrc.remove(self.musicxsrc)
			self.musicxsrc = mxmlsrc.MusicXMLSource('score')
			self.musicxsrc.Set_Property('docinstance',self.file)
			self.gnlsrc.add(self.musicxsrc)
			

		Globals.debug("setting event properties:")
		propsDict = {
				"start" : long(self.start * gst.SECOND),
				"duration" : long(self.duration * gst.SECOND),
				"media-start" : long(self.offset * gst.SECOND),
				"media-duration" : long(self.duration * gst.SECOND),
				"priority" : 2
				}
				
		for prop, value in propsDict.iteritems():
			self.gnlsrc.set_property(prop, value)
			Globals.debug("\t", prop, "=", value)

		
