#
#	THIS FILE IS PART OF THE JOKOSHER PROJECT AND LICENSED UNDER THE GPL. SEE
#	THE 'COPYING' FILE FOR DETAILS
#
#	Manages telepathy accounts, contacts and connections for VoIP and 
#	collaboration via tubes.
#
#-------------------------------------------------------------------------------

import Globals
import gconf
import time

try:
	import TelepathyContact
	import dbus.glib, dbus
	import telepathy, telepathy.client
	from telepathy.interfaces import (CONN_MGR_INTERFACE, CONN_INTERFACE, CONN_INTERFACE_ALIASING, CONNECTION_INTERFACE_SIMPLE_PRESENCE, CHANNEL_INTERFACE_GROUP, CHANNEL_TYPE_CONTACT_LIST, ACCOUNT_MANAGER, ACCOUNT)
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
			# for conn in self.connections.keys():
			#	conn.Disconnect()
	
		#_____________________________________________________________________

		def GetAccounts(self):
			accounts = []
			accmgr = telepathy.client.AccountManager()
			account_objectpath_list = accmgr[dbus.PROPERTIES_IFACE].Get(ACCOUNT_MANAGER, "ValidAccounts")
			for account_objectpath in account_objectpath_list:
				if((str(account_objectpath)).find("/gabble/jabber") != -1): 
					# append only if Jabber/Google Talk					
					# Let's get account from object d-bus path								
					account_object = telepathy.client.Account(account_objectpath)
					# See first if it's enabled
					if(int(account_object[dbus.PROPERTIES_IFACE].Get(ACCOUNT, "Enabled")) != 0):
						# empty entry for account
						account = {}
						account["display_name"] = str(account_object[dbus.PROPERTIES_IFACE].Get(ACCOUNT, "DisplayName"))
						account["profile"] = "jabber" # This is depricitated, for debbuging only
						param_dict = account_object[dbus.PROPERTIES_IFACE].Get(ACCOUNT, "Parameters")
						account["params"] = {}
						account["params"]["account"] = str(param_dict["account"])
						account["object"] = account_object
						accounts.append(account)
			return accounts

		#_____________________________________________________________________

		def Connect(self):
			for account in self.GetAccounts():
				Globals.debug("Connecting to an XMPP service (GTalk/Jabber)")
				# FIXME Get account_object, get Connection parameter from it, check it if it's online
				account_object = account["object"]
				old_connection = account_object[dbus.PROPERTIES_IFACE].Get(ACCOUNT, "Connection")
				simple_presence = dbus.Struct((dbus.UInt16(2), dbus.String("Available"), dbus.String("")), signature='uss')
				account_object[dbus.PROPERTIES_IFACE].Set(ACCOUNT, "RequestedPresence", simple_presence)
				# If new connection, put a sleep for 3 secs as connection's object gets created
				# FIXME: this should be done more properly
				if(str(old_connection) == "/"):
					time.sleep(3)
				connection_object_path = account_object[dbus.PROPERTIES_IFACE].Get(ACCOUNT, "Connection")
				connection_dbus_name = connection_object_path.replace('/', '.')
				connection_dbus_name = connection_dbus_name[1:]
				conn = telepathy.client.Connection(connection_dbus_name, connection_object_path, ready_handler=self.OnConnectionReady)
				# add connection to list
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
				Globals.debug(str(handle) + " " + str(name) + " " + str(alias))
				self.contacts[handle] = TelepathyContact.TelepathyContact(conn, handle, name, alias, account)

			presences = conn[CONNECTION_INTERFACE_SIMPLE_PRESENCE].GetPresences(current)
			for handle, presence in presences.items():
				self.contacts[handle].SetPresence(presence)
				
		#_____________________________________________________________________

		def GetContact(self, name):
			for contact_handle in self.contacts:
				if self.contacts[contact_handle].name == name:
					return self.contacts[contact_handle]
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

	#_____________________________________________________________________
		
	def __getattr__(self, attr):
		return getattr(self.__instance, attr)

	#_____________________________________________________________________

	def __setattr__(self, attr, value):
		return setattr(self.__instance, attr, value)

#=========================================================================

def TelepathySupported():
	"""
	Returns:
		True/False - Indicating whether telepathy is supported.
	"""

	return telepathySupport
