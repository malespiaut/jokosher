#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	ScoreViewer.py
#	
#	This is a seperate editor pane for score instruments that uses a different layout to the eventlane.
#	It should make note editing easier and more focused on a single instrument.
#
#-------------------------------------------------------------------------------
import gtk
import pygtk
pygtk.require("0.10")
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

class ScoreViewer:

	def __init__(self):
	
