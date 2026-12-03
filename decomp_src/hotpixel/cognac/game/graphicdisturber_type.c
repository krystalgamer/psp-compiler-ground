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
namespace cognac {
struct Fx {
    virtual ~Fx();
    virtual void unapplyFx();
    virtual void applyFx();
};
struct GraphicDisturber { _object o; Fx *fx; };
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/graphicdisturber_type", _Z21graphicdisturber_initPN6cognac16GraphicDisturberEP7_objectS3_);

_object *graphicdisturber_apply(GraphicDisturber *s)
{
    if (s->fx)
        s->fx->applyFx();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *graphicdisturber_unapply(GraphicDisturber *s)
{
    if (s->fx)
        s->fx->unapplyFx();
    Py_INCREF(Py_None);
    return Py_None;
}

void graphicdisturber_dealloc(GraphicDisturber *s)
{
    graphicdisturber_unapply(s);
    delete s->fx;
    s->o.ob_type->tp_free(s);
}

_object *graphicdisturber_new(_typeobject *type, _object *args, _object *kw)
{
    GraphicDisturber *s = (GraphicDisturber *)type->tp_alloc(type, 0);
    s->fx = 0;
    return (_object *)s;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E52FC\n_Z41__static_initialization_and_destruction_0ii_1E52FC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac28cognac_graphicdisturber_typeE\n_GLOBAL__I__ZN6cognac28cognac_graphicdisturber_typeE = _GLOBAL__I__Z21graphicdisturber_initPN6cognac16GraphicDisturberEP7_objectS3___asm\n"
            ".globl _GLOBAL__D__ZN6cognac28cognac_graphicdisturber_typeE\n_GLOBAL__D__ZN6cognac28cognac_graphicdisturber_typeE = _GLOBAL__D__Z21graphicdisturber_initPN6cognac16GraphicDisturberEP7_objectS3___asm\n");
}
