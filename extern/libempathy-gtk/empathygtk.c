/* -- THIS FILE IS GENERATED - DO NOT EDIT *//* -*- Mode: C; c-basic-offset: 4 -*- */

#include <Python.h>



#line 3 "empathygtk.override"
#include <Python.h>
#include <pygobject.h>
#include "empathy-contact-dialogs.h"
#include "empathy-contact-widget.h"
#include "empathy-images.h"
#include "empathy-main-window.h"
#include "empathy-status-icon.h"
#include "ephy-spinner.h"
#include "gossip-about-dialog.h"
#include "gossip-account-chooser.h"
#include "gossip-account-widget-generic.h"
#include "gossip-account-widget-jabber.h"
#include "gossip-accounts-dialog.h"
#include "gossip-cell-renderer-expander.h"
#include "gossip-cell-renderer-text.h"
#include "gossip-chat-view.h"
#include "gossip-chat-window.h"
#include "gossip-chat.h"
#include "gossip-chatrooms-window.h"
#include "gossip-contact-groups.h"
#include "gossip-contact-list-store.h"
#include "gossip-contact-list-view.h"
#include "gossip-geometry.h"
#include "gossip-group-chat.h"
#include "gossip-new-chatroom-dialog.h"
#include "gossip-preferences.h"
#include "gossip-presence-chooser.h"
#include "gossip-private-chat.h"
#include "gossip-profile-chooser.h"
#include "gossip-spell-dialog.h"
#include "gossip-spell.h"
#include "gossip-status-presets.h"
#include "gossip-theme-manager.h"
#include "gossip-ui-utils.h"

#define GOSSIP_TYPE_SMILEY 1
#define GOSSIP_TYPE_CONTACT_LIST_STORE_COL 2
#line 46 "empathygtk.c"


/* ---------- types from other modules ---------- */
static PyTypeObject *_PyGObject_Type;
#define PyGObject_Type (*_PyGObject_Type)
static PyTypeObject *_PyGtkWidget_Type;
#define PyGtkWidget_Type (*_PyGtkWidget_Type)
static PyTypeObject *_PyGtkWindow_Type;
#define PyGtkWindow_Type (*_PyGtkWindow_Type)
static PyTypeObject *_PyGtkCellRenderer_Type;
#define PyGtkCellRenderer_Type (*_PyGtkCellRenderer_Type)
static PyTypeObject *_PyGtkCellRendererText_Type;
#define PyGtkCellRendererText_Type (*_PyGtkCellRendererText_Type)
static PyTypeObject *_PyGtkTextView_Type;
#define PyGtkTextView_Type (*_PyGtkTextView_Type)
static PyTypeObject *_PyGtkTreeView_Type;
#define PyGtkTreeView_Type (*_PyGtkTreeView_Type)
static PyTypeObject *_PyGtkTreeStore_Type;
#define PyGtkTreeStore_Type (*_PyGtkTreeStore_Type)
static PyTypeObject *_PyGtkToggleButton_Type;
#define PyGtkToggleButton_Type (*_PyGtkToggleButton_Type)
static PyTypeObject *_PyGtkComboBox_Type;
#define PyGtkComboBox_Type (*_PyGtkComboBox_Type)


/* ---------- forward type declarations ---------- */
PyTypeObject G_GNUC_INTERNAL PyEmpathyStatusIcon_Type;
PyTypeObject G_GNUC_INTERNAL PyEphySpinner_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipAccountChooser_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipCellRendererExpander_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipCellRendererText_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipChat_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipChatView_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipChatWindow_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipContactListStore_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipContactListView_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipGroupChat_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipPresenceChooser_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipPrivateChat_Type;
PyTypeObject G_GNUC_INTERNAL PyGossipThemeManager_Type;

#line 88 "empathygtk.c"



/* ----------- EmpathyStatusIcon ----------- */

static int
_wrap_empathy_status_icon_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "window", NULL };
    PyGObject *window;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:EmpathyStatusIcon.__init__", kwlist, &PyGtkWindow_Type, &window))
        return -1;
    self->obj = (GObject *)empathy_status_icon_new(GTK_WINDOW(window->obj));

    if (!self->obj) {
        PyErr_SetString(PyExc_RuntimeError, "could not create EmpathyStatusIcon object");
        return -1;
    }
    pygobject_register_wrapper((PyObject *)self);
    return 0;
}

PyTypeObject G_GNUC_INTERNAL PyEmpathyStatusIcon_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.StatusIcon",                   /* tp_name */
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
    (initproc)_wrap_empathy_status_icon_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- EphySpinner ----------- */

static int
_wrap_ephy_spinner_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.Spinner.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.Spinner object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_ephy_spinner_start(PyGObject *self)
{
    
    ephy_spinner_start(EPHY_SPINNER(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_ephy_spinner_stop(PyGObject *self)
{
    
    ephy_spinner_stop(EPHY_SPINNER(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_ephy_spinner_set_size(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "size", NULL };
    PyObject *py_size = NULL;
    GtkIconSize size;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:EphySpinner.set_size", kwlist, &py_size))
        return NULL;
    if (pyg_enum_get_value(GTK_TYPE_ICON_SIZE, py_size, (gpointer)&size))
        return NULL;
    
    ephy_spinner_set_size(EPHY_SPINNER(self->obj), size);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyEphySpinner_methods[] = {
    { "start", (PyCFunction)_wrap_ephy_spinner_start, METH_NOARGS,
      NULL },
    { "stop", (PyCFunction)_wrap_ephy_spinner_stop, METH_NOARGS,
      NULL },
    { "set_size", (PyCFunction)_wrap_ephy_spinner_set_size, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyEphySpinner_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.Spinner",                   /* tp_name */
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
    (struct PyMethodDef*)_PyEphySpinner_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_ephy_spinner_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipAccountChooser ----------- */

static int
_wrap_gossip_account_chooser_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.AccountChooser.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.AccountChooser object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_account_chooser_get_can_select_all(PyGObject *self)
{
    int ret;

    
    ret = gossip_account_chooser_get_can_select_all(GOSSIP_ACCOUNT_CHOOSER(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_account_chooser_set_can_select_all(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "can_select_all", NULL };
    int can_select_all;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipAccountChooser.set_can_select_all", kwlist, &can_select_all))
        return NULL;
    
    gossip_account_chooser_set_can_select_all(GOSSIP_ACCOUNT_CHOOSER(self->obj), can_select_all);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_account_chooser_get_has_all_option(PyGObject *self)
{
    int ret;

    
    ret = gossip_account_chooser_get_has_all_option(GOSSIP_ACCOUNT_CHOOSER(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_account_chooser_set_has_all_option(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "has_all_option", NULL };
    int has_all_option;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipAccountChooser.set_has_all_option", kwlist, &has_all_option))
        return NULL;
    
    gossip_account_chooser_set_has_all_option(GOSSIP_ACCOUNT_CHOOSER(self->obj), has_all_option);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipAccountChooser_methods[] = {
    { "get_can_select_all", (PyCFunction)_wrap_gossip_account_chooser_get_can_select_all, METH_NOARGS,
      NULL },
    { "set_can_select_all", (PyCFunction)_wrap_gossip_account_chooser_set_can_select_all, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_has_all_option", (PyCFunction)_wrap_gossip_account_chooser_get_has_all_option, METH_NOARGS,
      NULL },
    { "set_has_all_option", (PyCFunction)_wrap_gossip_account_chooser_set_has_all_option, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipAccountChooser_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.AccountChooser",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipAccountChooser_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_account_chooser_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipCellRendererExpander ----------- */

static int
_wrap_gossip_cell_renderer_expander_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.CellRendererExpander.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.CellRendererExpander object");
        return -1;
    }
    return 0;
}

PyTypeObject G_GNUC_INTERNAL PyGossipCellRendererExpander_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.CellRendererExpander",                   /* tp_name */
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
    (initproc)_wrap_gossip_cell_renderer_expander_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipCellRendererText ----------- */

static int
_wrap_gossip_cell_renderer_text_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.CellRendererText.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.CellRendererText object");
        return -1;
    }
    return 0;
}

PyTypeObject G_GNUC_INTERNAL PyGossipCellRendererText_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.CellRendererText",                   /* tp_name */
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
    (initproc)_wrap_gossip_cell_renderer_text_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipChat ----------- */

static PyObject *
_wrap_gossip_chat_get_window(PyGObject *self)
{
    GossipChatWindow *ret;

    
    ret = gossip_chat_get_window(GOSSIP_CHAT(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_set_window(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "window", NULL };
    PyGObject *window;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChat.set_window", kwlist, &PyGossipChatWindow_Type, &window))
        return NULL;
    
    gossip_chat_set_window(GOSSIP_CHAT(self->obj), GOSSIP_CHAT_WINDOW(window->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_present(PyGObject *self)
{
    
    gossip_chat_present(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_clear(PyGObject *self)
{
    
    gossip_chat_clear(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_scroll_down(PyGObject *self)
{
    
    gossip_chat_scroll_down(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_cut(PyGObject *self)
{
    
    gossip_chat_cut(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_copy(PyGObject *self)
{
    
    gossip_chat_copy(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_paste(PyGObject *self)
{
    
    gossip_chat_paste(GOSSIP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_get_name(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_chat_get_name(GOSSIP_CHAT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_get_tooltip(PyGObject *self)
{
    gchar *ret;

    
    ret = gossip_chat_get_tooltip(GOSSIP_CHAT(self->obj));
    
    if (ret) {
        PyObject *py_ret = PyString_FromString(ret);
        g_free(ret);
        return py_ret;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_get_status_icon_name(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_chat_get_status_icon_name(GOSSIP_CHAT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_get_widget(PyGObject *self)
{
    GtkWidget *ret;

    
    ret = gossip_chat_get_widget(GOSSIP_CHAT(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_is_group_chat(PyGObject *self)
{
    int ret;

    
    ret = gossip_chat_is_group_chat(GOSSIP_CHAT(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_is_connected(PyGObject *self)
{
    int ret;

    
    ret = gossip_chat_is_connected(GOSSIP_CHAT(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_save_geometry(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "x", "y", "w", "h", NULL };
    int x, y, w, h;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"iiii:GossipChat.save_geometry", kwlist, &x, &y, &w, &h))
        return NULL;
    
    gossip_chat_save_geometry(GOSSIP_CHAT(self->obj), x, y, w, h);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_get_id(PyGObject *self)
{
    const gchar *ret;

    
    ret = gossip_chat_get_id(GOSSIP_CHAT(self->obj));
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_should_play_sound(PyGObject *self)
{
    int ret;

    
    ret = gossip_chat_should_play_sound(GOSSIP_CHAT(self->obj));
    
    return PyBool_FromLong(ret);

}

static const PyMethodDef _PyGossipChat_methods[] = {
    { "get_window", (PyCFunction)_wrap_gossip_chat_get_window, METH_NOARGS,
      NULL },
    { "set_window", (PyCFunction)_wrap_gossip_chat_set_window, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "present", (PyCFunction)_wrap_gossip_chat_present, METH_NOARGS,
      NULL },
    { "clear", (PyCFunction)_wrap_gossip_chat_clear, METH_NOARGS,
      NULL },
    { "scroll_down", (PyCFunction)_wrap_gossip_chat_scroll_down, METH_NOARGS,
      NULL },
    { "cut", (PyCFunction)_wrap_gossip_chat_cut, METH_NOARGS,
      NULL },
    { "copy", (PyCFunction)_wrap_gossip_chat_copy, METH_NOARGS,
      NULL },
    { "paste", (PyCFunction)_wrap_gossip_chat_paste, METH_NOARGS,
      NULL },
    { "get_name", (PyCFunction)_wrap_gossip_chat_get_name, METH_NOARGS,
      NULL },
    { "get_tooltip", (PyCFunction)_wrap_gossip_chat_get_tooltip, METH_NOARGS,
      NULL },
    { "get_status_icon_name", (PyCFunction)_wrap_gossip_chat_get_status_icon_name, METH_NOARGS,
      NULL },
    { "get_widget", (PyCFunction)_wrap_gossip_chat_get_widget, METH_NOARGS,
      NULL },
    { "is_group_chat", (PyCFunction)_wrap_gossip_chat_is_group_chat, METH_NOARGS,
      NULL },
    { "is_connected", (PyCFunction)_wrap_gossip_chat_is_connected, METH_NOARGS,
      NULL },
    { "save_geometry", (PyCFunction)_wrap_gossip_chat_save_geometry, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_id", (PyCFunction)_wrap_gossip_chat_get_id, METH_NOARGS,
      NULL },
    { "should_play_sound", (PyCFunction)_wrap_gossip_chat_should_play_sound, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipChat_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.Chat",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipChat_methods, /* tp_methods */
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



/* ----------- GossipChatView ----------- */

static int
_wrap_gossip_chat_view_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.ChatView.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.ChatView object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_chat_view_append_event(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "str", NULL };
    char *str;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipChatView.append_event", kwlist, &str))
        return NULL;
    
    gossip_chat_view_append_event(GOSSIP_CHAT_VIEW(self->obj), str);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_append_button(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "message", "button1", "button2", NULL };
    char *message;
    PyGObject *button1, *button2;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"sO!O!:GossipChatView.append_button", kwlist, &message, &PyGtkWidget_Type, &button1, &PyGtkWidget_Type, &button2))
        return NULL;
    
    gossip_chat_view_append_button(GOSSIP_CHAT_VIEW(self->obj), message, GTK_WIDGET(button1->obj), GTK_WIDGET(button2->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_scroll(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "allow_scrolling", NULL };
    int allow_scrolling;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipChatView.scroll", kwlist, &allow_scrolling))
        return NULL;
    
    gossip_chat_view_scroll(GOSSIP_CHAT_VIEW(self->obj), allow_scrolling);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_scroll_down(PyGObject *self)
{
    
    gossip_chat_view_scroll_down(GOSSIP_CHAT_VIEW(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_get_selection_bounds(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "start", "end", NULL };
    PyObject *py_start, *py_end;
    int ret;
    GtkTextIter *start = NULL, *end = NULL;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"OO:GossipChatView.get_selection_bounds", kwlist, &py_start, &py_end))
        return NULL;
    if (pyg_boxed_check(py_start, GTK_TYPE_TEXT_ITER))
        start = pyg_boxed_get(py_start, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "start should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_end, GTK_TYPE_TEXT_ITER))
        end = pyg_boxed_get(py_end, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "end should be a GtkTextIter");
        return NULL;
    }
    
    ret = gossip_chat_view_get_selection_bounds(GOSSIP_CHAT_VIEW(self->obj), start, end);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_view_clear(PyGObject *self)
{
    
    gossip_chat_view_clear(GOSSIP_CHAT_VIEW(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_find_previous(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "search_criteria", "new_search", NULL };
    char *search_criteria;
    int new_search, ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"si:GossipChatView.find_previous", kwlist, &search_criteria, &new_search))
        return NULL;
    
    ret = gossip_chat_view_find_previous(GOSSIP_CHAT_VIEW(self->obj), search_criteria, new_search);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_view_find_next(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "search_criteria", "new_search", NULL };
    char *search_criteria;
    int new_search, ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"si:GossipChatView.find_next", kwlist, &search_criteria, &new_search))
        return NULL;
    
    ret = gossip_chat_view_find_next(GOSSIP_CHAT_VIEW(self->obj), search_criteria, new_search);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_view_highlight(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "text", NULL };
    char *text;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipChatView.highlight", kwlist, &text))
        return NULL;
    
    gossip_chat_view_highlight(GOSSIP_CHAT_VIEW(self->obj), text);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_copy_clipboard(PyGObject *self)
{
    
    gossip_chat_view_copy_clipboard(GOSSIP_CHAT_VIEW(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_get_irc_style(PyGObject *self)
{
    int ret;

    
    ret = gossip_chat_view_get_irc_style(GOSSIP_CHAT_VIEW(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chat_view_set_irc_style(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "irc_style", NULL };
    int irc_style;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipChatView.set_irc_style", kwlist, &irc_style))
        return NULL;
    
    gossip_chat_view_set_irc_style(GOSSIP_CHAT_VIEW(self->obj), irc_style);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_view_set_is_group_chat(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "is_group_chat", NULL };
    int is_group_chat;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipChatView.set_is_group_chat", kwlist, &is_group_chat))
        return NULL;
    
    gossip_chat_view_set_is_group_chat(GOSSIP_CHAT_VIEW(self->obj), is_group_chat);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipChatView_methods[] = {
    { "append_event", (PyCFunction)_wrap_gossip_chat_view_append_event, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "append_button", (PyCFunction)_wrap_gossip_chat_view_append_button, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "scroll", (PyCFunction)_wrap_gossip_chat_view_scroll, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "scroll_down", (PyCFunction)_wrap_gossip_chat_view_scroll_down, METH_NOARGS,
      NULL },
    { "get_selection_bounds", (PyCFunction)_wrap_gossip_chat_view_get_selection_bounds, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "clear", (PyCFunction)_wrap_gossip_chat_view_clear, METH_NOARGS,
      NULL },
    { "find_previous", (PyCFunction)_wrap_gossip_chat_view_find_previous, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "find_next", (PyCFunction)_wrap_gossip_chat_view_find_next, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "highlight", (PyCFunction)_wrap_gossip_chat_view_highlight, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "copy_clipboard", (PyCFunction)_wrap_gossip_chat_view_copy_clipboard, METH_NOARGS,
      NULL },
    { "get_irc_style", (PyCFunction)_wrap_gossip_chat_view_get_irc_style, METH_NOARGS,
      NULL },
    { "set_irc_style", (PyCFunction)_wrap_gossip_chat_view_set_irc_style, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_is_group_chat", (PyCFunction)_wrap_gossip_chat_view_set_is_group_chat, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipChatView_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.ChatView",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipChatView_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_chat_view_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipChatWindow ----------- */

static int
_wrap_gossip_chat_window_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.ChatWindow.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.ChatWindow object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_chat_window_get_dialog(PyGObject *self)
{
    GtkWidget *ret;

    
    ret = gossip_chat_window_get_dialog(GOSSIP_CHAT_WINDOW(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_window_add_chat(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chat", NULL };
    PyGObject *chat;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChatWindow.add_chat", kwlist, &PyGossipChat_Type, &chat))
        return NULL;
    
    gossip_chat_window_add_chat(GOSSIP_CHAT_WINDOW(self->obj), GOSSIP_CHAT(chat->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_window_remove_chat(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chat", NULL };
    PyGObject *chat;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChatWindow.remove_chat", kwlist, &PyGossipChat_Type, &chat))
        return NULL;
    
    gossip_chat_window_remove_chat(GOSSIP_CHAT_WINDOW(self->obj), GOSSIP_CHAT(chat->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_window_move_chat(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "new_window", "chat", NULL };
    PyGObject *new_window, *chat;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!O!:GossipChatWindow.move_chat", kwlist, &PyGossipChatWindow_Type, &new_window, &PyGossipChat_Type, &chat))
        return NULL;
    
    gossip_chat_window_move_chat(GOSSIP_CHAT_WINDOW(self->obj), GOSSIP_CHAT_WINDOW(new_window->obj), GOSSIP_CHAT(chat->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_window_switch_to_chat(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "chat", NULL };
    PyGObject *chat;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipChatWindow.switch_to_chat", kwlist, &PyGossipChat_Type, &chat))
        return NULL;
    
    gossip_chat_window_switch_to_chat(GOSSIP_CHAT_WINDOW(self->obj), GOSSIP_CHAT(chat->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_window_has_focus(PyGObject *self)
{
    int ret;

    
    ret = gossip_chat_window_has_focus(GOSSIP_CHAT_WINDOW(self->obj));
    
    return PyBool_FromLong(ret);

}

static const PyMethodDef _PyGossipChatWindow_methods[] = {
    { "get_dialog", (PyCFunction)_wrap_gossip_chat_window_get_dialog, METH_NOARGS,
      NULL },
    { "add_chat", (PyCFunction)_wrap_gossip_chat_window_add_chat, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "remove_chat", (PyCFunction)_wrap_gossip_chat_window_remove_chat, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "move_chat", (PyCFunction)_wrap_gossip_chat_window_move_chat, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "switch_to_chat", (PyCFunction)_wrap_gossip_chat_window_switch_to_chat, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "has_focus", (PyCFunction)_wrap_gossip_chat_window_has_focus, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipChatWindow_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.ChatWindow",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipChatWindow_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_chat_window_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipContactListStore ----------- */

static int
pygobject_no_constructor(PyObject *self, PyObject *args, PyObject *kwargs)
{
    gchar buf[512];

    g_snprintf(buf, sizeof(buf), "%s is an abstract widget", self->ob_type->tp_name);
    PyErr_SetString(PyExc_NotImplementedError, buf);
    return -1;
}

static PyObject *
_wrap_gossip_contact_list_store_get_show_offline(PyGObject *self)
{
    int ret;

    
    ret = gossip_contact_list_store_get_show_offline(GOSSIP_CONTACT_LIST_STORE(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_list_store_set_show_offline(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "show_offline", NULL };
    int show_offline;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipContactListStore.set_show_offline", kwlist, &show_offline))
        return NULL;
    
    gossip_contact_list_store_set_show_offline(GOSSIP_CONTACT_LIST_STORE(self->obj), show_offline);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_list_store_get_show_avatars(PyGObject *self)
{
    int ret;

    
    ret = gossip_contact_list_store_get_show_avatars(GOSSIP_CONTACT_LIST_STORE(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_list_store_set_show_avatars(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "show_avatars", NULL };
    int show_avatars;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipContactListStore.set_show_avatars", kwlist, &show_avatars))
        return NULL;
    
    gossip_contact_list_store_set_show_avatars(GOSSIP_CONTACT_LIST_STORE(self->obj), show_avatars);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_list_store_get_is_compact(PyGObject *self)
{
    int ret;

    
    ret = gossip_contact_list_store_get_is_compact(GOSSIP_CONTACT_LIST_STORE(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_list_store_set_is_compact(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "is_compact", NULL };
    int is_compact;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipContactListStore.set_is_compact", kwlist, &is_compact))
        return NULL;
    
    gossip_contact_list_store_set_is_compact(GOSSIP_CONTACT_LIST_STORE(self->obj), is_compact);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_list_store_get_sort_criterium(PyGObject *self)
{
    gint ret;

    
    ret = gossip_contact_list_store_get_sort_criterium(GOSSIP_CONTACT_LIST_STORE(self->obj));
    
    return pyg_enum_from_gtype(GOSSIP_TYPE_CONTACT_LIST_STORE_SORT, ret);
}

static PyObject *
_wrap_gossip_contact_list_store_set_sort_criterium(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "sort_criterium", NULL };
    PyObject *py_sort_criterium = NULL;
    GossipContactListStoreSort sort_criterium;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:GossipContactListStore.set_sort_criterium", kwlist, &py_sort_criterium))
        return NULL;
    if (pyg_enum_get_value(GOSSIP_TYPE_CONTACT_LIST_STORE_SORT, py_sort_criterium, (gpointer)&sort_criterium))
        return NULL;
    
    gossip_contact_list_store_set_sort_criterium(GOSSIP_CONTACT_LIST_STORE(self->obj), sort_criterium);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipContactListStore_methods[] = {
    { "get_show_offline", (PyCFunction)_wrap_gossip_contact_list_store_get_show_offline, METH_NOARGS,
      NULL },
    { "set_show_offline", (PyCFunction)_wrap_gossip_contact_list_store_set_show_offline, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_show_avatars", (PyCFunction)_wrap_gossip_contact_list_store_get_show_avatars, METH_NOARGS,
      NULL },
    { "set_show_avatars", (PyCFunction)_wrap_gossip_contact_list_store_set_show_avatars, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_is_compact", (PyCFunction)_wrap_gossip_contact_list_store_get_is_compact, METH_NOARGS,
      NULL },
    { "set_is_compact", (PyCFunction)_wrap_gossip_contact_list_store_set_is_compact, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "get_sort_criterium", (PyCFunction)_wrap_gossip_contact_list_store_get_sort_criterium, METH_NOARGS,
      NULL },
    { "set_sort_criterium", (PyCFunction)_wrap_gossip_contact_list_store_set_sort_criterium, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipContactListStore_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.ContactListStore",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipContactListStore_methods, /* tp_methods */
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



/* ----------- GossipContactListView ----------- */

static int
_wrap_gossip_contact_list_view_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "store", NULL };
    PyGObject *store;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipContactListView.__init__", kwlist, &PyGossipContactListStore_Type, &store))
        return -1;
    self->obj = (GObject *)gossip_contact_list_view_new(GOSSIP_CONTACT_LIST_STORE(store->obj));

    if (!self->obj) {
        PyErr_SetString(PyExc_RuntimeError, "could not create GossipContactListView object");
        return -1;
    }
    pygobject_register_wrapper((PyObject *)self);
    return 0;
}

static PyObject *
_wrap_gossip_contact_list_view_get_selected_group(PyGObject *self)
{
    gchar *ret;

    
    ret = gossip_contact_list_view_get_selected_group(GOSSIP_CONTACT_LIST_VIEW(self->obj));
    
    if (ret) {
        PyObject *py_ret = PyString_FromString(ret);
        g_free(ret);
        return py_ret;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_list_view_get_group_menu(PyGObject *self)
{
    GtkWidget *ret;

    
    ret = gossip_contact_list_view_get_group_menu(GOSSIP_CONTACT_LIST_VIEW(self->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_contact_list_view_set_filter(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "filter", NULL };
    char *filter;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:GossipContactListView.set_filter", kwlist, &filter))
        return NULL;
    
    gossip_contact_list_view_set_filter(GOSSIP_CONTACT_LIST_VIEW(self->obj), filter);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipContactListView_methods[] = {
    { "get_selected_group", (PyCFunction)_wrap_gossip_contact_list_view_get_selected_group, METH_NOARGS,
      NULL },
    { "get_group_menu", (PyCFunction)_wrap_gossip_contact_list_view_get_group_menu, METH_NOARGS,
      NULL },
    { "set_filter", (PyCFunction)_wrap_gossip_contact_list_view_set_filter, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipContactListView_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.ContactListView",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipContactListView_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_contact_list_view_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipGroupChat ----------- */

static PyObject *
_wrap_gossip_group_chat_get_show_contacts(PyGObject *self)
{
    int ret;

    
    ret = gossip_group_chat_get_show_contacts(GOSSIP_GROUP_CHAT(self->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_group_chat_set_show_contacts(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "show", NULL };
    int show;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"i:GossipGroupChat.set_show_contacts", kwlist, &show))
        return NULL;
    
    gossip_group_chat_set_show_contacts(GOSSIP_GROUP_CHAT(self->obj), show);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_group_chat_set_topic(PyGObject *self)
{
    
    gossip_group_chat_set_topic(GOSSIP_GROUP_CHAT(self->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipGroupChat_methods[] = {
    { "get_show_contacts", (PyCFunction)_wrap_gossip_group_chat_get_show_contacts, METH_NOARGS,
      NULL },
    { "set_show_contacts", (PyCFunction)_wrap_gossip_group_chat_set_show_contacts, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "set_topic", (PyCFunction)_wrap_gossip_group_chat_set_topic, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipGroupChat_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.GroupChat",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipGroupChat_methods, /* tp_methods */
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



/* ----------- GossipPresenceChooser ----------- */

static int
_wrap_gossip_presence_chooser_new(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char* kwlist[] = { NULL };

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,
                                     ":empathygtk.PresenceChooser.__init__",
                                     kwlist))
        return -1;

    pygobject_constructv(self, 0, NULL);
    if (!self->obj) {
        PyErr_SetString(
            PyExc_RuntimeError, 
            "could not create empathygtk.PresenceChooser object");
        return -1;
    }
    return 0;
}

static PyObject *
_wrap_gossip_presence_chooser_is_flashing(PyGObject *self)
{
    int ret;

    
    ret = gossip_presence_chooser_is_flashing(GOSSIP_PRESENCE_CHOOSER(self->obj));
    
    return PyBool_FromLong(ret);

}

static const PyMethodDef _PyGossipPresenceChooser_methods[] = {
    { "is_flashing", (PyCFunction)_wrap_gossip_presence_chooser_is_flashing, METH_NOARGS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipPresenceChooser_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.PresenceChooser",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipPresenceChooser_methods, /* tp_methods */
    (struct PyMemberDef*)0,              /* tp_members */
    (struct PyGetSetDef*)0,  /* tp_getset */
    NULL,                              /* tp_base */
    NULL,                              /* tp_dict */
    (descrgetfunc)0,    /* tp_descr_get */
    (descrsetfunc)0,    /* tp_descr_set */
    offsetof(PyGObject, inst_dict),                 /* tp_dictoffset */
    (initproc)_wrap_gossip_presence_chooser_new,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipPrivateChat ----------- */

PyTypeObject G_GNUC_INTERNAL PyGossipPrivateChat_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.PrivateChat",                   /* tp_name */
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
    (initproc)pygobject_no_constructor,             /* tp_init */
    (allocfunc)0,           /* tp_alloc */
    (newfunc)0,               /* tp_new */
    (freefunc)0,             /* tp_free */
    (inquiry)0              /* tp_is_gc */
};



/* ----------- GossipThemeManager ----------- */

static PyObject *
_wrap_gossip_theme_manager_apply(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "view", "theme", NULL };
    PyGObject *view;
    char *theme;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!s:GossipThemeManager.apply", kwlist, &PyGossipChatView_Type, &view, &theme))
        return NULL;
    
    gossip_theme_manager_apply(GOSSIP_THEME_MANAGER(self->obj), GOSSIP_CHAT_VIEW(view->obj), theme);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_theme_manager_apply_saved(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "view", NULL };
    PyGObject *view;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:GossipThemeManager.apply_saved", kwlist, &PyGossipChatView_Type, &view))
        return NULL;
    
    gossip_theme_manager_apply_saved(GOSSIP_THEME_MANAGER(self->obj), GOSSIP_CHAT_VIEW(view->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_theme_manager_update_show_avatars(PyGObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "view", "show", NULL };
    PyGObject *view;
    int show;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!i:GossipThemeManager.update_show_avatars", kwlist, &PyGossipChatView_Type, &view, &show))
        return NULL;
    
    gossip_theme_manager_update_show_avatars(GOSSIP_THEME_MANAGER(self->obj), GOSSIP_CHAT_VIEW(view->obj), show);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static const PyMethodDef _PyGossipThemeManager_methods[] = {
    { "apply", (PyCFunction)_wrap_gossip_theme_manager_apply, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "apply_saved", (PyCFunction)_wrap_gossip_theme_manager_apply_saved, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "update_show_avatars", (PyCFunction)_wrap_gossip_theme_manager_update_show_avatars, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};

PyTypeObject G_GNUC_INTERNAL PyGossipThemeManager_Type = {
    PyObject_HEAD_INIT(NULL)
    0,                                 /* ob_size */
    "empathygtk.ThemeManager",                   /* tp_name */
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
    (struct PyMethodDef*)_PyGossipThemeManager_methods, /* tp_methods */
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



/* ----------- functions ----------- */

static PyObject *
_wrap_empathy_new_contact_dialog_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:empathy_new_contact_dialog_show", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    empathy_new_contact_dialog_show(GTK_WINDOW(parent->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_empathy_main_window_show(PyObject *self)
{
    GtkWidget *ret;

    
    ret = empathy_main_window_show();
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_about_dialog_new(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_about_dialog_new", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    gossip_about_dialog_new(GTK_WINDOW(parent->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_accounts_dialog_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;
    GtkWidget *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_accounts_dialog_show", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    ret = gossip_accounts_dialog_show(GTK_WINDOW(parent->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_view_get_smiley_image(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "smiley", NULL };
    PyObject *py_smiley = NULL;
    GossipSmiley smiley;
    GdkPixbuf *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:gossip_chat_view_get_smiley_image", kwlist, &py_smiley))
        return NULL;
    if (pyg_enum_get_value(GOSSIP_TYPE_SMILEY, py_smiley, (gpointer)&smiley))
        return NULL;
    
    ret = gossip_chat_view_get_smiley_image(smiley);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_view_get_smiley_text(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "smiley", NULL };
    PyObject *py_smiley = NULL;
    const gchar *ret;
    GossipSmiley smiley;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O:gossip_chat_view_get_smiley_text", kwlist, &py_smiley))
        return NULL;
    if (pyg_enum_get_value(GOSSIP_TYPE_SMILEY, py_smiley, (gpointer)&smiley))
        return NULL;
    
    ret = gossip_chat_view_get_smiley_text(smiley);
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_chat_window_get_default(PyObject *self)
{
    GossipChatWindow *ret;

    
    ret = gossip_chat_window_get_default();
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_chat_get_is_command(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "str", NULL };
    char *str;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_chat_get_is_command", kwlist, &str))
        return NULL;
    
    ret = gossip_chat_get_is_command(str);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_chatrooms_window_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_chatrooms_window_show", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    gossip_chatrooms_window_show(GTK_WINDOW(parent->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_groups_get_all(PyObject *self)
{
    
    gossip_contact_groups_get_all();
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_contact_group_get_expanded(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "group", NULL };
    char *group;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_contact_group_get_expanded", kwlist, &group))
        return NULL;
    
    ret = gossip_contact_group_get_expanded(group);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_contact_group_set_expanded(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "group", "expanded", NULL };
    char *group;
    int expanded;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"si:gossip_contact_group_set_expanded", kwlist, &group, &expanded))
        return NULL;
    
    gossip_contact_group_set_expanded(group, expanded);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_geometry_save(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "name", "x", "y", "w", "h", NULL };
    char *name;
    int x, y, w, h;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"siiii:gossip_geometry_save", kwlist, &name, &x, &y, &w, &h))
        return NULL;
    
    gossip_geometry_save(name, x, y, w, h);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_new_chatroom_dialog_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_new_chatroom_dialog_show", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    gossip_new_chatroom_dialog_show(GTK_WINDOW(parent->obj));
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_preferences_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "parent", NULL };
    PyGObject *parent;
    GtkWidget *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_preferences_show", kwlist, &PyGtkWindow_Type, &parent))
        return NULL;
    
    ret = gossip_preferences_show(GTK_WINDOW(parent->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_presence_chooser_create_menu(PyObject *self)
{
    GtkWidget *ret;

    
    ret = gossip_presence_chooser_create_menu();
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_spell_supported(PyObject *self)
{
    int ret;

    
    ret = gossip_spell_supported();
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_spell_get_language_name(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "code", NULL };
    char *code;
    const gchar *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_spell_get_language_name", kwlist, &code))
        return NULL;
    
    ret = gossip_spell_get_language_name(code);
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_spell_check(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "word", NULL };
    char *word;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_spell_check", kwlist, &word))
        return NULL;
    
    ret = gossip_spell_check(word);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_status_presets_get_all(PyObject *self)
{
    
    gossip_status_presets_get_all();
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_status_presets_reset(PyObject *self)
{
    
    gossip_status_presets_reset();
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_status_presets_get_default_status(PyObject *self)
{
    const gchar *ret;

    
    ret = gossip_status_presets_get_default_status();
    
    if (ret)
        return PyString_FromString(ret);
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_status_presets_clear_default(PyObject *self)
{
    
    gossip_status_presets_clear_default();
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_theme_manager_get(PyObject *self)
{
    GossipThemeManager *ret;

    
    ret = gossip_theme_manager_get();
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_pixbuf_from_icon_name(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "icon_name", "icon_size", NULL };
    char *icon_name;
    PyObject *py_icon_size = NULL;
    GdkPixbuf *ret;
    GtkIconSize icon_size;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"sO:gossip_pixbuf_from_icon_name", kwlist, &icon_name, &py_icon_size))
        return NULL;
    if (pyg_enum_get_value(GTK_TYPE_ICON_SIZE, py_icon_size, (gpointer)&icon_size))
        return NULL;
    
    ret = gossip_pixbuf_from_icon_name(icon_name, icon_size);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_pixbuf_from_smiley(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "type", "icon_size", NULL };
    PyObject *py_type = NULL, *py_icon_size = NULL;
    GdkPixbuf *ret;
    GossipSmiley type;
    GtkIconSize icon_size;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"OO:gossip_pixbuf_from_smiley", kwlist, &py_type, &py_icon_size))
        return NULL;
    if (pyg_enum_get_value(GOSSIP_TYPE_SMILEY, py_type, (gpointer)&type))
        return NULL;
    if (pyg_enum_get_value(GTK_TYPE_ICON_SIZE, py_icon_size, (gpointer)&icon_size))
        return NULL;
    
    ret = gossip_pixbuf_from_smiley(type, icon_size);
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_text_iter_forward_search(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "iter", "str", "match_start", "match_end", "limit", NULL };
    PyObject *py_iter, *py_match_start, *py_match_end, *py_limit;
    char *str;
    int ret;
    GtkTextIter *iter = NULL, *match_start = NULL, *match_end = NULL, *limit = NULL;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"OsOOO:gossip_text_iter_forward_search", kwlist, &py_iter, &str, &py_match_start, &py_match_end, &py_limit))
        return NULL;
    if (pyg_boxed_check(py_iter, GTK_TYPE_TEXT_ITER))
        iter = pyg_boxed_get(py_iter, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "iter should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_match_start, GTK_TYPE_TEXT_ITER))
        match_start = pyg_boxed_get(py_match_start, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "match_start should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_match_end, GTK_TYPE_TEXT_ITER))
        match_end = pyg_boxed_get(py_match_end, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "match_end should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_limit, GTK_TYPE_TEXT_ITER))
        limit = pyg_boxed_get(py_limit, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "limit should be a GtkTextIter");
        return NULL;
    }
    
    ret = gossip_text_iter_forward_search(iter, str, match_start, match_end, limit);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_text_iter_backward_search(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "iter", "str", "match_start", "match_end", "limit", NULL };
    PyObject *py_iter, *py_match_start, *py_match_end, *py_limit;
    char *str;
    int ret;
    GtkTextIter *iter = NULL, *match_start = NULL, *match_end = NULL, *limit = NULL;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"OsOOO:gossip_text_iter_backward_search", kwlist, &py_iter, &str, &py_match_start, &py_match_end, &py_limit))
        return NULL;
    if (pyg_boxed_check(py_iter, GTK_TYPE_TEXT_ITER))
        iter = pyg_boxed_get(py_iter, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "iter should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_match_start, GTK_TYPE_TEXT_ITER))
        match_start = pyg_boxed_get(py_match_start, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "match_start should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_match_end, GTK_TYPE_TEXT_ITER))
        match_end = pyg_boxed_get(py_match_end, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "match_end should be a GtkTextIter");
        return NULL;
    }
    if (pyg_boxed_check(py_limit, GTK_TYPE_TEXT_ITER))
        limit = pyg_boxed_get(py_limit, GtkTextIter);
    else {
        PyErr_SetString(PyExc_TypeError, "limit should be a GtkTextIter");
        return NULL;
    }
    
    ret = gossip_text_iter_backward_search(iter, str, match_start, match_end, limit);
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_window_get_is_visible(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "window", NULL };
    PyGObject *window;
    int ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_window_get_is_visible", kwlist, &PyGtkWindow_Type, &window))
        return NULL;
    
    ret = gossip_window_get_is_visible(GTK_WINDOW(window->obj));
    
    return PyBool_FromLong(ret);

}

static PyObject *
_wrap_gossip_window_present(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "window", "steal_focus", NULL };
    PyGObject *window;
    int steal_focus;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!i:gossip_window_present", kwlist, &PyGtkWindow_Type, &window, &steal_focus))
        return NULL;
    
    gossip_window_present(GTK_WINDOW(window->obj), steal_focus);
    
    Py_INCREF(Py_None);
    return Py_None;
}

static PyObject *
_wrap_gossip_get_toplevel_window(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "widget", NULL };
    PyGObject *widget;
    GtkWindow *ret;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"O!:gossip_get_toplevel_window", kwlist, &PyGtkWidget_Type, &widget))
        return NULL;
    
    ret = gossip_get_toplevel_window(GTK_WIDGET(widget->obj));
    
    /* pygobject_new handles NULL checking */
    return pygobject_new((GObject *)ret);
}

static PyObject *
_wrap_gossip_url_show(PyObject *self, PyObject *args, PyObject *kwargs)
{
    static char *kwlist[] = { "url", NULL };
    char *url;

    if (!PyArg_ParseTupleAndKeywords(args, kwargs,"s:gossip_url_show", kwlist, &url))
        return NULL;
    
    gossip_url_show(url);
    
    Py_INCREF(Py_None);
    return Py_None;
}

const PyMethodDef empathygtk_functions[] = {
    { "empathy_new_contact_dialog_show", (PyCFunction)_wrap_empathy_new_contact_dialog_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "empathy_main_window_show", (PyCFunction)_wrap_empathy_main_window_show, METH_NOARGS,
      NULL },
    { "gossip_about_dialog_new", (PyCFunction)_wrap_gossip_about_dialog_new, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_accounts_dialog_show", (PyCFunction)_wrap_gossip_accounts_dialog_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_chat_view_get_smiley_image", (PyCFunction)_wrap_gossip_chat_view_get_smiley_image, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_chat_view_get_smiley_text", (PyCFunction)_wrap_gossip_chat_view_get_smiley_text, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_chat_window_get_default", (PyCFunction)_wrap_gossip_chat_window_get_default, METH_NOARGS,
      NULL },
    { "gossip_chat_get_is_command", (PyCFunction)_wrap_gossip_chat_get_is_command, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_chatrooms_window_show", (PyCFunction)_wrap_gossip_chatrooms_window_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_contact_groups_get_all", (PyCFunction)_wrap_gossip_contact_groups_get_all, METH_NOARGS,
      NULL },
    { "gossip_contact_group_get_expanded", (PyCFunction)_wrap_gossip_contact_group_get_expanded, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_contact_group_set_expanded", (PyCFunction)_wrap_gossip_contact_group_set_expanded, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_geometry_save", (PyCFunction)_wrap_gossip_geometry_save, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_new_chatroom_dialog_show", (PyCFunction)_wrap_gossip_new_chatroom_dialog_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_preferences_show", (PyCFunction)_wrap_gossip_preferences_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_presence_chooser_create_menu", (PyCFunction)_wrap_gossip_presence_chooser_create_menu, METH_NOARGS,
      NULL },
    { "gossip_spell_supported", (PyCFunction)_wrap_gossip_spell_supported, METH_NOARGS,
      NULL },
    { "gossip_spell_get_language_name", (PyCFunction)_wrap_gossip_spell_get_language_name, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_spell_check", (PyCFunction)_wrap_gossip_spell_check, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_status_presets_get_all", (PyCFunction)_wrap_gossip_status_presets_get_all, METH_NOARGS,
      NULL },
    { "gossip_status_presets_reset", (PyCFunction)_wrap_gossip_status_presets_reset, METH_NOARGS,
      NULL },
    { "gossip_status_presets_get_default_status", (PyCFunction)_wrap_gossip_status_presets_get_default_status, METH_NOARGS,
      NULL },
    { "gossip_status_presets_clear_default", (PyCFunction)_wrap_gossip_status_presets_clear_default, METH_NOARGS,
      NULL },
    { "gossip_theme_manager_get", (PyCFunction)_wrap_gossip_theme_manager_get, METH_NOARGS,
      NULL },
    { "gossip_pixbuf_from_icon_name", (PyCFunction)_wrap_gossip_pixbuf_from_icon_name, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_pixbuf_from_smiley", (PyCFunction)_wrap_gossip_pixbuf_from_smiley, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_text_iter_forward_search", (PyCFunction)_wrap_gossip_text_iter_forward_search, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_text_iter_backward_search", (PyCFunction)_wrap_gossip_text_iter_backward_search, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_window_get_is_visible", (PyCFunction)_wrap_gossip_window_get_is_visible, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_window_present", (PyCFunction)_wrap_gossip_window_present, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_get_toplevel_window", (PyCFunction)_wrap_gossip_get_toplevel_window, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { "gossip_url_show", (PyCFunction)_wrap_gossip_url_show, METH_VARARGS|METH_KEYWORDS,
      NULL },
    { NULL, NULL, 0, NULL }
};


/* ----------- enums and flags ----------- */

void
empathygtk_add_constants(PyObject *module, const gchar *strip_prefix)
{
  pyg_enum_add(module, "Smiley", strip_prefix, GOSSIP_TYPE_SMILEY);
  pyg_enum_add(module, "ContactListStoreSort", strip_prefix, GOSSIP_TYPE_CONTACT_LIST_STORE_SORT);
  pyg_enum_add(module, "ContactListStoreCol", strip_prefix, GOSSIP_TYPE_CONTACT_LIST_STORE_COL);

  if (PyErr_Occurred())
    PyErr_Print();
}

/* initialise stuff extension classes */
void
empathygtk_register_classes(PyObject *d)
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
    if ((module = PyImport_ImportModule("gtk")) != NULL) {
        _PyGtkWidget_Type = (PyTypeObject *)PyObject_GetAttrString(module, "Widget");
        if (_PyGtkWidget_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name Widget from gtk");
            return ;
        }
        _PyGtkWindow_Type = (PyTypeObject *)PyObject_GetAttrString(module, "Window");
        if (_PyGtkWindow_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name Window from gtk");
            return ;
        }
        _PyGtkCellRenderer_Type = (PyTypeObject *)PyObject_GetAttrString(module, "CellRenderer");
        if (_PyGtkCellRenderer_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name CellRenderer from gtk");
            return ;
        }
        _PyGtkCellRendererText_Type = (PyTypeObject *)PyObject_GetAttrString(module, "CellRendererText");
        if (_PyGtkCellRendererText_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name CellRendererText from gtk");
            return ;
        }
        _PyGtkTextView_Type = (PyTypeObject *)PyObject_GetAttrString(module, "TextView");
        if (_PyGtkTextView_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name TextView from gtk");
            return ;
        }
        _PyGtkTreeView_Type = (PyTypeObject *)PyObject_GetAttrString(module, "TreeView");
        if (_PyGtkTreeView_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name TreeView from gtk");
            return ;
        }
        _PyGtkTreeStore_Type = (PyTypeObject *)PyObject_GetAttrString(module, "TreeStore");
        if (_PyGtkTreeStore_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name TreeStore from gtk");
            return ;
        }
        _PyGtkToggleButton_Type = (PyTypeObject *)PyObject_GetAttrString(module, "ToggleButton");
        if (_PyGtkToggleButton_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name ToggleButton from gtk");
            return ;
        }
        _PyGtkComboBox_Type = (PyTypeObject *)PyObject_GetAttrString(module, "ComboBox");
        if (_PyGtkComboBox_Type == NULL) {
            PyErr_SetString(PyExc_ImportError,
                "cannot import name ComboBox from gtk");
            return ;
        }
    } else {
        PyErr_SetString(PyExc_ImportError,
            "could not import gtk");
        return ;
    }


#line 2652 "empathygtk.c"
    pygobject_register_class(d, "EmpathyStatusIcon", EMPATHY_TYPE_STATUS_ICON, &PyEmpathyStatusIcon_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pygobject_register_class(d, "EphySpinner", EPHY_TYPE_SPINNER, &PyEphySpinner_Type, Py_BuildValue("(O)", &PyGtkWidget_Type));
    pyg_set_object_has_new_constructor(EPHY_TYPE_SPINNER);
    pygobject_register_class(d, "GossipAccountChooser", GOSSIP_TYPE_ACCOUNT_CHOOSER, &PyGossipAccountChooser_Type, Py_BuildValue("(O)", &PyGtkComboBox_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_ACCOUNT_CHOOSER);
    pygobject_register_class(d, "GossipCellRendererExpander", GOSSIP_TYPE_CELL_RENDERER_EXPANDER, &PyGossipCellRendererExpander_Type, Py_BuildValue("(O)", &PyGtkCellRenderer_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CELL_RENDERER_EXPANDER);
    pygobject_register_class(d, "GossipCellRendererText", GOSSIP_TYPE_CELL_RENDERER_TEXT, &PyGossipCellRendererText_Type, Py_BuildValue("(O)", &PyGtkCellRendererText_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CELL_RENDERER_TEXT);
    pygobject_register_class(d, "GossipChat", GOSSIP_TYPE_CHAT, &PyGossipChat_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CHAT);
    pygobject_register_class(d, "GossipChatView", GOSSIP_TYPE_CHAT_VIEW, &PyGossipChatView_Type, Py_BuildValue("(O)", &PyGtkTextView_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CHAT_VIEW);
    pygobject_register_class(d, "GossipChatWindow", GOSSIP_TYPE_CHAT_WINDOW, &PyGossipChatWindow_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_CHAT_WINDOW);
    pygobject_register_class(d, "GossipContactListStore", GOSSIP_TYPE_CONTACT_LIST_STORE, &PyGossipContactListStore_Type, Py_BuildValue("(O)", &PyGtkTreeStore_Type));
    pygobject_register_class(d, "GossipContactListView", GOSSIP_TYPE_CONTACT_LIST_VIEW, &PyGossipContactListView_Type, Py_BuildValue("(O)", &PyGtkTreeView_Type));
    pygobject_register_class(d, "GossipGroupChat", GOSSIP_TYPE_GROUP_CHAT, &PyGossipGroupChat_Type, Py_BuildValue("(O)", &PyGossipChat_Type));
    pygobject_register_class(d, "GossipPresenceChooser", GOSSIP_TYPE_PRESENCE_CHOOSER, &PyGossipPresenceChooser_Type, Py_BuildValue("(O)", &PyGtkToggleButton_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_PRESENCE_CHOOSER);
    pygobject_register_class(d, "GossipPrivateChat", GOSSIP_TYPE_PRIVATE_CHAT, &PyGossipPrivateChat_Type, Py_BuildValue("(O)", &PyGossipChat_Type));
    pygobject_register_class(d, "GossipThemeManager", GOSSIP_TYPE_THEME_MANAGER, &PyGossipThemeManager_Type, Py_BuildValue("(O)", &PyGObject_Type));
    pyg_set_object_has_new_constructor(GOSSIP_TYPE_THEME_MANAGER);
}
