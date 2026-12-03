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
extern "C" {
extern const char D_003107F0[];
}
namespace cognac { struct Color { _object o; unsigned char r, g, b, a; }; }
using namespace cognac;

int color_init(Color *c, _object *args, _object *kw)
{
    c->r = 255;
    c->g = 255;
    c->b = 255;
    c->a = 255;
    PyArg_ParseTuple(args, D_003107F0, &c->r, &c->g, &c->b, &c->a);
    return 0;
}

int color_compare(_object *a, _object *b)
{
    unsigned x = *(unsigned *)&((Color *)a)->r;
    unsigned y = *(unsigned *)&((Color *)b)->r;
    return (y < x ? 1 : -1) + (x == y);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/color_type", _Z17color_interpolatePN6cognac5ColorEP7_object);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1C01E4\n_Z41__static_initialization_and_destruction_0ii_1C01E4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac17cognac_color_typeE\n_GLOBAL__I__ZN6cognac17cognac_color_typeE = _GLOBAL__I__Z10color_initPN6cognac5ColorEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac17cognac_color_typeE\n_GLOBAL__D__ZN6cognac17cognac_color_typeE = _GLOBAL__D__Z10color_initPN6cognac5ColorEP7_objectS3_\n");
}
