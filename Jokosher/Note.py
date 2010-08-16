#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	Note.py
#	
#	This class contains the definition of the Note object that represents notes
#	and sets options for notes.
#		
#	
#-------------------------------------------------------------------------------

class Note:

	def __init__(self,note,duration,durationInt,noteX,noteY,octave,symbol,measure,division):
		""" 
		Parameters:
			note -- the note (i.e. c, d etc.).
			duration -- the duration of the note as a string (i.e. whole, half etc.).
			durationInt -- the duration of the note based on the length of quarter notes (a whole is 64 if a quarter note is 16).
			noteX -- the note x co-ords.
			noteY -- the note y co-ords.
			octave -- the notes octave(relative to where it is on the score.
			symbol -- the utf-8 codepoint that represents the note.
			measure -- the measure that the note exists in.
			division -- the division the note represents (i.e. a whole note would have a division of 1).
		"""
		self.noteName = note + str(noteX)
		self.note = note
		self.duration = duration
		self.durationInt = durationInt		
		self.noteX = noteX
		self.noteY = noteY
		self.tied = False
		self.octave = octave
		self.noteSymbol = symbol
		self.measure = measure
		self.noteDivision = division
