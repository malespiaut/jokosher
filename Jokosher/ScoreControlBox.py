# -*- coding: utf-8 -*-
#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreControlBox.py
#	
#	This is the GUI class for the Note Selector Panel for Score Instruments. It will
# 	take a selection and return the notes duration.
#
#-------------------------------------------------------------------------------
import pygtk
pygtk.require("2.0")
import gtk
import pango


class ScoreControlBox(gtk.HBox):
	
	# Had to use the unicode code points as \U000note doesn't work correctly.

	noteUTF8 = {"whole":"𝅝", "half":"𝅗𝅥", "quarter":"𝅘𝅥", "8th":"𝅘𝅥𝅮", "16th":"𝅘𝅥𝅯", "32nd":"𝅘𝅥𝅰", "64th":"𝅘𝅥𝅱", "128th":"𝅘𝅥𝅲", "whole-rest": "𝄻", "half-rest": "𝄼", "quarter-rest": "𝄽", "8th-rest": "𝄾", "16th-rest": "𝄿", "32nd-rest": "𝅀", "64th-rest": "𝅁", "128th-rest": "𝅂"}

	#_____________________________________________________________________

	def __init__(self):
		gtk.Container.__init__(self)
		
	
		attr = pango.AttrList()
		size = pango.AttrSize(20000,0,-1)
		attr.insert(size)
		pos = 0

		dictValues = self.noteUTF8.values()
		dictValues.sort()

		for i in range(16):
			temp = dictValues[pos]
			button = gtk.Button(temp)
			label = button.child
			label.set_attributes(attr)
			self.add(button)
			pos += 1
			button.connect("clicked", self.OnClick)
	#_____________________________________________________________________
	def OnClick(self,widget):
		selDuration = widget.get_label()
		
		for key, value in self.noteUTF8.iteritems():
			if selDuration == value:
				print key

