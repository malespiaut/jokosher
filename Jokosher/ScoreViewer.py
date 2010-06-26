#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreViewer.py
#	
#	This module is the gui class that represents a score event. 
#	It handles the drawing of the stave and placing the notes on the stave, and
#	anything else related to the score events.
#	
#
#-------------------------------------------------------------------------------

import gtk
import cairo
from Project import Project
import Utils
import os,sys
import gettext
_= gettext.gettext
import Globals
import itertools
import EventViewer
class ScoreViewer(EventViewer.EventViewer):

	"""
	The ScoreViewer class handles displaying a single score event as part of an EventLaneViewer object.
	"""

	""" GTK widget name """
	_gtype_name__ = 'ScoreViewer'

	def OnDraw(self,widget,event):

		"""
		Puts the Score Editor on the screen.
		
		widget -- GTK widget to be drawn.
		event -- GTK event associated to the widget.
		
		Returns:
			False -- stop propagating the GTK signal. *CHECK*
		"""
		if self.small:
			cache = self.cachedDrawAreaSmall
			source = self.sourceSmall
		else:
			cache = self.cachedDrawAreaLarge
			source = self.sourceLarge
		area = event.area
		
		#check if the expose area is within the already cached rectangle
	
		self.DrawScore(event.area)
		if self.small:
			cache = self.cachedDrawAreaSmall
			source = self.sourceSmall
		else:
			cache = self.cachedDrawAreaLarge
			source = self.sourceLarge
	
		# Get a cairo surface for this drawing op
		context = widget.window.cairo_create()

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
		

	def DrawScore(self, exposeArea):
		
		allocArea = self.get_allocation()

		rect = gtk.gdk.Rectangle(exposeArea.x - exposeArea.width, exposeArea.y, exposeArea.width*3, exposeArea.height)

		if rect.x < 0:
			rect.x = 0
		if rect.x + rect.width > allocArea.width:
			rect.width = allocArea.width - rect.x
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
		context.set_line_width(2)
		context.set_antialias(cairo.ANTIALIAS_SUBPIXEL)

		context.rectangle(0,0, rect.width, rect.height)
		context.set_source_rgb(*self._BACKGROUND_RGB)
		context.fill()
		context.set_source_rgb(0.0,0.0,0.0)
		context.move_to(1, 0.2)
		context.line_to(0,1)
		context.move_to(1,0.4)
		context.line_to(0,1)
		context.move_to(1,0.6)
		context.line_to(0,1)
		context.move_to(1,0.8)
		context.line_to(0,1)
		context.move_to(1,1)
		context.line_to(0,1)

		context.move_to(1,0.2)
		context.line_to(1,1)


