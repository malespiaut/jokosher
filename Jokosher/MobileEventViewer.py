#
#       THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#       THE 'COPYING' FILE FOR DETAILS
#
#-------------------------------------------------------------------------------
from PySide import QtCore, QtDeclarative, QtGui
from Project import Project
import Globals
import LevelsList
import sys, itertools


class MobileEventViewer(QtDeclarative.QDeclarativeItem):

	
	def __init__(self, parent = None):
		super(MobileEventViewer, self).__init__(parent)
		Globals.debug("Creating event viewer")
		self.setSmooth(True)
		self.setFlag(QtGui.QGraphicsItem.ItemHasNoContents, False)
		self.height = 200
		self._instrId = None
		self._eventId = None
		self._project = None
		self.event = None
		self.previousImage = None

	
	def paint(self, painter, options, widget=None):
		levels = self.event.levels_list
		if not self.event or len(levels) == 0:
			return
		self.width = int((levels[-1][0]) * self.project.viewScale / 1000.0)
		self.setWidth(self.width)
		painter.setRenderHints(QtGui.QPainter.Antialiasing, True);
		rect = self.boundingRect()
		pen = QtGui.QPen(QtGui.QColor(255, 255, 255))
		gradient = QtGui.QLinearGradient(0, 0, 0, rect.height())
		gradient.setColorAt(0, QtGui.QColor(255, 255, 255))
		gradient.setColorAt(1, QtGui.QColor(100, 100, 100))
		brush = QtGui.QBrush(gradient)
		painter.setPen(pen)
		painter.setBrush(brush)
		polygon = QtGui.QPolygon()
		polygon.append(QtCore.QPoint(0, rect.height()))
		for endtime, peak in levels:
			x = int(endtime * self.project.viewScale / 1000.0)
			peakOnScreen = rect.height() - int(peak * rect.height() / sys.maxint)
			point = QtCore.QPoint(x, peakOnScreen)
			polygon.append(point)
			self.last_x = x
		polygon.append(QtCore.QPoint(self.last_x, rect.height()))
		painter.drawPolygon(polygon)

	
	def OnChange(self, event):
		self.update()


	def OnPositionChange(self, event):
		Globals.debug("Updating event viewer position")
		self.setX(event.start * self.project.viewScale / 1000.0)
		self.update()


	def getInstrId(self):
		return self._instrId


	def getEventId(self):
		return self._eventId


	def setInstrId(self, instrId):
		self._instrId = instrId
		self.getEvent()

	
	def setEventId(self, eventId):
		self._eventId = eventId
		self.getEvent()


	def getProject(self):
		return self._project

	
	def setProject(self, project):
		self._project = project
		self.getEvent()


	def getEvent(self):
		if self._project != None and self._instrId != None and self._eventId != None:
			for instr in self.project.instruments:
				if instr.id == self._instrId:
					for event in instr.events:
						if event.id == self._eventId:
							Globals.debug("Adding event %d to event viewer" % event.id)
							self.event = event
							self.event.connect("waveform", self.OnChange)
							self.event.connect("loading", self.OnChange)
							self.event.connect("length", self.OnChange)
							self.event.connect("position", self.OnPositionChange)


	instrId = QtCore.Property(int, getInstrId, setInstrId)
	eventId = QtCore.Property(int, getEventId, setEventId)
	project = QtCore.Property(Project, getProject, setProject)
	
