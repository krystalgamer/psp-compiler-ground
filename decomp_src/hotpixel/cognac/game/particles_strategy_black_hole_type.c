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
extern _object *D_003FB808;
extern const char D_00311F4C[];
}
namespace cognac { /* STAND-IN: enum field gives it its own alias set, which orders the sched2 stores like the original */
enum StallE { SE0 }; struct ParticlesStrategyBlackHole { _object o; char pad0[0x14]; int f1C; StallE f20; bool f24; float f28; float f2C; _object *cb2; _object *cb; }; }
using namespace cognac;

namespace cognac {
struct ParticlesStrategyCentralForce;
struct Vector3d;
int particles_strategy_central_force_init(ParticlesStrategyCentralForce *, _object *, _object *);
extern PyTypeObject cognac_vector3d_type;
}
extern "C" _object *PyTuple_New(int);
extern "C" const float D_00311F58;
int vector3d_init(cognac::Vector3d *, _object *, _object *);
namespace cognac {
int particles_strategy_central_black_hole_init(ParticlesStrategyBlackHole *s, _object *a, _object *b)
{
    particles_strategy_central_force_init((ParticlesStrategyCentralForce *)s, a, b);
    s->f1C = 0;
    s->cb2 = _PyObject_New(&cognac_vector3d_type);
    vector3d_init((Vector3d *)s->cb2, PyTuple_New(0), 0);
    s->f20 = SE0;
    s->f24 = 0;
    s->f28 = D_00311F58;
    s->f2C = D_00311F58;
    s->cb = Py_None;
    Py_INCREF(Py_None);
    return 0;
}
}

namespace cognac {
int particles_strategy_black_hole_traverse(ParticlesStrategyBlackHole *s, int (*visit)(_object *, void *), void *arg)
{
    if (s->cb) {
        int err = visit(s->cb, arg);
        if (err)
            return err;
    }
    return 0;
}
}

namespace cognac {
int particles_strategy_black_hole_clear(ParticlesStrategyBlackHole *s)
{
    _object *tmp = s->cb;
    if (tmp) {
        s->cb = 0;
        Py_DECREF(tmp);
    }
    return 0;
}
}

namespace cognac {
void particles_strategy_black_hole_dealloc(ParticlesStrategyBlackHole *s)
{
    _object *cb = s->cb; if (cb) { s->cb = 0; Py_DECREF(cb); } if (s->cb2) { _object *c = s->cb2; s->cb2 = 0; Py_DECREF(c); }
    s->o.ob_type->tp_free(s);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_black_hole_type", _ZN6cognac45particles_strategy_black_hole_visit_particlesEPNS_26ParticlesStrategyBlackHoleEP7_object);

namespace cognac {
void finish_cognac_particles_strategy_black_hole_type()
{
    PyDict_SetItemString(D_003FB808, D_00311F4C, PyInt_FromLong(4));
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1C9A6C\n_Z41__static_initialization_and_destruction_0ii_1C9A6C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac41cognac_particles_strategy_black_hole_typeE\n_GLOBAL__I__ZN6cognac41cognac_particles_strategy_black_hole_typeE = _GLOBAL__I__ZN6cognac42particles_strategy_central_black_hole_initEPNS_26ParticlesStrategyBlackHoleEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac41cognac_particles_strategy_black_hole_typeE\n_GLOBAL__D__ZN6cognac41cognac_particles_strategy_black_hole_typeE = _GLOBAL__D__ZN6cognac42particles_strategy_central_black_hole_initEPNS_26ParticlesStrategyBlackHoleEP7_objectS3_\n");
}
