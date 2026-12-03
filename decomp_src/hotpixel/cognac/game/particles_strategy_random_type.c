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
extern _object *D_003FA0C4;
extern const char D_0030F7A8[], D_0030F7BC[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyRandom { _object o; float f08, f0c, f10; };
}
extern "C" char *kwlist_particles_strategy_random_type [] __asm__("_ZZN6cognac30particles_strategy_random_initEPNS_23ParticlesStrategyRandomEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _Z41__static_initialization_and_destruction_0ii_1B9D70);

namespace cognac {
int particles_strategy_random_init(ParticlesStrategyRandom *s, _object *args, _object *kw)
{
    s->f08 = 0;
    s->f0c = 0;
    s->f10 = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_0030F7A8, kwlist_particles_strategy_random_type, &s->f08, &s->f0c, &s->f10) ? 0 : -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _ZN6cognac41particles_strategy_random_visit_particlesEPNS_23ParticlesStrategyRandomEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _ZN6cognac34particles_strategy_random_get_biasEPNS_23ParticlesStrategyRandomEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _ZN6cognac34particles_strategy_random_set_biasEPNS_23ParticlesStrategyRandomEP7_objectPv);

namespace cognac {
_object *particles_strategy_random_reactivated(ParticlesStrategyRandom *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_random_type()
{
    PyDict_SetItemString(D_003FA0C4, D_0030F7BC, PyInt_FromLong(4));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _GLOBAL__I__ZN6cognac37cognac_particles_strategy_random_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_random_type", _GLOBAL__D__ZN6cognac37cognac_particles_strategy_random_typeE);
