#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreModel.py
#	
#	This class is the non-gui representation of notes in an instrument.
#	It also generates MusicXML based on the note selections made.
#		
#	
#-------------------------------------------------------------------------------

import xml.dom.minidom as xml
import MusicXMLGenerator as mxml
from Note import *
#=========================================================================

class ScoreModel():
	""" 
	The model for note storage and MusicXML generation.
	"""
	def __init__(self):
		self.noteList = []
		self.copyNoteList = []
		self.mxml = mxml.MusicXMLGenerator()

	#_____________________________________________________________________

	def AddNote(self,note,noteX,noteY,octave,duration,durationInt,symbol,measure,division):
		"""
		Add a Note to the noteList.
		
		Parameters:
			note -- the value of the Note (i.e. C, D etc.).
			noteX -- the X position of the Note.
			noteY -- the Y position of the Note.
			octave -- the notes octave.
			duration -- the Duration of the note as a string (whole,half etc.).
			duratinInt -- the Duration of the note as an int.
			symbol -- the UTF-8 code point associated with the notes duration.
			measure -- the measure that the note is assigned to.
		"""

		newNote = Note(note,duration,durationInt,noteX,noteY,octave,symbol,measure,division)
		self.noteList.append(newNote)

	#_____________________________________________________________________

	def Copy(self,x,y):
		"""
		Copy the note inside the NoteList.
		
		Parameters:
			x -- the old X Position.
			y -- the old Y Position.
		"""

		for i in self.noteList:
			if i.noteX == oldX and i.noteY == oldY:
				self.copyNoteList.append(i.note,i.noteX,i.noteY,i.octave,i.duration,i.symbol)
	
	#_____________________________________________________________________
		
	def Paste(self,newx):
		"""
		Paste the note from Copy.
		
		Parameters:
			newx -- the new X position.

		"""
		for i in self.copyNoteList:
			for j in i.noteX:
				self.noteList.append(i.note,(i.noteX - newx) + i.noteX, i.noteY, i.octave,i.duration,i.symbol)

		self.noteList.sort(noteX)

	#_____________________________________________________________________

	def Cut(self,x,y):
		"""
		Cut the note from the list
		Parameters:
			x -- the new X position.
			y -- the new Y Position.

		"""
		self.Copy(x,y)
	
		for i in self.noteList:
			if i.noteX == x and i.noteY == y:
				noteList.remove(i)

	#_____________________________________________________________________

	def Delete(self,x,y):
		""" 
		Remove the note from the list.
		
		Parameters:
			x -- the x value of the note to be deleted.
			y -- the y value of the note to be deleted.
		
		"""

		for i in self.noteList:
			if i.noteX == x and i.noteY == y:
				self.noteList.remove(i)

	#_____________________________________________________________________

	def GenerateMusicXML(self,dom,meterNom,meterDenom):
		"""
		Generates MusicXML from the NoteList.
		
		Parameters:	
			dom -- the XML document.
			meterNom -- beats in a bar.
			meterdenom -- beat.
		"""

		headerParent = self.mxml.GenerateHeader(dom)		
		partListParent = self.mxml.GeneratePartList(headerParent,dom)
		self.mxml.GeneratePartListChildren(partListParent,dom,"P1", "P1")
		partidParent = self.mxml.GeneratePartID(headerParent,dom,"P1")
	 
		f = 1
		for i in self.noteList:
			currentMeasure = i.measure
			if f == currentMeasure:		
				
				measureParent = self.mxml.GenerateMeasure(partidParent,dom,str(i.measure))
				self.mxml.GenerateAttributes(measureParent,dom,str(16), str(0),meterNom, meterDenom,"G",str(3))
				f += 1
			
			self.mxml.GenerateNote(measureParent,dom,i.note,i.octave,str(i.durationInt),i.duration)
					
