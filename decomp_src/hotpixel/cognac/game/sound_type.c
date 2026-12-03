/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0x98 - 0x1C]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
_object *PyFloat_FromDouble(float);
float PyFloat_AsDouble(_object *);
int PyErr_SetString(_object *, const char *);
extern PyTypeObject PyFloat_Type, PyInt_Type;
_object *_PyObject_New(PyTypeObject *);
int PyObject_IsInstance(_object *, PyTypeObject *);
extern _object *PyExc_NotImplementedError, *PyExc_ValueError;
extern _object _Py_TrueStruct, _Py_ZeroStruct;
_object *PyString_FromString(const char *);
_object *PyBool_FromLong(long);
long PyInt_AsLong(_object *);
int PyCallable_Check(_object *);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_TypeError;
int PyArg_ParseTuple(_object *, const char *, ...);
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern _object _Py_NoneStruct;
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
extern "C" { extern const char D_003160C0[], D_003160C4[], D_003160C8[]; extern PyTypeObject PyString_Type; extern _object *PyExc_IOError; const char *PyString_AsString(_object *); }
namespace cognac {
struct PspVag { PspVag(); virtual ~PspVag(); virtual int load(const char *); char pad[0x10]; };
struct Sound { _object o; PspVag *vag; _object *path; };
}
using namespace cognac;

void sound_dealloc(Sound *s)
{
    if (s->vag)
        delete s->vag;
    Py_XDECREF(s->path);
    s->o.ob_type->tp_free(s);
}

_object *sound_new(_typeobject *type, _object *args, _object *kw)
{
    Sound *s = (Sound *)type->tp_alloc(type, 0);
    if (s) {
        s->vag = 0;
        s->path = PyString_FromString(D_003160C0);
        if (!s->path) {
            Py_DECREF(s);
            return 0;
        }
    }
    return (_object *)s;
}

int sound_init(Sound *s, _object *args, _object *kw)
{
    _object *path = 0;
    if (!PyArg_ParseTuple(args, D_003160C4, &PyString_Type, &path))
        return -1;
    if (path) {
        _object *old = s->path;
        s->path = path;
        Py_INCREF(path);
        Py_XDECREF(old);
    }
    s->vag = new PspVag;
    if (s->vag->load(PyString_AsString(s->path))) {
        PyErr_Format(PyExc_IOError, D_003160C8, PyString_AsString(s->path));
        return -1;
    }
    return 0;
}

_object *sound_getPath(Sound *s)
{
    _object *p = s->path;
    Py_INCREF(p);
    return p;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E4344\n_Z41__static_initialization_and_destruction_0ii_1E4344 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac17cognac_sound_typeE\n_GLOBAL__I__ZN6cognac17cognac_sound_typeE = _GLOBAL__I__Z13sound_deallocPN6cognac5SoundE\n"
            ".globl _GLOBAL__D__ZN6cognac17cognac_sound_typeE\n_GLOBAL__D__ZN6cognac17cognac_sound_typeE = _GLOBAL__D__Z13sound_deallocPN6cognac5SoundE\n");
}
