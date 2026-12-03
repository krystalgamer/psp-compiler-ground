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
extern _object *D_003FCDB8;
extern const char D_00315B14[], D_00315B1C[];
}
namespace cognac {
struct V4 { float x, y, z, w; };
struct PartArray { int pad0, count; char pad8[0x14]; V4 *data; };
struct Particles { char pad[0x24]; PartArray *arr; };
struct ParticlesStrategyConstantForce { _object o; float scale, x, y, z; };
}
extern "C" char *cf_kwlist[] __asm__("_ZZN6cognac38particles_strategy_constant_force_initEPNS_30ParticlesStrategyConstantForceEP7_objectS3_E6kwlist");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_constant_force_type", _Z41__static_initialization_and_destruction_0ii_1E2FD0);

namespace cognac {
void particles_strategy_constant_force_dealloc(ParticlesStrategyConstantForce *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_constant_force_init(ParticlesStrategyConstantForce *s, _object *args, _object *kw)
{
    s->scale = 0;
    s->x = 0;
    s->y = 0;
    s->z = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_00315B14, cf_kwlist, &s->scale, &s->x, &s->y, &s->z, 0, 0, 0) ? 0 : -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_constant_force_type", _ZN6cognac49particles_strategy_constant_force_visit_particlesEPNS_30ParticlesStrategyConstantForceEP7_object);

namespace cognac {
_object *particles_strategy_constant_force_reactivated(ParticlesStrategyConstantForce *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_constant_force_type()
{
    PyDict_SetItemString(D_003FCDB8, D_00315B1C, PyInt_FromLong(4));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_constant_force_type", _GLOBAL__I__ZN6cognac45cognac_particles_strategy_constant_force_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_constant_force_type", _GLOBAL__D__ZN6cognac45cognac_particles_strategy_constant_force_typeE);
