#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	MusicXMLSource.py
#	
#	This is a Gstreamer source element that takes in MusicXML as its input and
#	passes out to musicxml2midi.
#		
#	
#-------------------------------------------------------------------------------
import sys
import pygst
pygst.require('0.10')
import gst
import xml.dom.minidom as xml
import gobject
gobject.threads_init()

#=========================================================================

""" 
TODO: 
1)Fix the loop to stop it constantly adding more and more xml into the buffer which causes an error as the xml becomes malformed.
2)Remove the dependency on minidom 
3)Make the DOM seekable for individual playback of notes
"""

class MusicXMLSource(gst.BaseSrc):
	""" 
	This class is the MusicXML Source element which is based on gst.BaseSrc (needed for it to be properly recognised).
	"""


	

	""" Gives the source pad a template to work from """
	__gsttemplates__ = (
		gst.PadTemplate("src",
				gst.PAD_SRC,
				gst.PAD_ALWAYS,
				gst.caps_new_any()),
		)


	def __init__(self, name):
		""" 
		Creates a new instance of the element
		
		Parameters:
			name = the name of the element
		"""

		self.__gobject_init__()
		self.curoffset = 0
		self.set_name(name)
		doc = xml.Document()
	
	def Set_Property(self,name,value):
		"""
		Set the property of the source element to our musicxml dom instance
		
		Parameters:
			name = the name of the property 
			value = the dom instance we want played
		"""
	
		if name == 'docinstance':
			self.doc = value
			
	# push out the buffer if the element is populated
	def do_create(self,offset,size):
		"""
		Creates the element buffer so that it can be passed down a pipeline
		
		Parameters:
			offset = the position in the DOM
			size = the size of dom object
		"""
		if offset != self.curoffset:
			pass
		data = self.doc.toxml()
		size = sys.getsizeof(data)
		print size
		if data:
				if offset < size:
					return gst.FLOW_OK, gst.Buffer(data)
		else:
			return gst.FLOW_UNEXPECTED, None
""" Register the element with gobject"""
gobject.type_register(MusicXMLSource)
