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
	
