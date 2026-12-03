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
extern _object *D_003FB67C;
extern const char D_00311D4C[], D_00311D50[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyPulse { _object o; float f08, f0c, f10, f14, f18; };
}
extern "C" char *kwlist_particles_strategy_pulse_type [] __asm__("_ZZN6cognac29particles_strategy_pulse_initEPNS_22ParticlesStrategyPulseEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_pulse_type", _Z41__static_initialization_and_destruction_0ii_1C9784);

namespace cognac {
void particles_strategy_pulse_dealloc(ParticlesStrategyPulse *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_pulse_init(ParticlesStrategyPulse *s, _object *args, _object *kw)
{
    s->f08 = 0;
    s->f0c = 0;
    s->f10 = 0;
    if (PyArg_ParseTupleAndKeywords(args, kw, D_00311D4C, kwlist_particles_strategy_pulse_type, &s->f08, &s->f0c)) {
        s->f18 = 0;
        return 0;
    }
    return -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_pulse_type", _ZN6cognac40particles_strategy_pulse_visit_particlesEPNS_22ParticlesStrategyPulseEP7_object);

namespace cognac {
_object *particles_strategy_pulse_reactivated(ParticlesStrategyPulse *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_pulse_type()
{
    PyDict_SetItemString(D_003FB67C, D_00311D50, PyInt_FromLong(2));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_pulse_type", _GLOBAL__I__ZN6cognac36cognac_particles_strategy_pulse_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_pulse_type", _GLOBAL__D__ZN6cognac36cognac_particles_strategy_pulse_typeE);
