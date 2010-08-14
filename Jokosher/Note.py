class Note:

	def __init__(self,note,duration,durationInt,noteX,noteY,octave,symbol,measure):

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
