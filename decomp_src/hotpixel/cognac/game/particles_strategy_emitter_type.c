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
extern _object *D_003FB540;
extern const char D_00311C7C[], D_00311C84[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyEmitter { _object o; float f08, f0c, f10, f14; };
}
extern "C" char *kwlist_particles_strategy_emitter_type [] __asm__("_ZZN6cognac31particles_strategy_emitter_initEPNS_24ParticlesStrategyEmitterEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_emitter_type", _Z41__static_initialization_and_destruction_0ii_1C92D0);

namespace cognac {
void particles_strategy_emitter_dealloc(ParticlesStrategyEmitter *s)
{
    s->o.ob_type->tp_free(s);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_emitter_type", _ZN6cognac31particles_strategy_emitter_initEPNS_24ParticlesStrategyEmitterEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_emitter_type", _ZN6cognac42particles_strategy_emitter_visit_particlesEPNS_24ParticlesStrategyEmitterEP7_object);

namespace cognac {
_object *particles_strategy_emitter_reactivated(ParticlesStrategyEmitter *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_emitter_type()
{
    PyDict_SetItemString(D_003FB540, D_00311C84, PyInt_FromLong(24));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_emitter_type", _GLOBAL__I__ZN6cognac38cognac_particles_strategy_emitter_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_emitter_type", _GLOBAL__D__ZN6cognac38cognac_particles_strategy_emitter_typeE);
