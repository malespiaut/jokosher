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

""" 
TODO:
1) clean up class
2) search + replace
3) more abstraction
"""

class ScoreModel():
	""" 
	The model for music xml generation, it creates a dom instance that can then be passed to the musicxml source element.
	"""
	def __init__(self):
		self.noteList = []
	def AddNote(self,note,noteX,noteY,octave,duration,symbol):
		newNote = Note(note,duration,noteX,noteY,octave,symbol)
		self.noteList.append(newNote)


	def GenerateHeader(self,dom):
		""" 
		Generates the Document Element for the MusicXML file and returns this base
		element for use in other functions
		
		Parameters:
			dom = the document instance		
		"""

		scorepartwise=dom.createElement("score-partwise")
		dom.appendChild(scorepartwise)
		return scorepartwise


	def GeneratePartList(self,parentNode,dom):
		"""
		Generates the part-list element and returns it for use in other functions
		
		Parameters:
			parentNode = the parent for the node
			dom = the document instance	

		Returns:
			partlist: For use as a parent node later on
		"""
		partlist = dom.createElement("part-list")
		parentNode.appendChild(partlist)
		return partlist



	def GeneratePartListChildren(self,parentNode,dom,partName,partNum):
		""" 
		Generates the other elements within the part-list, this is to aid auto-generation
		of these elements when a new part is added to the File 
		
		Parameters:
			parentNode = the parent for the node
			dom = the document instance
			partName = the name of the part 
			partNum = the number of the part 
		"""


		scorepart = dom.createElement("score-part")
		scorepartID = scorepart.setAttribute("id",str(partNum))
		parentNode.appendChild(scorepart)
		partname = dom.createElement("part-name")
		partnameText = dom.createTextNode(partName)
		partname.appendChild(partnameText)
		parentNode.appendChild(scorepart)
		scorepart.appendChild(partname)



	def GeneratePartID(self,parentNode,dom, partID):
		""" 
		Generate the Part ID Section(Can be called whenever we need to declare a new part)
		
		Parameters: 
			parentNode = the parent for the node
			dom = the document instance
			partID = the part number

		Returns:
			part = parent node for later use
		"""
		part = dom.createElement("part")
		part.setAttribute("id",partID)
		parentNode.appendChild(part)
		return part		



	def GenerateMeasure(self,parentNode,dom,measureNum):
		""" 
		Generates the Measure (can be used for further measures as required)
		
		Parameters:
			parentNode = the parent for the node
			dom = the document instasnce
			measureNum = the measure number

		Returns:
			measure = parent node for later use
		"""
		measure = dom.createElement("measure")
		measureid = measure.setAttribute("number",measureNum)
		parentNode.appendChild(measure)
		return measure



	def GenerateAttributes(self,parentNode,dom,divno, fifthno, beatcount,beat,signPitch, lineNo):
		"""
		Generates the Attributes for the file, only needs to be called once per part
		NEEDS CLEANING
		
		Parameters: 
			parentNode = the parent for the node
			dom = the document instance
			divno = the division of the beat (i.e. 4/4, 5/4 etc)
			fifthno = the number of fifths
			beatcount = the amount of beats 
			signPitch = the key of the score
			lineNo = the line the key appears on.		
		"""
		attrib = dom.createElement("attributes")
		parentNode.appendChild(attrib)

		divisions = dom.createElement("divisions")
		divtxt = dom.createTextNode(divno)
		divisions.appendChild(divtxt)
		attrib.appendChild(divisions)

		key = dom.createElement("key")
		attrib.appendChild(key)
		fifths = dom.createElement("fifths")
		fifthTxt = dom.createTextNode(fifthno)
		fifths.appendChild(fifthTxt)
		key.appendChild(fifths)
		
		time = dom.createElement("time")
		attrib.appendChild(time)
		beats = dom.createElement("beats")
		beattxt = dom.createTextNode(beatcount)
		beats.appendChild(beattxt)
		time.appendChild(beats)
		beattype = dom.createElement("beat-type")	 
		beattxt = dom.createTextNode(beat)
		beattype.appendChild(beattxt)
		time.appendChild(beats)
		time.appendChild(beattype)

		clef = dom.createElement("clef")
		attrib.appendChild(clef)
		sign = dom.createElement("sign")
		signtxt = dom.createTextNode(signPitch)
		sign.appendChild(signtxt)		
		clef.appendChild(sign)
		line = dom.createElement("line")
		linetxt = dom.createTextNode(lineNo)
		line.appendChild(linetxt)		
		clef.appendChild(line)
	


	def GenerateNote(self,parentNode,dom,noteID,octaveNum,durationNum,noteType):
		"""
		Generates the note part for the file, can be reused multiple times to generate as 
		many notes as necessary

		Parameters: 
			parentNode = the parent for the node
			dom = the document instance
			noteID = the note
			octaveNum = the octave of the note
			durationNum = the duration of the note
			noteType = the type of the note (i.e. whole-note, half-note etc.)
		"""
		note = dom.createElement("note")
		parentNode.appendChild(note)

		pitch = dom.createElement("pitch")
		note.appendChild(pitch)

		step = dom.createElement("step")
		steptxt = dom.createTextNode(noteID)
		step.appendChild(steptxt)
		pitch.appendChild(step)

		octave = dom.createElement("octave")
		octavetxt = dom.createTextNode(octaveNum)
		octave.appendChild(octavetxt)
		pitch.appendChild(octave)

		duration = dom.createElement("duration")		
		durationtxt = dom.createTextNode(durationNum)
		duration.appendChild(durationtxt)		
		note.appendChild(duration)

		nType = dom.createElement("type")
		nTypetxt = dom.createTextNode(noteType)
		nType.appendChild(nTypetxt)
		note.appendChild(nType)
	


	def PartListExpander(self,dom,partnum):
		"""
		Expands the partList with new parts if they're required(harcoded at the minute)
		
		Parameters:
			dom = the document instance
		"""
		parentNode = dom.firstChild
		
		node = parentNode.childNodes[0]
		self.GeneratePartListChildren(node,dom,partnum,partnum)
	def EditElement(self,dom,element,editText,flag):

		edit = dom.getElementByID(element)
		if flag == true:
			edit.setTextNode(editText)

		else:
			edit.setAttribute(editText)


