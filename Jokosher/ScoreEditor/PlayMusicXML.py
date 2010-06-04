import pygst
pygst.require("0.10")
import gst
import pygtk
import xml.dom.minidom as xml
import MusicXMLSource as mxmlsrc
import MusicXMLGenerator as mxmlgen
import gtk
import gtk.glade
class PlayMusicXML:

	duration = {'whole-note':64, 'half-note':32, 'quarter-note': 16, '8th-note':8, '16th-note':4, '32nd-note':2, '64th-note':1}
	dom = None
	count = 1
	headerParent = None
	partidParent = None

	def __init__(self):
		
		self.wTree = gtk.glade.XML("gui.glade","NoteSelector")
		
		signals = {
			"on_Play_clicked" : self.OnPlay,
			"on_Quit_clicked" : self.OnQuit,
			"on_Save_clicked" : self.OnSave,
			"on_Print_clicked": self.OnPrint,
		}

		self.wTree.signal_autoconnect(signals)
		self.window = self.wTree.get_widget("NoteSelector")
		self.window.set_title("MusicXMLTestGUI")
		self.window.show_all()
		self.dom = xml.Document()

		self.pipeline = gst.Pipeline("MusicXMLPipe")
		self.source = mxmlsrc.MusicXMLSource('source')
		assert self.source
		mxml = gst.element_factory_make("musicxml2midi", "mxml2midi")
		wildmidi = gst.element_factory_make("wildmidi", "wildmidi")
		audioconv = gst.element_factory_make("audioconvert", "audioconv")
		autoaudio = gst.element_factory_make("autoaudiosink", "autoaudio")
		self.pipeline.add(self.source,mxml,wildmidi,audioconv,autoaudio)
		gst.element_link_many(self.source,mxml,wildmidi,audioconv,autoaudio)
		
		bus = self.pipeline.get_bus()
		bus.add_signal_watch()
		bus.connect("message", self.OnMessage)

		
	def OnPlay(self,widget):
		if self.dom:
			
			
			self.source.Set_Property('docinstance', self.dom)
			
			self.pipeline.set_state(gst.STATE_PLAYING)
		else:
			print "Document is Empty, please add data to the document"
		
	def OnQuit(self,widget):
		gtk.main_quit()

	
	def OnSave(self,widget):
	

		if self.count == 1:
			self.GenerateXML(self.wTree,True)
		
		else:	
			self.GenerateXML(self.wTree,False)
		
		
	def GenerateXML(self,widget,flag):
		
		xmlgen = mxmlgen.MusicXMLGenerator()
		key = self.wTree.get_widget("keysel").get_active_text()
		timesig = self.wTree.get_widget("timesigsel").get_active_text()
		note = self.wTree.get_widget("notesel").get_active_text()
		ntype = self.wTree.get_widget("notetypesel").get_active_text()
		octave = self.wTree.get_widget("noteoctsel").get_active_text()

		if flag == True:		
			self.headerParent = xmlgen.GenerateHeader(self.dom)		
			partListParent = xmlgen.GeneratePartList(self.headerParent,self.dom)
			xmlgen.GeneratePartListChildren(partListParent,self.dom,("P" + str(self.count)), ("P" + str(self.count)))
			self.partidParent = xmlgen.GeneratePartID(self.headerParent,self.dom,("P" + str(self.count)))
		
		measureParent = xmlgen.GenerateMeasure(self.partidParent,self.dom,str(self.count))
		if(flag == True):
			time = timesig.split('/')
			xmlgen.GenerateAttributes(measureParent,self.dom,str(16), str(0),time[0], time[1],key,str(0)) 
		notedur = self.duration[ntype]		
				
		xmlgen.GenerateNote(measureParent,self.dom,note,octave,str(notedur),ntype)
					
		self.count = self.count + 1
	
	def OnPrint(self,widget):

		print self.dom.toxml()

	def OnMessage(self,bus,message):
		if message.type == gst.MESSAGE_EOS:
			self.pipeline.set_state(gst.STATE_NULL)

#		elif message.type == gst.MESSAGE_ERROR:
#			self.pipeline.set_state(gst.STATE_NULL)
#			(err,debug) = message.parse_error()

#			print "Error: %s" % err,debug
PlayMusicXML()
gtk.main()	
			
