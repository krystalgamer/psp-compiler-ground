/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct PyTypeObject { char pad[0xA0]; void (*tp_free)(void *); };
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
int PyArg_ParseTuple(_object *, const char *, ...);
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern _object _Py_NoneStruct;
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) ((o)->ob_refcnt++)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
extern "C" {
extern _object *D_003FB01C;
extern const char D_0031094C[], D_00310950[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyFriction { _object o; float f08; };
}
extern "C" char *kwlist_particles_strategy_friction_type [] __asm__("_ZZN6cognac32particles_strategy_friction_initEPNS_25ParticlesStrategyFrictionEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_friction_type", _Z41__static_initialization_and_destruction_0ii_1C052C);

namespace cognac {
void particles_strategy_friction_dealloc(ParticlesStrategyFriction *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_friction_init(ParticlesStrategyFriction *s, _object *args, _object *kw)
{
    s->f08 = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_0031094C, kwlist_particles_strategy_friction_type, &s->f08) ? 0 : -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_friction_type", _ZN6cognac43particles_strategy_friction_visit_particlesEPNS_25ParticlesStrategyFrictionEP7_object);

namespace cognac {
_object *particles_strategy_friction_reactivated(ParticlesStrategyFriction *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_friction_type()
{
    PyDict_SetItemString(D_003FB01C, D_00310950, PyInt_FromLong(4));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_friction_type", _GLOBAL__I__ZN6cognac39cognac_particles_strategy_friction_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_friction_type", _GLOBAL__D__ZN6cognac39cognac_particles_strategy_friction_typeE);
