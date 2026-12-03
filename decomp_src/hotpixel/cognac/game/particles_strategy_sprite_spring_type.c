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
extern _object *D_003FC1A0;
extern const char D_00313CA8[], D_00313CAC[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategySpriteSpring { _object o; float f08; };
}
extern "C" char *kwlist_particles_strategy_sprite_spring_type [] __asm__("_ZZN6cognac37particles_strategy_sprite_spring_initEPNS_29ParticlesStrategySpriteSpringEP7_objectS3_E6kwlist");
using namespace cognac;

namespace cognac {
void particles_strategy_sprite_spring_dealloc(ParticlesStrategySpriteSpring *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_sprite_spring_init(ParticlesStrategySpriteSpring *s, _object *args, _object *kw)
{
    s->f08 = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_00313CA8, kwlist_particles_strategy_sprite_spring_type, &s->f08) ? 0 : -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_spring_type", _ZN6cognac48particles_strategy_sprite_spring_visit_particlesEPNS_29ParticlesStrategySpriteSpringEP7_object);

namespace cognac {
_object *particles_strategy_sprite_spring_reactivated(ParticlesStrategySpriteSpring *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_sprite_spring_type()
{
    PyDict_SetItemString(D_003FC1A0, D_00313CAC, PyInt_FromLong(20));
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1D66DC\n_Z41__static_initialization_and_destruction_0ii_1D66DC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE\n_GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE = _GLOBAL__I__ZN6cognac40particles_strategy_sprite_spring_deallocEPNS_29ParticlesStrategySpriteSpringE\n"
            ".globl _GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE\n_GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE = _GLOBAL__D__ZN6cognac40particles_strategy_sprite_spring_deallocEPNS_29ParticlesStrategySpriteSpringE\n");
}
