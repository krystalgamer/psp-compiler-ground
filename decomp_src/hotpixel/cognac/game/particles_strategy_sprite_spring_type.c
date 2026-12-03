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
extern _object *D_003FC1A0;
extern const char D_00313CA8[], D_00313CAC[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategySpriteSpring { _object o; float f08; };
}
extern "C" char *kwlist_particles_strategy_sprite_spring_type [] __asm__("_ZZN6cognac37particles_strategy_sprite_spring_initEPNS_29ParticlesStrategySpriteSpringEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_spring_type", _Z41__static_initialization_and_destruction_0ii_1D66DC);

namespace cognac {
void particles_strategy_sprite_spring_dealloc(ParticlesStrategySpriteSpring *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_sprite_spring_init(ParticlesStrategySpriteSpring *s, _object *args, _object *kw)
{
    s->f08 = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_00313CA8, kwlist_particles_strategy_sprite_spring_type, &s->f08) ? 0 : -1;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_spring_type", _ZN6cognac48particles_strategy_sprite_spring_visit_particlesEPNS_29ParticlesStrategySpriteSpringEP7_object);

namespace cognac {
_object *particles_strategy_sprite_spring_reactivated(ParticlesStrategySpriteSpring *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_sprite_spring_type()
{
    PyDict_SetItemString(D_003FC1A0, D_00313CAC, PyInt_FromLong(20));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_spring_type", _GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_spring_type", _GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_spring_typeE);
