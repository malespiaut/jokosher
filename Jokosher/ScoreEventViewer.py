#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreEventViewer.py
#	
#	This module is the gui class that represents a score event. 
#	It handles the drawing of the stave and placing the notes on the stave, and
#	anything else related to the display of score events.
#	
#
#-------------------------------------------------------------------------------

import gtk
import cairo
import pango
import pangocairo
from Project import Project
import Utils
import os,sys
import Globals
import itertools
import EventViewer
from ScoreControlBox import ScoreControlBox
from ScoreModel import *
import xml.dom.minidom as xml
import gettext
_= gettext.gettext
#=========================================================================

class ScoreEventViewer(EventViewer.EventViewer):

	"""
	The ScoreViewer class handles displaying a single score event as part of an EventLaneViewer object.
	"""

	""" GTK widget name """
	_gtype_name__ = 'ScoreEventViewer'


	def __init__(self, lane, project, event, height, mainview,  small=False):
		""" 
		Override of __init__ so that the drawer can be used for the note buttons in ScoreControlBox.
		
			Parameters:
				lane -- parent EventLaneViewer for this instance.
				project -- the currently active Project.
				event -- Event drawn by this EventViewer.
				height -- height in pixels for this EventViewer.
				mainview -- the parent MainApp Jokosher window.
				small - set to True if we want small edit views (i.e. for mixing view).
		"""
		EventViewer.EventViewer.__init__(self,lane, project, event, height, mainview,  small=False)
		
		self.drawer = gtk.HBox()
		self.scoreControlBox = ScoreControlBox()
		self.drawer.add(self.scoreControlBox)
		self.drawer.show()
		self.UpdateDrawerPosition()
		# Using note::added doesn't work
		self.scoreControlBox.connect("note--selected", self.OnNoteAdded)
		self.scoreControlBox.connect("note--deselected", self.OnNoteStopped)
		self.project.connect("zoom", self.OnScaleChanged)

		#This is to do with the drawing of notes.		
		self.noteSelected = False
		self.noteDurationString = None 
		self.noteDurationInt = 0
		self.noteType = None
		self.scoreModel = ScoreModel()
		self.clicked = False
		self.scale = self.project.viewScale	

		# Pango sizes
		self.pangoSize = 22000
		self.fontAdjust = 26

		self.trebleNoteValues = {'c3':70, 'd3':65, 'e3':60, 'f3':55, 'g3':50, 'a3':45, 'b3':40,'c4':35,'d4':30, 'e4':25, 'f4':20,'g4':15, 'a4':10,'b4':5}
		self.bassNoteValues = {'c2':70, 'd2':65, 'e2':60,'f2':55,'g2':50,'a2':45,'b2':40,'c3':35,'d3':30,'e3':25,'f3':20,'g3':15,'a3':10,'b3':5}
		self.measureFill = 0
		self.fullMeasureDuration = 0
		self.noteDivision = 0
		self.width = 0
		self.noteX = 0
		self.noteY = 0
		self.measureCount = {}
		self.measureNumber = 0
		self.measureCount[0] = []

	#_____________________________________________________________________
	
	def DrawEvent(self, exposeArea):
		"""
		Draws the score into the cache.

		Parameters: 
			exposeArea -- The area that has been exposed.
		"""
		allocArea = self.get_allocation()


		rect = gtk.gdk.Rectangle(exposeArea.x - exposeArea.width, exposeArea.y,
		                         exposeArea.width*3, exposeArea.height)
		context = cairo.Context(self.sourceSmall)
		#Check if our area to cache is outside the allocated area
		if rect.x < 0:
			rect.x = 0
		if rect.x + rect.width > allocArea.width:
			rect.width = allocArea.width - rect.x
			
		#set area to record where the cached surface goes
		if self.small:
			self.cachedDrawAreaSmall = rect
			self.sourceSmall = cairo.ImageSurface(cairo.FORMAT_ARGB32, 
			                                      rect.width, rect.height)
			context = cairo.Context(self.sourceSmall)
		else:
			self.cachedDrawAreaLarge = rect
			self.sourceLarge = cairo.ImageSurface(cairo.FORMAT_ARGB32, 
			                                      rect.width, rect.height)
			context = cairo.Context(self.sourceLarge)

		# Draw white background
		context.rectangle(0, 0, rect.width, rect.height)
		context.set_source_rgb(*self._BACKGROUND_RGB)
		context.fill()

	
		self.DrawMeasure(context,rect,self.width)
	
		for note in self.scoreModel.noteList:

			self.DrawNote(context,note.noteX,note.noteY,note.noteSymbol)
			
		if self.noteSelected:
			self.DrawNote(context,self.noteX,self.noteY,self.noteType)
	#_____________________________________________________________________

	def DrawMeasure(self,context,rect,width):
		"""
		Draws a Measure onto the Context, and includes stave lines.
		
		Parameters:
			context -- the cairo context associated with the widget.
			rect -- the rect associated with the contex.
			width -- the width of the event.
		"""

		context.set_line_width(0.45)
		context.set_antialias(cairo.ANTIALIAS_SUBPIXEL)

		context.set_source_rgb(0.0,0.0,0.0)
		for i in xrange(2,7):
			heightdiv = rect.height/8 + 1
			heightdiv = i * heightdiv
			context.move_to(0,heightdiv)
			context.line_to(rect.width,heightdiv)
		context.stroke()
		context.set_line_width(1.5)
		for i in self.measureBoundaryList:
			context.move_to(i,0)
			context.line_to(i,rect.height)
		context.stroke()

	#_____________________________________________________________________

	def DrawNote(self,context,x,y,noteType):
		"""
		Draws the Note onto the stave/staff.

		Parameters:
			x -- Mouse X position.
			y -- Mouse Y position.
			
		"""
		
		att = pango.AttrList()
		size = pango.AttrSize(self.pangoSize,0,-1)
		weight = pango.AttrWeight(pango.WEIGHT_ULTRALIGHT,0,-1)
		att.insert(size)
		att.insert(weight)
		pr = pangocairo.CairoContext(context)
		context.move_to(x,y-self.fontAdjust)
		layout = pr.create_layout()
		layout.set_attributes(att)
			
		layout.set_text(noteType)
		fontdesc = pango.FontDescription("sans bold 12")
		layout.set_font_description(fontdesc)

		pr.set_source_rgb(0.0,0.0,0.0)	
		
		pr.update_layout(layout)
		pr.show_layout(layout)		
	
	#_____________________________________________________________________

	def UpdateDrawerPosition(self, reverseSelectionPoints=False):
		"""
		Updates the drawer position to the correct position when user
		moves the mouse over the EventViewer.
		
		Parameters:
			reverseSelectionPoints -- True if the selection points should
										be reversed.
		"""
		
		if reverseSelectionPoints:
			selection = [self.event.selection[1], self.event.selection[0]]
		else:
			selection = self.event.selection[:]

		x0 = self.project.viewScale * self.event.selection[0]	
		x1 = (self.project.viewScale * self.event.selection[1]) - x0

		if x0 < self.drawer.size_request()[0] and x1< self.drawer.size_request()[0]:
			self.drawerAlignToLeft = True

		eventx = int((self.event.start - self.project.viewStart) * self.project.viewScale)
		if self.drawerAlignToLeft:
			x = int(self.PixXFromSec(selection[0]))
		else:
			width = self.drawer.allocation.width
			if width == 1:
				width = 40  #fudge it because it has no width initially
			x = int(self.PixXFromSec(selection[1]) - width)
		
		self.lane.PutDrawer(self.drawer, eventx + x)
		#don't update the lane because it calls us and that might cause infinite loop

	#_____________________________________________________________________

	def OnNoteAdded(self,widget,duration):
		"""
		Handler for "note--selected" signal
		
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.
			duration -- a list of the current duration/UTF8 code point (taken from the button pressed).
		"""
		self.noteSelected = True
		self.noteDurationString = duration[0]
		self.noteType = duration[1]
		self.GetDurationInt() 	

	#_____________________________________________________________________

	def OnNoteStopped(self,widget):
		"""
		Handler for "note--deselected" signal
		
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.
		"""

		self.noteSelected = False
	
	#_____________________________________________________________________

	def GetDurationInt(self):
		"""
		Convert the Note Duration from a string into an int.
		"""
		temp = self.noteDurationString.split('-')

		if 'whole' in temp[0]:
			self.noteDurationInt = 64

		elif 'half' in temp[0]:
			self.noteDurationInt = 32

		elif 'quarter' in temp[0]:
			self.noteDurationInt = 16

		else:
			if '32nd' in temp[0]:
				self.noteDurationInt = 2
			else:
				temp2 = temp[0].split('th')
				
				self.noteDurationInt = 64 / int(temp2[0]) 
	
	#_____________________________________________________________________
	
	def OnMouseUp(self, widget, mouse):
	
		"""
		Called when the user lets go of the mouse button, it'll draw a permanent note
		and add it to the model noteList. It'll also add new measures when the current measure
		has filled.
	
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.	
			mouse -- GTK mouse event that fired this method call.
	
		Returns:
			False -- end GTK signal propagation. *CHECK*
		"""		
	
	
		
		if self.noteSelected:		
			x = self.NormalizeX(mouse.x, self.noteDurationString,True)
			y = self.NormalizeY(self.trebleNoteValues,mouse.y)
			for i in self.scoreModel.noteList:
				if i.noteX == x and i.noteY == y:
					self.scoreModel.Delete(x,y)
					self.measureFill -= self.fullMeasureDuration / self.project.viewScale

			if not self.clicked:
						
				if self.measureFill == self.fullMeasureDuration:
					self.measureFill = 0
					
					self.width = self.event.duration * self.project.viewScale
					
	
				
					self.queue_resize()
					self.queue_draw()										

			self.AppendNote(self.trebleNoteValues,x,y)
			self.clicked = False
			dom = xml.Document()
			self.scoreModel.GenerateMusicXML(dom,str(4),str(4))
			self.event.file = dom
			self.event.CreateFilesource()
			
		return False
	#_____________________________________________________________________

	def OnMouseDown(self,widget,mouse):
		""" 
		Drag and Drop for Notes
		
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.
			mouse -- GTK mouse event that fired this method call
		"""			
	
		if not self.noteSelected:

			temp = []
			temp2 = []	
			for i in self.scoreModel.noteList:

				temp.append(int(abs(i.noteX - mouse.x)))
				temp2.append((int(abs(i.noteY - mouse.y))))
			if len(temp) and len(temp2) > 0:
				indX = temp.index(min(temp))
				indY = temp2.index(min(temp2))

				x = self.scoreModel.noteList[indX].noteX
				y = self.scoreModel.noteList[indY].noteY
				
				self.noteDurationInt = self.scoreModel.noteList[indX].durationInt
				self.noteDurationString = self.scoreModel.noteList[indX].duration
				self.noteDivision = self.scoreModel.noteList[indX].noteDivision
				self.measureFill = self.measureCount[self.scoreModel.noteList[indX].measure][2]
				self.noteType = self.scoreModel.noteList[indX].noteSymbol
				self.scoreModel.Delete(x,y)
				self.clicked = True
				self.noteSelected = True
				self.measureFill -= self.fullMeasureDuration / self.noteDivision
				

	#_____________________________________________________________________
			
	def OnMouseMove(self,widget,mouse):
		"""
		Called when the mouse is moved over the widget.
		Used for drag and drop if the user clicks on a note/selects a note.

		Parameters:

			widget -- reserved for GTK callbacks, don't use it explicitly.
			mouse -- GTK mouse event that fired this method call.
		"""

		if self.noteSelected:
			context = widget.window.cairo_create()
			self.DrawNote(context,mouse.x,mouse.y,self.noteType)
			self.noteX = mouse.x
			self.noteY = mouse.y	

	#_____________________________________________________________________
	
	def NormalizeY(self,noteDict,y):
		"""
		Takes Y and adjusts it to a value that is uniform (For getting the Note).
		
		Parameters:
			noteDict -- A dictionary of notes with their coresponding Y co-ordinates.
			y -- the Y Position of the note.

		Returns: 
			y -- the new Y Position.

		"""
		temp = []
		dictList = noteDict.values()
		dictList.sort()
		for i in dictList:
			temp.append(abs(i - y))
						
		ind = temp.index(min(temp))
		y = dictList[ind]

		return y

	#_____________________________________________________________________

	def NormalizeX(self,x, duration,flag):
		"""
		Takes x and adjusts it to a point that is uniform it also adds to self.measureFill so
		we can keep track of how many notes are allowed in a measure and assigns the correct measure
		to the note.
		
		Parameters:
			x -- the X Position of the note.
			duration -- String duration of the Note.

		Returns: 
			x -- The new X Position
		"""
		j = 0
		for i in self.measureBoundaryList:
			lowerBoundary = self.measureBoundaryList[j]
			if x in self.frange(lowerBoundary,self.measureBoundaryList[j+1],1):
				self.measureNumber = j + 1
				upperBoundary = self.measureBoundaryList[j + 1]
				break
			j += 1		
	
								
		temp = duration.split('-')
		if 'whole' in temp:
			x = (lowerBoundary + upperBoundary) / 2

			self.noteDivision = 1
			self.measureFill =  self.fullMeasureDuration / self.noteDivision 
			
		elif 'half' in temp:
			if x < (lowerBoundary + upperBoundary)  / 2:
				x = lowerBoundary + 10
			else:
				x = upperBoundary - 10

			self.noteDivision = 2
			self.measureFill += self.fullMeasureDuration / self.noteDivision			
		else:
			if 'quarter' in temp:
				self.noteDivision = 4		
			elif '32nd' in temp:
				self.noteDivision = 32
			else:
				temp2 = temp[0].split('th')
				self.noteDivision = int(temp2[0])

			
			noteXStep = int(self.fullMeasureDuration / self.noteDivision)	

			newXList = []
			for i in self.frange(lowerBoundary,upperBoundary,noteXStep):
				newXList.append(i)
	
			minValueList= []
			for i in newXList:
				minValueList.append(abs(i - x))
	
			ind = minValueList.index(min(minValueList))
			x = newXList[ind]
			
			if flag:
			
				self.measureFill += self.fullMeasureDuration / self.noteDivision 
			
		self.measureCount[self.measureNumber] = [lowerBoundary, upperBoundary,self.measureFill]

		return x

	#_____________________________________________________________________

	def frange(self,start, stop, step):
		"""
		Floating point range() for NormalizeX, needed as the step had to be a floating point.
		
		Parameters: 
			start -- the starting value for the range.
			stop -- the end value for the range.
			step -- the Step of the range
		"""	
		
		frange = start
		while frange < stop:
			yield frange
			frange += step

	#_____________________________________________________________________

	def AppendNote(self,noteDict,x,y):
		"""
		Appends the Note to the list in ScoreModel based on the selections made.

		Parameters:
			noteDict -- The dictionary that contains the Notes + Y positions.
			y -- The normalized y value.
		"""
		for k, v in noteDict.iteritems():
			if y == v:
				self.note = k[0]
				self.noteOctave = k[1]
				self.scoreModel.AddNote(self.note,x,y,self.noteOctave, self.noteDurationString,self.noteDurationInt,self.noteType,self.measureNumber,self.noteDivision)
				self.redrawEvent = True

	#_____________________________________________________________________	

	def AssignMeasure(self):
		""" 
		Generates a list of Upper Boundary variables that correlate to the amount of measures that exist
		in the current event.
		"""
	
		self.measureBoundaryList = []
		for k,v in self.measureCount.items():
			upperBoundary = self.fullMeasureDuration * int(k)			
					
			self.measureBoundaryList.append(upperBoundary)

	#_____________________________________________________________________

	def OnScaleChanged(self,change):
		"""
		If the scale slider is moved decrement the events duration from itself
		or it'll add a lot of new measures automatically.
		
		Parameters:
			change -- project object???
		"""
		
		self.event.duration -= self.event.duration		

	#_____________________________________________________________________

	def ScaleChanged(self):
		"""
		If the scale has been changed re-normalize all the notes to
		the new scale and change Pango's font size to match.
		"""	

		f = 1		
		self.measureFill = 0
		for i in self.scoreModel.noteList:
			if i.measure == f:
				self.NormalizeX(i.noteX,i.duration,True)

		
		self.pangoSize = 30000
		self.fontAdjust = 31
	#_____________________________________________________________________

	def do_size_request(self, requisition):
		"""
		This function has been overriden to control the event duration and to 
		avoid getting a 1x1 display size.
	
		Parameters:
			requisition -- The size of the widget needed.
		"""

		measureDuration = 60 / (self.project.bpm / self.project.meter_nom)

		self.fullMeasureDuration = measureDuration * self.project.viewScale
		self.event.duration += self.fullMeasureDuration / self.project.viewScale

		# Append the current measure to measureCount.
		self.measureCount[(int((self.event.duration * self.project.viewScale) / self.fullMeasureDuration))] = []
		
		# Assign the first measure
		self.AssignMeasure()
		if self.event.duration > 0:
			requisition.width = self.event.duration * self.project.viewScale		
		if not (self.small):
			requisition.height = 77
		else:
			requisition.height = 30

		# if the viewScale has changed redo the measure calculations

		if self.scale != self.project.viewScale:
			self.ScaleChanged()

