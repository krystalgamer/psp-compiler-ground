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
extern _object *D_003FCAC0;
extern const char D_00315164[], D_0031516C[];
extern const float D_00315178, D_0031517C;
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyFadeIn { _object o; float f08, f0c, f10; unsigned char b14; };
}
extern "C" char *kwlist_particles_strategy_fadein_type [] __asm__("_ZZN6cognac30particles_strategy_fadein_initEPNS_23ParticlesStrategyFadeInEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadein_type", _Z41__static_initialization_and_destruction_0ii_1E082C);

namespace cognac {
int particles_strategy_fadein_init(ParticlesStrategyFadeIn *s, _object *args, _object *kw)
{
    s->f08 = D_00315178;
    s->f10 = D_0031517C;
    s->f0c = 0;
    if (PyArg_ParseTupleAndKeywords(args, kw, D_00315164, kwlist_particles_strategy_fadein_type, &s->f08, &s->f0c, &s->f10)) {
        s->b14 = 1;
        return 0;
    }
    return -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadein_type", _ZN6cognac41particles_strategy_fadein_visit_particlesEPNS_23ParticlesStrategyFadeInEP7_object);

namespace cognac {
_object *particles_strategy_fadein_reactivated(ParticlesStrategyFadeIn *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_fadein_type()
{
    PyDict_SetItemString(D_003FCAC0, D_0031516C, PyInt_FromLong(9));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadein_type", _GLOBAL__I__ZN6cognac37cognac_particles_strategy_fadein_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadein_type", _GLOBAL__D__ZN6cognac37cognac_particles_strategy_fadein_typeE);
