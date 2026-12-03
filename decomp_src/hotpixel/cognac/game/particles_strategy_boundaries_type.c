/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct _object;
struct PyTypeObject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0xA0 - 0x1C]; void (*tp_free)(void *); };
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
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
#define Py_INCREF(o) ((o)->ob_refcnt++)
#define Py_DECREF(o) do { if (--(o)->ob_refcnt == 0) _PyExt_GetObjType(o)->tp_dealloc(o); } while (0)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
extern "C" {
extern _object *D_003FA5C4;
extern const char D_0030FC38[], D_0030FC40[], D_0030FD48[];
extern const float D_0030FD54, D_0030FD58;
}
namespace cognac {
struct ParticlesStrategyBoundaries { _object o; _object *cb; float f0c, f10, f14, f18; unsigned char b1c; };
}
extern "C" char *kwlist_bounds[] __asm__("_ZZN6cognac34particles_strategy_boundaries_initEPNS_27ParticlesStrategyBoundariesEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _Z41__static_initialization_and_destruction_0ii_1BAB60);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _ZN6cognac35particles_strategy_boundaries_clearEPNS_27ParticlesStrategyBoundariesE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _ZN6cognac38particles_strategy_boundaries_traverseEPNS_27ParticlesStrategyBoundariesEPFiP7_objectPvES4_);

namespace cognac {
void particles_strategy_boundaries_dealloc(ParticlesStrategyBoundaries *s)
{
    _object *cb = s->cb;
    if (cb) {
        s->cb = 0;
        Py_DECREF(cb);
    }
    s->o.ob_type->tp_free(s);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _ZN6cognac34particles_strategy_boundaries_initEPNS_27ParticlesStrategyBoundariesEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _ZN6cognac45particles_strategy_boundaries_visit_particlesEPNS_27ParticlesStrategyBoundariesEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _ZN6cognac48particles_strategy_boundaries_boundariesCallbackEPNS_27ParticlesStrategyBoundariesEP7_object);

namespace cognac {
_object *particles_strategy_boundaries_reactivated(ParticlesStrategyBoundaries *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_boundaries_type()
{
    PyDict_SetItemString(D_003FA5C4, D_0030FD48, PyInt_FromLong(0));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _GLOBAL__I__ZN6cognac41cognac_particles_strategy_boundaries_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_boundaries_type", _GLOBAL__D__ZN6cognac41cognac_particles_strategy_boundaries_typeE);
