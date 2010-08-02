class Note:

	def __init__(self,note,duration,noteX,noteY,octave,symbol):

		self.noteName = note + str(noteX)
		self.note = note
		self.duration = duration
		self.noteX = noteX
		self.noteY = noteY
		self.tied = False
		self.octave = octave
		self.noteSymbol = symbol
		
