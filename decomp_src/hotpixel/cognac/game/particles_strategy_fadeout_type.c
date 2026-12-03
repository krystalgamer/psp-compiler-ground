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
extern _object *D_003FD168;
extern const char D_00315EF4[], D_00315F1C[];
extern const float D_00315F28, D_00315F2C;
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategyFadeOut { _object o; float f08, f0c, f10; unsigned char b14; };
}
extern "C" char *kwlist_particles_strategy_fadeout_type [] __asm__("_ZZN6cognac31particles_strategy_fadeout_initEPNS_24ParticlesStrategyFadeOutEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadeout_type", _Z41__static_initialization_and_destruction_0ii_1E3B68);

namespace cognac {
int particles_strategy_fadeout_init(ParticlesStrategyFadeOut *s, _object *args, _object *kw)
{
    s->f08 = D_00315F28;
    s->f10 = D_00315F2C;
    s->f0c = 0;
    if (PyArg_ParseTupleAndKeywords(args, kw, D_00315EF4, kwlist_particles_strategy_fadeout_type, &s->f08, &s->f0c, &s->f10)) {
        s->b14 = 1;
        return 0;
    }
    return -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadeout_type", _ZN6cognac42particles_strategy_fadeout_visit_particlesEPNS_24ParticlesStrategyFadeOutEP7_object);

namespace cognac {
_object *particles_strategy_fadeout_reactivated(ParticlesStrategyFadeOut *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_fadeout_type()
{
    PyDict_SetItemString(D_003FD168, D_00315F1C, PyInt_FromLong(9));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadeout_type", _GLOBAL__I__ZN6cognac38cognac_particles_strategy_fadeout_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_fadeout_type", _GLOBAL__D__ZN6cognac38cognac_particles_strategy_fadeout_typeE);
