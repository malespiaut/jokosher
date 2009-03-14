#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	Represents a telepathy contact 
#
#-------------------------------------------------------------------------------

import Globals
import TelepathyContact

#=========================================================================

class TelepathyContact:

	#_____________________________________________________________________

	def __init__(self, conn, handle, alias, account):
		self.conn = conn
		self.handle = handle
		self.alias = alias
		self.status = _("Status Unknown")
		self.account = account

	#_____________________________________________________________________

	def SetPresence(self, presence):
		self.status = presence[1]
