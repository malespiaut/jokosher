# -*- coding: utf-8 -*-
#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreControlBox.py
#	
#	This is the GUI class for the Note Selector Panel for Score Instruments.
#
#-------------------------------------------------------------------------------
import pygtk
pygtk.require("2.0")
import gtk
import pango
import gobject

class ScoreControlBox(gtk.HBox):
	"""
	Class for ScoreControlBox, it's a widget based on gtk.HBox and autogenerates the buttons based on the noteUTF8 dict, this means it can be extended fairly easily.
	It has to be encoded as utf-8 as unicode code points are used for the button labels.
	"""	
	# Had to use the unicode code points as \U000note doesn't split correctly.

	noteUTF8 = {"whole":"𝅝", "half":"𝅗𝅥", "quarter":"𝅘𝅥", "8th":"𝅘𝅥𝅮", "16th":"𝅘𝅥𝅯", "32nd":"𝅘𝅥𝅰", "64th":"𝅘𝅥𝅱", "whole-rest": "𝄻", "half-rest": "𝄼", "quarter-rest": "𝄽", "8th-rest": "𝄾", "16th-rest": "𝄿", "32nd-rest": "𝅀", "64th-rest": "𝅁"}
	
	
	__gsignals__ = {
			"note--selected"		: ( gobject.SIGNAL_RUN_LAST | gobject.SIGNAL_DETAILED, gobject.TYPE_NONE, (gobject.TYPE_PYOBJECT,) ),
			"note--deselected"   	: ( gobject.SIGNAL_RUN_LAST, gobject.TYPE_NONE, () ),
	}

	#_____________________________________________________________________

	def __init__(self):
		"""
		The ScoreControlBox is a container for the note edit buttons that will be placed in the drawer on Score events. 
		"""

		gtk.Container.__init__(self)
		
		attr = pango.AttrList()
		size = pango.AttrSize(18000,0,-1)
		attr.insert(size)
		pos = 0

		dictValues = self.noteUTF8.values()
		dictValues.sort()

		for i in range(14):
			temp = dictValues[pos]
			button = gtk.ToggleButton(temp)
			label = button.child
			label.set_attributes(attr)
			self.add(button)
			pos += 1
			button.connect("toggled", self.OnToggle)
		
	#_____________________________________________________________________

	def OnToggle(self,widget):
		"""
		Handler for when a button is clicked, it passes the details of the note selected to the signal emit

		Parameters: 
			widget -- the button that has been clicked.
		"""
		if widget.get_active():
			selDuration = widget.get_label()
			temp = None
			for key, value in self.noteUTF8.iteritems():
				if selDuration == value:
					temp = key
			noteDetails = (temp, selDuration)
			self.emit("note--selected", noteDetails)
		else:
			self.emit("note--deselected")
