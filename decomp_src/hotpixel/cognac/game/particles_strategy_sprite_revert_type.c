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
extern _object *D_003F9B2C;
extern const char D_0030EF08[], D_0030EF58[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategySpriteRevert { _object o; float f08; };
}
extern "C" char *kwlist_particles_strategy_sprite_revert_type [] __asm__("_ZZN6cognac37particles_strategy_sprite_revert_initEPNS_29ParticlesStrategySpriteRevertEP7_objectS3_E6kwlist");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _Z41__static_initialization_and_destruction_0ii_1B7128);

namespace cognac {
void particles_strategy_sprite_revert_dealloc(ParticlesStrategySpriteRevert *s)
{
    s->o.ob_type->tp_free(s);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac37particles_strategy_sprite_revert_initEPNS_29ParticlesStrategySpriteRevertEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac48particles_strategy_sprite_revert_visit_particlesEPNS_29ParticlesStrategySpriteRevertEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac42particles_strategy_sprite_revert_get_frameEPNS_29ParticlesStrategySpriteRevertEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac42particles_strategy_sprite_revert_set_frameEPNS_29ParticlesStrategySpriteRevertEP7_objectPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _ZN6cognac44particles_strategy_sprite_revert_reactivatedEPNS_29ParticlesStrategySpriteRevertEP7_object);

namespace cognac {
void finish_cognac_particles_strategy_sprite_revert_type()
{
    PyDict_SetItemString(D_003F9B2C, D_0030EF58, PyInt_FromLong(18));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _GLOBAL__I__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_sprite_revert_type", _GLOBAL__D__ZN6cognac44cognac_particles_strategy_sprite_revert_typeE);
