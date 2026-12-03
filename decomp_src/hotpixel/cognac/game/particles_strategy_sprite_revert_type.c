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
extern _object *D_003F9B2C;
extern const char D_0030EF08[], D_0030EF58[], D_0030EF0C[], D_0030EF28[];
}
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategySpriteRevert { _object o; float f08, f0c; };
}
extern "C" char *kwlist_particles_strategy_sprite_revert_type [] __asm__("_ZZN6cognac37particles_strategy_sprite_revert_initEPNS_29ParticlesStrategySpriteRevertEP7_objectS3_E6kwlist");
using namespace cognac;

namespace cognac {
void particles_strategy_sprite_revert_dealloc(ParticlesStrategySpriteRevert *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_sprite_revert_init(ParticlesStrategySpriteRevert *s, _object *args, _object *kw)
{
    s->f08 = 0;
    PyArg_ParseTupleAndKeywords(args, kw, D_0030EF08, kwlist_particles_strategy_sprite_revert_type, &s->f08);
    s->f0c = s->f08;
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac48particles_strategy_sprite_revert_visit_particlesEPNS_29ParticlesStrategySpriteRevertEP7_object);

namespace cognac {
_object *particles_strategy_sprite_revert_get_frame(ParticlesStrategySpriteRevert *s, void *)
{
    return PyFloat_FromDouble(s->f08);
}
}

namespace cognac {
int particles_strategy_sprite_revert_set_frame(ParticlesStrategySpriteRevert *s, _object *v, void *closure)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030EF0C);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030EF28);
        return -1;
    }
    s->f0c = s->f08 = PyFloat_AsDouble(v);
    return 0;
}
}

namespace cognac {
_object *particles_strategy_sprite_revert_reactivated(ParticlesStrategySpriteRevert *s, _object *p)
{
    s->f0c = s->f08;
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_sprite_revert_type()
{
    PyDict_SetItemString(D_003F9B2C, D_0030EF58, PyInt_FromLong(18));
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B7128\n_Z41__static_initialization_and_destruction_0ii_1B7128 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE\n_GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE = _GLOBAL__I__ZN6cognac40particles_strategy_sprite_revert_deallocEPNS_29ParticlesStrategySpriteRevertE\n"
            ".globl _GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE\n_GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE = _GLOBAL__D__ZN6cognac40particles_strategy_sprite_revert_deallocEPNS_29ParticlesStrategySpriteRevertE\n");
}
