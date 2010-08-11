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
import gettext
_= gettext.gettext
import Globals
import itertools
import EventViewer
from ScoreControlBox import ScoreControlBox
from ScoreModel import *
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
		self.scoreControlBox.connect("note--added", self.OnNoteAdded)
		self.project.connect("zoom", self.OnScaleChanged)

		#This is to do with the drawing of notes.		
		self.noteSelected = False
		self.noteDurationString = None 
		self.noteDurationInt = 0
		self.noteType = None
		self.scoreModel = ScoreModel()
		self.clicked = False
		self.trebleNoteValues = {'c3':70, 'd3':65, 'e3':60, 'f3':55, 'g3':50, 'a3':45, 'b3':40,'c4':35,'d4':30, 'e4':25, 'f4':20,'g4':15, 'a4':10,'b4':5}
		self.measureFill = 0
		self.fullMeasureDuration = 0
		self.noteDivision = 0
		self.width = 0

	#_____________________________________________________________________
	
	def OnDraw(self,widget,event):
		"""
		Blits the score onto the screen, and then draws the play
		cursor over it.
	
		widget -- GTK widget to be drawn.
		event -- GTK event associated to the widget.
	
		Returns:
			False -- stop propagating the GTK signal. *CHECK*
		"""

		cache = self.cachedDrawAreaSmall
		source = self.sourceLarge
		area = event.area

		if area.x < cache or (area.x + area.width > cache):
			self.DrawScore(event.area)
			if self.small:
				cache = self.cachedDrawAreaSmall
				source = self.sourceSmall
			else:
				cache = self.cachedDrawAreaLarge
				source = self.sourceLarge

		# Get a cairo surface for this drawing op
		context = widget.window.cairo_create()

		# Give it our waveform image as a source
		context.set_source_surface(source, cache.x,cache.y)	

		# Blit our waveform across
		context.paint()

		# Overlay an extra rect if we're selected
		if self.event.isSelected:
			context.rectangle(event.area.x, event.area.y,
							  event.area.width, event.area.height)
			context.set_source_rgba(*self._SELECTED_RGBA)
			context.fill()
			

		bx, by, bwidth, bheight = self.get_allocation()
		context.rectangle(0, 0, bwidth, bheight)
		# Draw the border
		if self.is_focus():
			# Highlight the border if we have focus
			context.set_source_rgb(*self._BORDER_HIGHLIGHT_RGB)
		else:
			context.set_source_rgb(*self._BORDER_RGB)
		context.stroke()
		context.set_line_width(2)
		
		#Draw play position
		# TODO: don't calculate pixel position based on self.event.start, it will have rounding errros
		# instead determine the pixel position of the start of our widget and subtract that from GetPixelPosition().
		x = self.project.transport.GetPixelPosition(self.event.start)
		context.set_line_width(1)
		context.set_antialias(cairo.ANTIALIAS_NONE)
		context.move_to(x+0.5, 0)
		context.line_to(x+0.5, self.allocation.height)
		context.set_source_rgb(*self._PLAY_POSITION_RGB)
		context.stroke()
		
		#Don't draw any cut markers, cause we cant cut while recording!
		if self.event.instrument.project.GetIsRecording():
			return
		
		# Draw the highlight cursor if it's over us and we're not dragging a fadeMarker
		if self.highlightCursor and not self.isDraggingFade and not self.event.isLoading:
			context.move_to(self.highlightCursor, 0)
			context.line_to(self.highlightCursor, self.allocation.height)
			context.set_source_rgb(*self._HIGHLIGHT_POSITION_RGB)
			context.set_dash([3,1],1)
			context.stroke()
			widget.window.draw_pixbuf(None, self.splitImg, 0, 0, int(self.highlightCursor) - int(self.splitImg.get_width() / 2) , 0)
			
		# Overlay an extra rect if there is a selection
		self.fadeMarkersContext = None
		if self.event.selection != [0,0]:
			x1,x2 = self.GetSelectionAsPixels()
			if x2 < x1:
				x2,x1 = x1,x2
			context.rectangle(x1, 0, x2 - x1, event.area.height)
			context.set_source_rgba(*self._SELECTION_RGBA)
			context.fill()
			
			#subtract fade marker height so that it is not drawn partially offscreen
			padded_height = self.allocation.height - self._PIXY_FADEMARKER_HEIGHT
			
			# and overlay the fademarkers
			context.set_source_rgba(*self._FADEMARKERS_RGBA)
			
			pixxFM_left = x1 + 1
			
			#if there is enough room on the left of the selection,
			#place the fademarker outside the selection bounds.
			if x1 + 1 >= self._PIXX_FADEMARKER_WIDTH:
				pixxFM_left -= self._PIXX_FADEMARKER_WIDTH
			pixyFM_left = int(padded_height * (100-self.fadeMarkers[0]) / 100.0)
			context.rectangle(pixxFM_left, pixyFM_left,
			                  self._PIXX_FADEMARKER_WIDTH , self._PIXY_FADEMARKER_HEIGHT)
			
			pixxFM_right = x2
			
			#if there is enough room on the right of the selection,
			#place the fademarker outside the selection bounds.
			if x2 + self._PIXX_FADEMARKER_WIDTH > event.area.width:
				pixxFM_right -= self._PIXX_FADEMARKER_WIDTH
			pixyFM_right = int(padded_height * (100-self.fadeMarkers[1]) / 100.0)
			context.rectangle(pixxFM_right, pixyFM_right,
			                  self._PIXX_FADEMARKER_WIDTH, self._PIXY_FADEMARKER_HEIGHT)
			
			context.fill()
			
			context.set_source_rgba(1,1,1,1)
			context.move_to(pixxFM_left + 1, pixyFM_left + self._PIXY_FADEMARKER_HEIGHT - 1)
			context.show_text("%s%%" % int(self.fadeMarkers[0]))
			context.move_to(pixxFM_right + 1, pixyFM_right + self._PIXY_FADEMARKER_HEIGHT - 1)
			context.show_text("%s%%"% int(self.fadeMarkers[1]))
			context.stroke()
			
			# redo the rectangles so they're the path and we can in_fill() check later
			context.rectangle(pixxFM_left, pixyFM_left,
			                  self._PIXX_FADEMARKER_WIDTH, self._PIXY_FADEMARKER_HEIGHT)
			context.rectangle(pixxFM_right, pixyFM_right,
					          self._PIXX_FADEMARKER_WIDTH, self._PIXY_FADEMARKER_HEIGHT)
			self.fadeMarkersContext = context

		return False
		
	#_____________________________________________________________________

	def DrawScore(self, exposeArea):
		"""
		Draws the score into the cache.

		Parameters: 
			exposeArea -- 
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

		context.set_line_width(1)
		context.set_antialias(cairo.ANTIALIAS_SUBPIXEL)

		# Draw white background
		context.rectangle(0, 0, rect.width, rect.height)
		context.set_source_rgb(*self._BACKGROUND_RGB)
		context.fill()

	
		self.DrawMeasure(context,rect,self.width)
	
		for note in self.scoreModel.noteList:

			self.DrawNote(context,note.noteX,note.noteY,note.noteSymbol)
	#_____________________________________________________________________

	def DrawMeasure(self,context,rect,width):
		"""
		Draws a Measure onto the Context
		"""

		context.set_source_rgb(0.0,0.0,0.0)
		for i in xrange(2,7):
			heightdiv = rect.height/8 + 1
			heightdiv = i * heightdiv
			context.move_to(width,heightdiv)
			context.line_to(rect.width,heightdiv)
		context.stroke()

	def do_size_request(self, requisition):
		"""
		This function has been overriden to avoid getting a 1x1 display size.
		
		Parameters:
			requisition -- The size of the widget needed.
		"""
		
		
		measureDuration = 60 / (self.project.bpm / self.project.meter_nom)

		self.fullMeasureDuration = measureDuration * self.project.viewScale
		self.event.duration = self.fullMeasureDuration /self.project.viewScale
	
		if self.event.duration > 0:
			requisition.width = self.event.duration * self.project.viewScale		
		if not (self.small):
			requisition.height = 77
		else:
			requisition.height = 30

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
		Handler for "note--added" signal
		
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.
			duration -- a list of the current duration/UTF8 code point (taken from the button pressed).
		"""
		self.noteSelected = True
		self.noteDurationString = duration[0]
		self.noteType = duration[1]
		self.GetDurationInt() 	

	#_____________________________________________________________________

	def GetDurationInt(self):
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
	
	def DrawNote(self,context,x,y,noteType):
		"""
		Draws the Note onto the stave/staff using the cached area.

		Parameters:
			x -- Mouse X position.
			y -- Mouse Y position.
			
		"""
		
		att = pango.AttrList()
		size = pango.AttrSize(20000,0,-1)
		weight = pango.AttrWeight(pango.WEIGHT_ULTRALIGHT,0,-1)
		att.insert(size)
		att.insert(weight)
		pr = pangocairo.CairoContext(context)
		context.move_to(x,y-25)
		layout = pr.create_layout()
		layout.set_attributes(att)
			
		layout.set_text(noteType)
		fontdesc = pango.FontDescription("sans bold 12")
		layout.set_font_description(fontdesc)
		if self.clicked:
			pr.set_source_rgb(0.0,0.0,1.0)
		else:		
			pr.set_source_rgb(0.0,0.0,0.0)	
		
		pr.update_layout(layout)
		pr.show_layout(layout)		
	#_____________________________________________________________________

	def OnMouseUp(self, widget, mouse):
		"""
		Called when the user pressed a mouse button.
		Possible click combinations to capture:
			{L|R}MB: deselect all Events, remove any existing selection in
					this Event then select this Event and begin moving the Event.
			LMB+shift: remove any existing selection in this Event and begin
					selecting part of this Event.
			{L|R}MB+ctrl: select this Event without deselecting other Events.
			RMB: display a context menu.
			LMB double-click: split this Event here.
			LMB over a fadeMarker: drag the correspondent marker.
		
		Parameters:
			widget -- reserved for GTK callbacks, don't use it explicitly.
			mouse -- GTK mouse event that fired this method call.
			
		Returns:
			True -- continue GTK signal propagation. *CHECK*
		"""		
	
		if self.noteSelected:

			x = self.NormalizeX(mouse.x, self.noteDurationString,True)			
			y = self.NormalizeY(self.trebleNoteValues,mouse.y)
		
			self.AppendNote(self.trebleNoteValues,x,y)
			self.clicked = False
			self.noteSelected = False	
			if self.measureFill >= self.fullMeasureDuration + 1:
				self.event.duration += self.fullMeasureDuration / self.project.viewScale
				self.width += self.fullMeasureDuration	
				self.measureFill = 0
				self.queue_resize()
				self.queue_draw()

		
		return False
	#_____________________________________________________________________

	def OnMouseDown(self,widget,mouse):
		""" Draw on MouseDown so we can simulate drag and drop"""

		if self.measureFill > 0:
			y = self.NormalizeY(self.trebleNoteValues,mouse.y)
			self.GetNoteDurationFromClick(mouse.x,y)
			x = self.NormalizeX(mouse.x,self.noteDurationString,False)	

			for i in self.scoreModel.noteList:
				 if y == i.noteY and x == i.noteX and self.noteDurationString == i.duration:
					self.noteType = i.noteSymbol
					self.scoreModel.Delete(i.noteX, i.noteY)
					self.clicked = True
					self.noteSelected = True
			

	#_____________________________________________________________________

	def GetNoteDurationFromClick(self,x,y):
		"""
		Get note duration from a click on a note that is already drawn on the Stave/staff.
	
		Parameters:
			x -- x value of the click.
			y -- y value of the click.
		"""

		for i in self.scoreModel.noteList:
			if y == i.noteY and x > i.noteX - 1 and x < i.noteX + 1:
						
				self.noteDurationString = i.duration
				self.GetDurationInt()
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
		we can keep track of how many notes are allowed in a measure.
		
		Parameters:
			x -- the X Position of the note.
			duration -- String duration of the Note.

		Returns: 
			x -- The new X Position
		"""

		temp = duration.split('-')
		if 'whole' in temp:
			x = self.fullMeasureDuration / 2

			if flag:
				self.measureFill = self.fullMeasureDuration
			
		elif 'half' in temp:
			if x < self.fullMeasureDuration / 2 :
				x = 10
			else:
				x = self.fullMeasureDuration - 10
			
			if flag:
				self.measureFill += self.fullMeasureDuration / 2
			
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
			for i in self.frange(10,self.fullMeasureDuration - 10,noteXStep):
				newXList.append(i)
	
			minValueList= []
			for i in newXList:
				minValueList.append(abs(i - x))
	
			ind = minValueList.index(min(minValueList))
			x = newXList[ind]
			
			if flag:
				self.measureFill += self.fullMeasureDuration / self.noteDivision 
			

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
				self.scoreModel.AddNote(self.note,x,y,self.noteOctave, self.noteDurationString,self.noteType)

	def OnScaleChanged(self):
		pass
			
	def OnCut(self):
		pass
	
	def OnPaste(self):
		pass

	def OnDelete(self):
		pass
