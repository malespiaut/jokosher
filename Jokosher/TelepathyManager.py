#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	Manages telepathy accounts, contacts and connections for VoIP and 
#	collaboration via tubes.
#
#-------------------------------------------------------------------------------

try:
	import Globals
	import TelepathyContact
	import gconf
	import dbus.glib, dbus
	import telepathy, telepathy.client
	from telepathy.interfaces import (CONN_MGR_INTERFACE, CONN_INTERFACE, CONN_INTERFACE_ALIASING,
			CONNECTION_INTERFACE_SIMPLE_PRESENCE, CHANNEL_INTERFACE_GROUP, CHANNEL_TYPE_CONTACT_LIST)
	from telepathy.constants import (CONNECTION_HANDLE_TYPE_CONTACT, CONNECTION_HANDLE_TYPE_LIST)
	telepathySupport = True
except:
	Globals.debug("Telepathy python modules are not available. Telepathy support will be disabled.")
	telepathySupport = False

#=========================================================================

class TelepathyManagerSingleton:

	__instance = None

	#=========================================================================

	class __TelepathyManager:

		#_____________________________________________________________________

		def __init__(self):
			self.connections = {}
			self.contacts = {}
			self.Connect()
		
		#_____________________________________________________________________
	
		def Disconnect(self):
			Globals.debug("Disconnecting from telepathy accounts")
			for conn in self.connections.keys():
				conn.Disconnect()
	
		#_____________________________________________________________________

		def GetAccounts(self):
			client = gconf.client_get_default()
			account_dirs = client.all_dirs("/apps/telepathy/mc/accounts")
			accounts = []
			for account_path in account_dirs:
				if not client.get_bool("%s/enabled" % account_path):
					continue
		
				account = {}
				account["display_name"] = client.get_string("%s/display_name" % account_path)
				account["profile"] = client.get_string("%s/profile" % account_path)
			
				account["params"] = {}
				if account["profile"] == "gtalk" or account["profile"] == "jabber" or account["profile"] == "msn-haze":
					account["params"]["account"] = client.get_string("%s/param-account" % account_path)
					account["params"]["password"] = client.get_string("%s/param-password" % account_path)
				
				accounts.append(account)

			return accounts

		#_____________________________________________________________________

		def Connect(self):
			for account in self.GetAccounts():
				if account["profile"] == "gtalk" or account["profile"] == "jabber":
					manager =  "gabble"
					protocol = "jabber"
					Globals.debug("Connecting to an XMPP service (GTalk/Jabber)")
				else:
					# Currently we only support XMPP, TODO: Add SIP support
					continue
			
				reg = telepathy.client.ManagerRegistry()
				reg.LoadManagers()
			
				mgr = reg.GetManager(manager)
				conn_bus_name, conn_object_path = mgr[CONN_MGR_INTERFACE].RequestConnection(protocol, account["params"])
				conn = telepathy.client.Connection(conn_bus_name, conn_object_path, ready_handler=self.OnConnectionReady)
				conn[CONN_INTERFACE].Connect()
				self.connections[conn] = account
		
		#_____________________________________________________________________

		def OnConnectionReady(self, conn):
			Globals.debug("Connected to telepathy account successfully")
			subscribe_channel = self._RequestListChannel(conn, 'subscribe')
			current, local_pending, remote_pending = (subscribe_channel[CHANNEL_INTERFACE_GROUP].GetAllMembers())
			names = conn[CONN_INTERFACE].InspectHandles(CONNECTION_HANDLE_TYPE_CONTACT, current)
			aliases = conn[CONN_INTERFACE_ALIASING].RequestAliases(current)
			account = self.connections[conn]

			for handle, name, alias in zip(current, names, aliases):
				Globals.debug("Received contact: %s" % alias)
				self.contacts[handle] = TelepathyContact.TelepathyContact(conn, handle, name, alias, account)

			presences = conn[CONNECTION_INTERFACE_SIMPLE_PRESENCE].GetPresences(current)
			for handle, presence in presences.items():
				self.contacts[handle].SetPresence(presence)
	
		#_____________________________________________________________________

		def GetContact(self, name):
			for contact in self.contacts:
				if contact.name == name:
					return contact
			return None
		#_____________________________________________________________________

		def _RequestListChannel(self, conn, name):
			handle = conn[CONN_INTERFACE].RequestHandles(CONNECTION_HANDLE_TYPE_LIST, [name])[0]
			chan_path = conn[CONN_INTERFACE].RequestChannel(CHANNEL_TYPE_CONTACT_LIST, CONNECTION_HANDLE_TYPE_LIST, handle, True)
			channel = telepathy.client.Channel(conn.service_name, chan_path)
			return channel


	#=========================================================================

	def __init__(self):
		# Check to see if we already have an instance
		if not TelepathyManagerSingleton.__instance:
			TelepathyManagerSingleton.__instance = TelepathyManagerSingleton.__TelepathyManager()
			
		# Store instance reference in handle
		self.__dict__['_TelepathyManagerSingleton__instance'] = TelepathyManagerSingleton.__instance
		
	def __getattr__(self, attr):
		return getattr(self.__instance, attr)

	def __setattr__(self, attr, value):
		return setattr(self.__instance, attr, value)




def TelepathySupported():
	"""
	Returns:
		True/False - Indicating whether telepathy is supported.
	"""

	return telepathySupport
