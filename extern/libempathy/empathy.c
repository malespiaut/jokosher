/* -- THIS FILE IS GENERATED - DO NOT EDIT *//* -*- Mode: C; c-basic-offset: 4 -*- */

#include <Python.h>



#line 3 "empathy.override"
#include <Python.h>
#include <pygobject.h>
#include "empathy-chandler.h"
#include "empathy-contact-list.h"
#include "empathy-contact-manager.h"
#include "empathy-idle.h"
#include "empathy-log-manager.h"
#include "empathy-marshal.h"
#include "empathy-tp-chat.h"
#include "empathy-tp-chatroom.h"
#include "empathy-tp-contact-list.h"
#include "gossip-avatar.h"
#include "gossip-chatroom-manager.h"
#include "gossip-chatroom.h"
#include "gossip-conf.h"
#include "gossip-contact.h"
#include "gossip-debug.h"
#include "gossip-message.h"
#include "gossip-presence.h"
#include "gossip-telepathy-group.h"
#include "gossip-time.h"
#include "gossip-utils.h"

#define MC_TYPE_PRESENCE 1
#define GOSSIP_TYPE_SUBSCRIPTION 2
#define GOSSIP_TYPE_MESSAGE_TYPE 3
#define GOSSIP_TYPE_REG_EX_TYPE 4

#line 37 "empathy.c"


/* ---------- types from other modules ---------- */
static PyTypeObject *_PyGObject_Type;
#define PyGObject_Type (*_PyGObject_Type)


/* ---------- forward type declarations ---------- */
PyTypeObject G_GNUC_INTERNAL PyEmpathyChandler_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyContactList_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyContactManager_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyIdle_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyLogManager_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyTpChat_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyTpChatroom_Type;
PyTypeObject G_GNUC_INTERNAL PyEmpathyTpContactList_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipChatroom_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipChatroomManager_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipConf_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipContact_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipMessage_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipPresence_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipTelepathyGroup_Type;

#line 62 "empathy.c"



/* ----------- EmpathyChandler ----------- */

static int
_wrap_empathy_chandler_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "bus_name", "object_path", NULL };
    char *bus_name, *object_path;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ss:EmpathyChandler.__init__", kwlist, &bus_name, &object_path))
        return -1;
    self->obj = (GObject *)empathy_chandler_new(bus_name, object_path);

    if (!self->obj) {
        PyErr_SetString(PyExc_RuntimeError, "could not create EmpathyChandler object");
        return -1;
    }
    pygobject_register_wrapper((PyObject *)self);
    return 0;
}

PyTypeObject G_GNUC_INTERNAL PyEmpathyChandler_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Chandler",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)NULL, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_empathy_chandler_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyContactList ----------- */

static PyObject *
_wrap_empathy_contact_list_setup(PyGObject *self)
{
    
    empathy_contact_list_setup(EMPATHY_CONTACT_LIST(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_contact_list_find(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "id", NULL };
    char *id;
    GossipContact *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:EmpathyContactList.find", kwlist, &id))
        return NULL;
    
    ret = empathy_contact_list_find(EMPATHY_CONTACT_LIST(self->obj), id);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_empathy_contact_list_add(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "contact", "message", NULL };
    PyGObject *contact;
    char *message;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!s:EmpathyContactList.add", kwlist, &PyGossipContact_Type, &contact, &message))
        return NULL;
    
    empathy_contact_list_add(EMPATHY_CONTACT_LIST(self->obj), GOSSIP_CONTACT(contact->obj), message);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_contact_list_remove(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "contact", "message", NULL };
    PyGObject *contact;
    char *message;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!s:EmpathyContactList.remove", kwlist, &PyGossipContact_Type, &contact, &message))
        return NULL;
    
    empathy_contact_list_remove(EMPATHY_CONTACT_LIST(self->obj), GOSSIP_CONTACT(contact->obj), message);
    
    Py_INCREF(Py_None);
    return Py_None;
}

#line 43 "empathy.override"
static PyObject*
_wrap_empathy_contact_list_get_members(PyGObject *self, PyObject *args, PyObject *kwargs)
{

	GList *contacts = empathy_contact_list_get_members(EMPATHY_CONTACT_LIST(self->obj));
	PyObject *py_contacts = PyList_New(0);
	GList *l;

	for (l = contacts; l; l = l->next) {
		GossipContact *contact;
		contact = l->data;
		PyList_Append(py_contacts, pygobject_new((GObject *) contact));
	}

	return py_contacts;

}
#line 211 "empathy.c"


static const PyMethodDef _PyEmpathyContactList_methods[] = {
    { "setup", (PyCFunction)_wrap_empathy_contact_list_setup, METH_NOARGS,
      NULL },
    { "find", (PyCFunction)_wrap_empathy_contact_list_find, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "add", (PyCFunction)_wrap_empathy_contact_list_add, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "remove", (PyCFunction)_wrap_empathy_contact_list_remove, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_members", (PyCFunction)_wrap_empathy_contact_list_get_members, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyContactList_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.ContactList",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyContactList_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)0,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyContactManager ----------- */

static int
_wrap_empathy_contact_manager_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathy.ContactManager.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathy.ContactManager object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_empathy_contact_manager_rename_group(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "old_group", "new_group", NULL };
    char *old_group, *new_group;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ss:EmpathyContactManager.rename_group", kwlist, &old_group, &new_group))
        return NULL;
    
    empathy_contact_manager_rename_group(EMPATHY_CONTACT_MANAGER(self->obj), old_group, new_group);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyContactManager_methods[] = {
    { "rename_group", (PyCFunction)_wrap_empathy_contact_manager_rename_group, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyContactManager_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.ContactManager",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyContactManager_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_empathy_contact_manager_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyIdle ----------- */

static int
_wrap_empathy_idle_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathy.Idle.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathy.Idle object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_empathy_idle_get_state(PyGObject *self)
{
    gint ret;

    
    ret = empathy_idle_get_state(EMPATHY_IDLE(self->obj));
    
    return pyg_enum_from_gtype(MC_TYPE_PRESENCE, ret);
}

static PyObject *
_wrap_empathy_idle_set_state(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", NULL };
    PyObject *py_state = NULL;
    McPresence state;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:EmpathyIdle.set_state", kwlist, &py_state))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    empathy_idle_set_state(EMPATHY_IDLE(self->obj), state);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_idle_get_status(PyGObject *self)
{
    const gchar *ret;

    
    ret = empathy_idle_get_status(EMPATHY_IDLE(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_idle_set_status(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "message", NULL };
    char *message;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:EmpathyIdle.set_status", kwlist, &message))
        return NULL;
    
    empathy_idle_set_status(EMPATHY_IDLE(self->obj), message);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_idle_get_slack_state(PyGObject *self)
{
    gint ret;

    
    ret = empathy_idle_get_slack_state(EMPATHY_IDLE(self->obj));
    
    return pyg_enum_from_gtype(MC_TYPE_PRESENCE, ret);
}

static PyObject *
_wrap_empathy_idle_set_slack_state(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", NULL };
    PyObject *py_state = NULL;
    McPresence state;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:EmpathyIdle.set_slack_state", kwlist, &py_state))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    empathy_idle_set_slack_state(EMPATHY_IDLE(self->obj), state);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyIdle_methods[] = {
    { "get_state", (PyCFunction)_wrap_empathy_idle_get_state, METH_NOARGS,
      NULL },
    { "set_state", (PyCFunction)_wrap_empathy_idle_set_state, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_status", (PyCFunction)_wrap_empathy_idle_get_status, METH_NOARGS,
      NULL },
    { "set_status", (PyCFunction)_wrap_empathy_idle_set_status, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_slack_state", (PyCFunction)_wrap_empathy_idle_get_slack_state, METH_NOARGS,
      NULL },
    { "set_slack_state", (PyCFunction)_wrap_empathy_idle_set_slack_state, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyIdle_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Idle",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyIdle_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_empathy_idle_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyLogManager ----------- */

static int
_wrap_empathy_log_manager_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathy.LogManager.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathy.LogManager object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_empathy_log_manager_add_message(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chat_id", "message", NULL };
    char *chat_id;
    PyGObject *message;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"sO!:EmpathyLogManager.add_message", kwlist, &chat_id, &PyGossipMessage_Type, &message))
        return NULL;
    
    empathy_log_manager_add_message(EMPATHY_LOG_MANAGER(self->obj), chat_id, GOSSIP_MESSAGE(message->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyLogManager_methods[] = {
    { "add_message", (PyCFunction)_wrap_empathy_log_manager_add_message, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyLogManager_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.LogManager",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyLogManager_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_empathy_log_manager_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyTpChat ----------- */

static int
pygobject_no_constructor(PyObject *self, PyObject *args, PyObject *kwargs)
{
    gchar buf[512];

    g_snprintf(buf, sizeof(buf), "%s is an abstract widget", self->ob_type->tp_name);
    PyErr_SetString(PyExc_NotImplementedError, buf);
    return -1;
}

static PyObject *
_wrap_empathy_tp_chat_request_pending(PyGObject *self)
{
    
    empathy_tp_chat_request_pending(EMPATHY_TP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_tp_chat_send(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "message", NULL };
    PyGObject *message;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:EmpathyTpChat.send", kwlist, &PyGossipMessage_Type, &message))
        return NULL;
    
    empathy_tp_chat_send(EMPATHY_TP_CHAT(self->obj), GOSSIP_MESSAGE(message->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_tp_chat_get_id(PyGObject *self)
{
    const gchar *ret;

    
    ret = empathy_tp_chat_get_id(EMPATHY_TP_CHAT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyTpChat_methods[] = {
    { "request_pending", (PyCFunction)_wrap_empathy_tp_chat_request_pending, METH_NOARGS,
      NULL },
    { "send", (PyCFunction)_wrap_empathy_tp_chat_send, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_id", (PyCFunction)_wrap_empathy_tp_chat_get_id, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyTpChat_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.TpChat",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyTpChat_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyTpChatroom ----------- */

static PyObject *
_wrap_empathy_tp_chatroom_accept_invitation(PyGObject *self)
{
    
    empathy_tp_chatroom_accept_invitation(EMPATHY_TP_CHATROOM(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_tp_chatroom_set_topic(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "topic", NULL };
    char *topic;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:EmpathyTpChatroom.set_topic", kwlist, &topic))
        return NULL;
    
    empathy_tp_chatroom_set_topic(EMPATHY_TP_CHATROOM(self->obj), topic);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyTpChatroom_methods[] = {
    { "accept_invitation", (PyCFunction)_wrap_empathy_tp_chatroom_accept_invitation, METH_NOARGS,
      NULL },
    { "set_topic", (PyCFunction)_wrap_empathy_tp_chatroom_set_topic, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyTpChatroom_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.TpChatroom",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyTpChatroom_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EmpathyTpContactList ----------- */

static PyObject *
_wrap_empathy_tp_contact_list_get_user(PyGObject *self)
{
    GossipContact *ret;

    
    ret = empathy_tp_contact_list_get_user(EMPATHY_TP_CONTACT_LIST(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_empathy_tp_contact_list_get_from_id(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "id", NULL };
    char *id;
    GossipContact *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:EmpathyTpContactList.get_from_id", kwlist, &id))
        return NULL;
    
    ret = empathy_tp_contact_list_get_from_id(EMPATHY_TP_CONTACT_LIST(self->obj), id);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_empathy_tp_contact_list_get_from_handle(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "handle", NULL };
    PyObject *py_handle = NULL;
    GossipContact *ret;
    guint handle = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:EmpathyTpContactList.get_from_handle", kwlist, &py_handle))
        return NULL;
    if (py_handle) {
        if (PyLong_Check(py_handle))
            handle = PyLong_AsUnsignedLong(py_handle);
        else if (PyInt_Check(py_handle))
            handle = PyInt_AsLong(py_handle);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'handle' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    ret = empathy_tp_contact_list_get_from_handle(EMPATHY_TP_CONTACT_LIST(self->obj), handle);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_empathy_tp_contact_list_rename_group(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "old_group", "new_group", NULL };
    char *old_group, *new_group;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ss:EmpathyTpContactList.rename_group", kwlist, &old_group, &new_group))
        return NULL;
    
    empathy_tp_contact_list_rename_group(EMPATHY_TP_CONTACT_LIST(self->obj), old_group, new_group);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEmpathyTpContactList_methods[] = {
    { "get_user", (PyCFunction)_wrap_empathy_tp_contact_list_get_user, METH_NOARGS,
      NULL },
    { "get_from_id", (PyCFunction)_wrap_empathy_tp_contact_list_get_from_id, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_from_handle", (PyCFunction)_wrap_empathy_tp_contact_list_get_from_handle, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "rename_group", (PyCFunction)_wrap_empathy_tp_contact_list_rename_group, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEmpathyTpContactList_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.TpContactList",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyEmpathyTpContactList_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipChatroom ----------- */

static PyObject *
_wrap_gossip_chatroom_get_room(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_chatroom_get_room(GOSSIP_CHATROOM(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chatroom_set_room(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "room", NULL };
    char *room;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipChatroom.set_room", kwlist, &room))
        return NULL;
    
    gossip_chatroom_set_room(GOSSIP_CHATROOM(self->obj), room);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chatroom_get_name(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_chatroom_get_name(GOSSIP_CHATROOM(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chatroom_set_name(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "name", NULL };
    char *name;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipChatroom.set_name", kwlist, &name))
        return NULL;
    
    gossip_chatroom_set_name(GOSSIP_CHATROOM(self->obj), name);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chatroom_get_auto_connect(PyGObject *self)
{
    int ret;

    
    ret = gossip_chatroom_get_auto_connect(GOSSIP_CHATROOM(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chatroom_set_auto_connect(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "auto_connect", NULL };
    int auto_connect;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipChatroom.set_auto_connect", kwlist, &auto_connect))
        return NULL;
    
    gossip_chatroom_set_auto_connect(GOSSIP_CHATROOM(self->obj), auto_connect);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipChatroom_methods[] = {
    { "get_room", (PyCFunction)_wrap_gossip_chatroom_get_room, METH_NOARGS,
      NULL },
    { "set_room", (PyCFunction)_wrap_gossip_chatroom_set_room, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_name", (PyCFunction)_wrap_gossip_chatroom_get_name, METH_NOARGS,
      NULL },
    { "set_name", (PyCFunction)_wrap_gossip_chatroom_set_name, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_auto_connect", (PyCFunction)_wrap_gossip_chatroom_get_auto_connect, METH_NOARGS,
      NULL },
    { "set_auto_connect", (PyCFunction)_wrap_gossip_chatroom_set_auto_connect, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipChatroom_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Chatroom",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipChatroom_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipChatroomManager ----------- */

static int
_wrap_gossip_chatroom_manager_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathy.ChatroomManager.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathy.ChatroomManager object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_chatroom_manager_add(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chatroom", NULL };
    PyGObject *chatroom;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChatroomManager.add", kwlist, &PyGossipChatroom_Type, &chatroom))
        return NULL;
    
    ret = gossip_chatroom_manager_add(GOSSIP_CHATROOM_MANAGER(self->obj), GOSSIP_CHATROOM(chatroom->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chatroom_manager_remove(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chatroom", NULL };
    PyGObject *chatroom;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChatroomManager.remove", kwlist, &PyGossipChatroom_Type, &chatroom))
        return NULL;
    
    gossip_chatroom_manager_remove(GOSSIP_CHATROOM_MANAGER(self->obj), GOSSIP_CHATROOM(chatroom->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chatroom_manager_store(PyGObject *self)
{
    
    gossip_chatroom_manager_store(GOSSIP_CHATROOM_MANAGER(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipChatroomManager_methods[] = {
    { "add", (PyCFunction)_wrap_gossip_chatroom_manager_add, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "remove", (PyCFunction)_wrap_gossip_chatroom_manager_remove, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "store", (PyCFunction)_wrap_gossip_chatroom_manager_store, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipChatroomManager_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.ChatroomManager",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipChatroomManager_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_chatroom_manager_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipConf ----------- */

static PyObject *
_wrap_gossip_conf_notify_remove(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "id", NULL };
    PyObject *py_id = NULL;
    int ret;
    guint id = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipConf.notify_remove", kwlist, &py_id))
        return NULL;
    if (py_id) {
        if (PyLong_Check(py_id))
            id = PyLong_AsUnsignedLong(py_id);
        else if (PyInt_Check(py_id))
            id = PyInt_AsLong(py_id);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'id' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    ret = gossip_conf_notify_remove(GOSSIP_CONF(self->obj), id);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_conf_set_int(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "key", "value", NULL };
    char *key;
    int value, ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"si:GossipConf.set_int", kwlist, &key, &value))
        return NULL;
    
    ret = gossip_conf_set_int(GOSSIP_CONF(self->obj), key, value);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_conf_set_bool(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "key", "value", NULL };
    char *key;
    int value, ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"si:GossipConf.set_bool", kwlist, &key, &value))
        return NULL;
    
    ret = gossip_conf_set_bool(GOSSIP_CONF(self->obj), key, value);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_conf_set_string(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "key", "value", NULL };
    char *key, *value;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ss:GossipConf.set_string", kwlist, &key, &value))
        return NULL;
    
    ret = gossip_conf_set_string(GOSSIP_CONF(self->obj), key, value);
    
    return PyBool_FromLong(ret);

}

static const PyMethodDef _PyGossipConf_methods[] = {
    { "notify_remove", (PyCFunction)_wrap_gossip_conf_notify_remove, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_int", (PyCFunction)_wrap_gossip_conf_set_int, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_bool", (PyCFunction)_wrap_gossip_conf_set_bool, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_string", (PyCFunction)_wrap_gossip_conf_set_string, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipConf_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Conf",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipConf_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)0,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipContact ----------- */

static PyObject *
_wrap_gossip_contact_get_id(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_contact_get_id(GOSSIP_CONTACT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_get_name(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_contact_get_name(GOSSIP_CONTACT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_get_presence(PyGObject *self)
{
    GossipPresence *ret;

    
    ret = gossip_contact_get_presence(GOSSIP_CONTACT(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_contact_get_subscription(PyGObject *self)
{
    guint ret;

    
    ret = gossip_contact_get_subscription(GOSSIP_CONTACT(self->obj));
    
    return pyg_flags_from_gtype(GOSSIP_TYPE_SUBSCRIPTION, ret);
}

static PyObject *
_wrap_gossip_contact_get_handle(PyGObject *self)
{
    guint ret;

    
    ret = gossip_contact_get_handle(GOSSIP_CONTACT(self->obj));
    
    return PyLong_FromUnsignedLong(ret);
}

static PyObject *
_wrap_gossip_contact_set_id(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "id", NULL };
    char *id;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContact.set_id", kwlist, &id))
        return NULL;
    
    gossip_contact_set_id(GOSSIP_CONTACT(self->obj), id);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_set_name(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "name", NULL };
    char *name;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContact.set_name", kwlist, &name))
        return NULL;
    
    gossip_contact_set_name(GOSSIP_CONTACT(self->obj), name);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_set_presence(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "presence", NULL };
    PyGObject *presence;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipContact.set_presence", kwlist, &PyGossipPresence_Type, &presence))
        return NULL;
    
    gossip_contact_set_presence(GOSSIP_CONTACT(self->obj), GOSSIP_PRESENCE(presence->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_set_subscription(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "subscription", NULL };
    PyObject *py_subscription = NULL;
    GossipSubscription subscription;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipContact.set_subscription", kwlist, &py_subscription))
        return NULL;
    if (pyg_flags_get_value(GOSSIP_TYPE_SUBSCRIPTION, py_subscription, (gpointer)&subscription))
        return NULL;
    
    gossip_contact_set_subscription(GOSSIP_CONTACT(self->obj), subscription);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_set_handle(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "handle", NULL };
    PyObject *py_handle = NULL;
    guint handle = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipContact.set_handle", kwlist, &py_handle))
        return NULL;
    if (py_handle) {
        if (PyLong_Check(py_handle))
            handle = PyLong_AsUnsignedLong(py_handle);
        else if (PyInt_Check(py_handle))
            handle = PyInt_AsLong(py_handle);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'handle' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    gossip_contact_set_handle(GOSSIP_CONTACT(self->obj), handle);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_add_group(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "group", NULL };
    char *group;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContact.add_group", kwlist, &group))
        return NULL;
    
    gossip_contact_add_group(GOSSIP_CONTACT(self->obj), group);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_remove_group(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "group", NULL };
    char *group;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContact.remove_group", kwlist, &group))
        return NULL;
    
    gossip_contact_remove_group(GOSSIP_CONTACT(self->obj), group);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_is_online(PyGObject *self)
{
    int ret;

    
    ret = gossip_contact_is_online(GOSSIP_CONTACT(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_is_in_group(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "group", NULL };
    char *group;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContact.is_in_group", kwlist, &group))
        return NULL;
    
    ret = gossip_contact_is_in_group(GOSSIP_CONTACT(self->obj), group);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_get_status(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_contact_get_status(GOSSIP_CONTACT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_get_user(PyGObject *self)
{
    GossipContact *ret;

    
    ret = gossip_contact_get_user(GOSSIP_CONTACT(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static const PyMethodDef _PyGossipContact_methods[] = {
    { "get_id", (PyCFunction)_wrap_gossip_contact_get_id, METH_NOARGS,
      NULL },
    { "get_name", (PyCFunction)_wrap_gossip_contact_get_name, METH_NOARGS,
      NULL },
    { "get_presence", (PyCFunction)_wrap_gossip_contact_get_presence, METH_NOARGS,
      NULL },
    { "get_subscription", (PyCFunction)_wrap_gossip_contact_get_subscription, METH_NOARGS,
      NULL },
    { "get_handle", (PyCFunction)_wrap_gossip_contact_get_handle, METH_NOARGS,
      NULL },
    { "set_id", (PyCFunction)_wrap_gossip_contact_set_id, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_name", (PyCFunction)_wrap_gossip_contact_set_name, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_presence", (PyCFunction)_wrap_gossip_contact_set_presence, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_subscription", (PyCFunction)_wrap_gossip_contact_set_subscription, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_handle", (PyCFunction)_wrap_gossip_contact_set_handle, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "add_group", (PyCFunction)_wrap_gossip_contact_add_group, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "remove_group", (PyCFunction)_wrap_gossip_contact_remove_group, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "is_online", (PyCFunction)_wrap_gossip_contact_is_online, METH_NOARGS,
      NULL },
    { "is_in_group", (PyCFunction)_wrap_gossip_contact_is_in_group, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_status", (PyCFunction)_wrap_gossip_contact_get_status, METH_NOARGS,
      NULL },
    { "get_user", (PyCFunction)_wrap_gossip_contact_get_user, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipContact_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Contact",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipContact_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipMessage ----------- */

static int
_wrap_gossip_message_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "body", NULL };
    char *body;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipMessage.__init__", kwlist, &body))
        return -1;
    self->obj = (GObject *)gossip_message_new(body);

    if (!self->obj) {
        PyErr_SetString(PyExc_RuntimeError, "could not create GossipMessage object");
        return -1;
    }
    pygobject_register_wrapper((PyObject *)self);
    return 0;
}

static PyObject *
_wrap_gossip_message_set_type(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "type", NULL };
    PyObject *py_type = NULL;
    GossipMessageType type;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipMessage.set_type", kwlist, &py_type))
        return NULL;
    if (pyg_enum_get_value(GOSSIP_TYPE_MESSAGE_TYPE, py_type, (gpointer)&type))
        return NULL;
    
    gossip_message_set_type(GOSSIP_MESSAGE(self->obj), type);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_message_get_sender(PyGObject *self)
{
    GossipContact *ret;

    
    ret = gossip_message_get_sender(GOSSIP_MESSAGE(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_message_set_sender(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "contact", NULL };
    PyGObject *contact;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipMessage.set_sender", kwlist, &PyGossipContact_Type, &contact))
        return NULL;
    
    gossip_message_set_sender(GOSSIP_MESSAGE(self->obj), GOSSIP_CONTACT(contact->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_message_get_body(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_message_get_body(GOSSIP_MESSAGE(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_message_set_body(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "body", NULL };
    char *body;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipMessage.set_body", kwlist, &body))
        return NULL;
    
    gossip_message_set_body(GOSSIP_MESSAGE(self->obj), body);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipMessage_methods[] = {
    { "set_type", (PyCFunction)_wrap_gossip_message_set_type, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_sender", (PyCFunction)_wrap_gossip_message_get_sender, METH_NOARGS,
      NULL },
    { "set_sender", (PyCFunction)_wrap_gossip_message_set_sender, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_body", (PyCFunction)_wrap_gossip_message_get_body, METH_NOARGS,
      NULL },
    { "set_body", (PyCFunction)_wrap_gossip_message_set_body, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipMessage_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Message",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipMessage_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_message_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipPresence ----------- */

static int
_wrap_gossip_presence_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathy.Presence.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathy.Presence object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_presence_get_state(PyGObject *self)
{
    gint ret;

    
    ret = gossip_presence_get_state(GOSSIP_PRESENCE(self->obj));
    
    return pyg_enum_from_gtype(MC_TYPE_PRESENCE, ret);
}

static PyObject *
_wrap_gossip_presence_get_status(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_presence_get_status(GOSSIP_PRESENCE(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_presence_set_state(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", NULL };
    PyObject *py_state = NULL;
    McPresence state;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipPresence.set_state", kwlist, &py_state))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    gossip_presence_set_state(GOSSIP_PRESENCE(self->obj), state);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_presence_set_status(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "status", NULL };
    char *status;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipPresence.set_status", kwlist, &status))
        return NULL;
    
    gossip_presence_set_status(GOSSIP_PRESENCE(self->obj), status);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipPresence_methods[] = {
    { "get_state", (PyCFunction)_wrap_gossip_presence_get_state, METH_NOARGS,
      NULL },
    { "get_status", (PyCFunction)_wrap_gossip_presence_get_status, METH_NOARGS,
      NULL },
    { "set_state", (PyCFunction)_wrap_gossip_presence_set_state, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_status", (PyCFunction)_wrap_gossip_presence_set_status, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipPresence_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.Presence",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipPresence_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_presence_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipTelepathyGroup ----------- */

static PyObject *
_wrap_gossip_telepathy_group_add_member(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "handle", "message", NULL };
    PyObject *py_handle = NULL;
    char *message;
    guint handle = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"Os:GossipTelepathyGroup.add_member", kwlist, &py_handle, &message))
        return NULL;
    if (py_handle) {
        if (PyLong_Check(py_handle))
            handle = PyLong_AsUnsignedLong(py_handle);
        else if (PyInt_Check(py_handle))
            handle = PyInt_AsLong(py_handle);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'handle' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    gossip_telepathy_group_add_member(GOSSIP_TELEPATHY_GROUP(self->obj), handle, message);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_telepathy_group_remove_member(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "handle", "message", NULL };
    PyObject *py_handle = NULL;
    char *message;
    guint handle = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"Os:GossipTelepathyGroup.remove_member", kwlist, &py_handle, &message))
        return NULL;
    if (py_handle) {
        if (PyLong_Check(py_handle))
            handle = PyLong_AsUnsignedLong(py_handle);
        else if (PyInt_Check(py_handle))
            handle = PyInt_AsLong(py_handle);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'handle' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    gossip_telepathy_group_remove_member(GOSSIP_TELEPATHY_GROUP(self->obj), handle, message);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_telepathy_group_get_name(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_telepathy_group_get_name(GOSSIP_TELEPATHY_GROUP(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_telepathy_group_get_self_handle(PyGObject *self)
{
    guint ret;

    
    ret = gossip_telepathy_group_get_self_handle(GOSSIP_TELEPATHY_GROUP(self->obj));
    
    return PyLong_FromUnsignedLong(ret);
}

static PyObject *
_wrap_gossip_telepathy_group_get_object_path(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_telepathy_group_get_object_path(GOSSIP_TELEPATHY_GROUP(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_telepathy_group_is_member(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "handle", NULL };
    PyObject *py_handle = NULL;
    int ret;
    guint handle = 0;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipTelepathyGroup.is_member", kwlist, &py_handle))
        return NULL;
    if (py_handle) {
        if (PyLong_Check(py_handle))
            handle = PyLong_AsUnsignedLong(py_handle);
        else if (PyInt_Check(py_handle))
            handle = PyInt_AsLong(py_handle);
        else
            PyErr_SetString(PyExc_TypeError, "Parameter 'handle' must be an int or a long");
        if (PyErr_Occurred())
            return NULL;
    }
    
    ret = gossip_telepathy_group_is_member(GOSSIP_TELEPATHY_GROUP(self->obj), handle);
    
    return PyBool_FromLong(ret);

}

static const PyMethodDef _PyGossipTelepathyGroup_methods[] = {
    { "add_member", (PyCFunction)_wrap_gossip_telepathy_group_add_member, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "remove_member", (PyCFunction)_wrap_gossip_telepathy_group_remove_member, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_name", (PyCFunction)_wrap_gossip_telepathy_group_get_name, METH_NOARGS,
      NULL },
    { "get_self_handle", (PyCFunction)_wrap_gossip_telepathy_group_get_self_handle, METH_NOARGS,
      NULL },
    { "get_object_path", (PyCFunction)_wrap_gossip_telepathy_group_get_object_path, METH_NOARGS,
      NULL },
    { "is_member", (PyCFunction)_wrap_gossip_telepathy_group_is_member, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipTelepathyGroup_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathy.TelepathyGroup",                   /* tp_name */
    sizeof(PyGObject),          /* tp_basicsize */
    0,                                 /* tp_itemsize */
    /* methods */
    (destructor)0,        /* tp_dealloc */
    (printfunc)0,                      /* tp_print */
    (getattrfunc)0,       /* tp_getattr */
    (setattrfunc)0,       /* tp_setattr */
    (cmpfunc)0,           /* tp_compare */
    (reprfunc)0,             /* tp_repr */
    (PyNumberMethods*)0,     /* tp_as_number */
    (PySequenceMethods*)0, /* tp_as_sequence */
    (PyMappingMethods*)0,   /* tp_as_mapping */
    (hashfunc)0,             /* tp_hash */
    (ternaryfunc)0,          /* tp_call */
    (reprfunc)0,              /* tp_str */
    (getattrofunc)0,     /* tp_getattro */
    (setattrofunc)0,     /* tp_setattro */
    (PyBufferProcs*)0,  /* tp_as_buffer */
    Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,                      /* tp_flags */
    NULL,                        /* Documentation string */
    (traverseproc)0,     /* tp_traverse */
    (inquiry)0,             /* tp_clear */
    (richcmpfunc)0,   /* tp_richcompare */
    offsetof(PyGObject, weakreflist),             /* tp_weaklistoffset */
    (getiterfunc)0,          /* tp_iter */
    (iternextfunc)0,     /* tp_iternext */
    (struct PyMethodDef*)_PyGossipTelepathyGroup_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- functions ----------- */

static PyObject *
_wrap_empathy_tp_chat_new_with_contact(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "contact", NULL };
    PyGObject *contact;
    EmpathyTpChat *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:empathy_tp_chat_new_with_contact", kwlist, &PyGossipContact_Type, &contact))
        return NULL;
    
    ret = empathy_tp_chat_new_with_contact(GOSSIP_CONTACT(contact->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_avatar_get_gtype(PyObject *self)
{
    GType ret;

    
    ret = gossip_avatar_get_gtype();
    
    return pyg_type_wrapper_new(ret);
}

static PyObject *
_wrap_gossip_conf_get(PyObject *self)
{
    GossipConf *ret;

    
    ret = gossip_conf_get();
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_conf_shutdown(PyObject *self)
{
    
    gossip_conf_shutdown();
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_get_gtype(PyObject *self)
{
    GType ret;

    
    ret = gossip_contact_get_gtype();
    
    return pyg_type_wrapper_new(ret);
}

static PyObject *
_wrap_gossip_message_get_gtype(PyObject *self)
{
    GType ret;

    
    ret = gossip_message_get_gtype();
    
    return pyg_type_wrapper_new(ret);
}

static PyObject *
_wrap_gossip_presence_new_full(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", "status", NULL };
    PyObject *py_state = NULL;
    McPresence state;
    char *status;
    GossipPresence *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"Os:gossip_presence_new_full", kwlist, &py_state, &status))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    ret = gossip_presence_new_full(state, status);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_presence_state_get_default_status(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", NULL };
    PyObject *py_state = NULL;
    McPresence state;
    const gchar *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:gossip_presence_state_get_default_status", kwlist, &py_state))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    ret = gossip_presence_state_get_default_status(state);
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_presence_state_to_str(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "state", NULL };
    PyObject *py_state = NULL;
    McPresence state;
    const gchar *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:gossip_presence_state_to_str", kwlist, &py_state))
        return NULL;
    if (pyg_enum_get_value(MC_TYPE_PRESENCE, py_state, (gpointer)&state))
        return NULL;
    
    ret = gossip_presence_state_to_str(state);
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_presence_state_from_str(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "str", NULL };
    char *str;
    gint ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_presence_state_from_str", kwlist, &str))
        return NULL;
    
    ret = gossip_presence_state_from_str(str);
    
    return pyg_enum_from_gtype(MC_TYPE_PRESENCE, ret);
}

static PyObject *
_wrap_gossip_substring(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "str", "start", "end", NULL };
    char *str;
    int start, end;
    gchar *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"sii:gossip_substring", kwlist, &str, &start, &end))
        return NULL;
    
    ret = gossip_substring(str, start, end);
    
    if (ret) {
        PyObject *py_ret = PyString_FromString(ret);
        g_free(ret);
        return py_ret;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_strcasecmp(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "s1", "s2", NULL };
    char *s1, *s2;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ss:gossip_strcasecmp", kwlist, &s1, &s2))
        return NULL;
    
    ret = gossip_strcasecmp(s1, s2);
    
    return PyInt_FromLong(ret);
}

static PyObject *
_wrap_gossip_strncasecmp(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "s1", "s2", "n", NULL };
    char *s1, *s2;
    gsize n;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"ssk:gossip_strncasecmp", kwlist, &s1, &s2, &n))
        return NULL;
    
    ret = gossip_strncasecmp(s1, s2, n);
    
    return PyInt_FromLong(ret);
}

static PyObject *
_wrap_gossip_dbus_type_to_g_type(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "dbus_type_string", NULL };
    char *dbus_type_string;
    GType ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_dbus_type_to_g_type", kwlist, &dbus_type_string))
        return NULL;
    
    ret = gossip_dbus_type_to_g_type(dbus_type_string);
    
    return pyg_type_wrapper_new(ret);
}

static PyObject *
_wrap_gossip_g_type_to_dbus_type(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "g_type", NULL };
    PyObject *py_g_type = NULL;
    const gchar *ret;
    GType g_type;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:gossip_g_type_to_dbus_type", kwlist, &py_g_type))
        return NULL;
    if ((g_type = pyg_type_from_object(py_g_type)) == 0)
        return NULL;
    
    ret = gossip_g_type_to_dbus_type(g_type);
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

const PyMethodDef empathy_functions[] = {
    { "empathy_tp_chat_new_with_contact", (PyCFunction)_wrap_empathy_tp_chat_new_with_contact, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_avatar_get_gtype", (PyCFunction)_wrap_gossip_avatar_get_gtype, METH_NOARGS,
      NULL },
    { "gossip_conf_get", (PyCFunction)_wrap_gossip_conf_get, METH_NOARGS,
      NULL },
    { "gossip_conf_shutdown", (PyCFunction)_wrap_gossip_conf_shutdown, METH_NOARGS,
      NULL },
    { "gossip_contact_get_gtype", (PyCFunction)_wrap_gossip_contact_get_gtype, METH_NOARGS,
      NULL },
    { "gossip_message_get_gtype", (PyCFunction)_wrap_gossip_message_get_gtype, METH_NOARGS,
      NULL },
    { "gossip_presence_new_full", (PyCFunction)_wrap_gossip_presence_new_full, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_presence_state_get_default_status", (PyCFunction)_wrap_gossip_presence_state_get_default_status, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_presence_state_to_str", (PyCFunction)_wrap_gossip_presence_state_to_str, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_presence_state_from_str", (PyCFunction)_wrap_gossip_presence_state_from_str, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_substring", (PyCFunction)_wrap_gossip_substring, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_strcasecmp", (PyCFunction)_wrap_gossip_strcasecmp, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_strncasecmp", (PyCFunction)_wrap_gossip_strncasecmp, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_dbus_type_to_g_type", (PyCFunction)_wrap_gossip_dbus_type_to_g_type, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_g_type_to_dbus_type", (PyCFunction)_wrap_gossip_g_type_to_dbus_type, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};


/* ----------- enums and flags ----------- */

void
empathy_add_constants(PyObject *module, const gchar *strip_prefix)
{
  pyg_flags_add(module, "Subscription", strip_prefix, GOSSIP_TYPE_SUBSCRIPTION);
  pyg_enum_add(module, "MessageType", strip_prefix, GOSSIP_TYPE_MESSAGE_TYPE);
  pyg_enum_add(module, "RegExType", strip_prefix, GOSSIP_TYPE_REG_EX_TYPE);

  if (PyErr_Occurred())
    PyErr_Print();
}

/* initialise stuff extension classes */
void
empathy_register_classes(PyObject *d)
{
    PyObject *module;

    if ((module = PyImport_ImportModule("gobject")) != NULL) {
        _PyGObject_Type = (PyTypeObject *)PyObject_GetAttrString(module, "GObject");
        if (_PyGObject_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name GObject from gobject");
            return ;
        }
    } else {
        PyErr_SetString(PyExc_ImportError,
            "could not import gobject");
        return ;
    }


#line 2461 "empathy.c"
    pygobject_register_class(d, "EmpathyChandler", EMPATHY_TYPE_CHANDLER, &PyEmpathyChandler_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "EmpathyContactList", EMPATHY_TYPE_CONTACT_LIST, &PyEmpathyContactList_Type, NULL);
    pygobject_register_class(d, "EmpathyContactManager", EMPATHY_TYPE_CONTACT_MANAGER, &PyEmpathyContactManager_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(EMPATHY_TYPE_CONTACT_MANAGER);
    pygobject_register_class(d, "EmpathyIdle", EMPATHY_TYPE_IDLE, &PyEmpathyIdle_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(EMPATHY_TYPE_IDLE);
    pygobject_register_class(d, "EmpathyLogManager", EMPATHY_TYPE_LOG_MANAGER, &PyEmpathyLogManager_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(EMPATHY_TYPE_LOG_MANAGER);
    pygobject_register_class(d, "EmpathyTpChat", EMPATHY_TYPE_TP_CHAT, &PyEmpathyTpChat_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "EmpathyTpChatroom", EMPATHY_TYPE_TP_CHATROOM, &PyEmpathyTpChatroom_Type, Py_BuildValue("(O)", &PyEmpathyTpChat_Type));
    pygobject_register_class(d, "EmpathyTpContactList", EMPATHY_TYPE_TP_CONTACT_LIST, &PyEmpathyTpContactList_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "GossipChatroom", GOSSIP_TYPE_CHATROOM, &PyGossipChatroom_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "GossipChatroomManager", GOSSIP_TYPE_CHATROOM_MANAGER, &PyGossipChatroomManager_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CHATROOM_MANAGER);
    pygobject_register_class(d, "GossipConf", GOSSIP_TYPE_CONF, &PyGossipConf_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CONF);
    pygobject_register_class(d, "GossipContact", GOSSIP_TYPE_CONTACT, &PyGossipContact_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "GossipMessage", GOSSIP_TYPE_MESSAGE, &PyGossipMessage_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "GossipPresence", GOSSIP_TYPE_PRESENCE, &PyGossipPresence_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_PRESENCE);
    pygobject_register_class(d, "GossipTelepathyGroup", GOSSIP_TYPE_TELEPATHY_GROUP, &PyGossipTelepathyGroup_Type, Py_BuildValue("(O)", &PyGObject_Type));
}
