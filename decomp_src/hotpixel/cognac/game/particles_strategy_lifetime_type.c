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
extern _object *D_003FA498;
extern const char D_0030FAAC[], D_0030FAD4[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyLifeTime { _object o; float f08, f0c, f10; };
}
extern "C" char *kwlist_particles_strategy_lifetime_type [] __asm__("_ZZN6cognac32particles_strategy_lifetime_initEPNS_25ParticlesStrategyLifeTimeEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _Z41__static_initialization_and_destruction_0ii_1BA5C4);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _ZN6cognac36particles_strategy_lifetime_traverseEPNS_25ParticlesStrategyLifeTimeEPFiP7_objectPvES4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _ZN6cognac33particles_strategy_lifetime_clearEPNS_25ParticlesStrategyLifeTimeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _ZN6cognac35particles_strategy_lifetime_deallocEPNS_25ParticlesStrategyLifeTimeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _ZN6cognac32particles_strategy_lifetime_initEPNS_25ParticlesStrategyLifeTimeEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _ZN6cognac43particles_strategy_lifetime_visit_particlesEPNS_25ParticlesStrategyLifeTimeEP7_object);

namespace cognac {
_object *particles_strategy_lifetime_reactivated(ParticlesStrategyLifeTime *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_lifetime_type()
{
    PyDict_SetItemString(D_003FA498, D_0030FAD4, PyInt_FromLong(9));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _GLOBAL__I__ZN6cognac39cognac_particles_strategy_lifetime_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_lifetime_type", _GLOBAL__D__ZN6cognac39cognac_particles_strategy_lifetime_typeE);
