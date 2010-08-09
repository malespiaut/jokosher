#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreModel.py
#	
#	Generates music xml based on the users input.
#		
#	
#-------------------------------------------------------------------------------

import xml.dom.minidom as xml
from Note import *
#=========================================================================

class ScoreModel():
	""" 
	The model for music xml generation
	"""
	def __init__(self):
		self.noteList = []
		self.copyNoteList = []
	def AddNote(self,note,noteX,noteY,octave,duration,symbol):
		newNote = Note(note,duration,noteX,noteY,octave,symbol)
		self.noteList.append(newNote)


	def Copy(self,x,y):

		for i in self.noteList:
			f = 0
			if i.noteX == oldX and i.noteY == oldY:
				self.copyNoteList.append(i.note,i.noteX,i.noteY,i.octave,i.duration,i.symbol)
			
	def Paste(self,newx):
		
		for i in self.copyNoteList:
			for j in i.noteX:
				self.noteList.append(i.note,(i.noteX - newx) + i.noteX, i.noteY, i.octave,i.duration,i.symbol)

		self.noteList.sort(noteX)

	def Cut(self,x,y):
		self.Copy(x,y)
	
		for i in self.noteList:
			if i.noteX == x and i.noteY == y:
				noteList.remove(i)

	def Delete(self,x,y):
		for i in self.noteList:
			if i.noteX == x and i.noteY == y:
				self.noteList.remove(i)




