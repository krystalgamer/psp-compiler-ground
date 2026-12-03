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
extern _object *D_003FBF1C;
extern const char D_00313A44[];
}
namespace cognac {
struct ParticlesStrategyCentralForce { char pad[0x18]; float (*force)(float); };
int particles_strategy_central_force_init(ParticlesStrategyCentralForce *, _object *, _object *);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_central_spring_type", _Z41__static_initialization_and_destruction_0ii_1D5D80);

namespace cognac {
float force_linear_distance(float d)
{
    return d;
}
}

namespace cognac {
int particles_strategy_central_spring_init(ParticlesStrategyCentralForce *s, _object *a, _object *b)
{
    particles_strategy_central_force_init(s, a, b);
    s->force = force_linear_distance;
    return 0;
}
}

namespace cognac {
void finish_cognac_particles_strategy_central_spring_type()
{
    PyDict_SetItemString(D_003FBF1C, D_00313A44, PyInt_FromLong(4));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_central_spring_type", _GLOBAL__I__ZN6cognac45cognac_particles_strategy_central_spring_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_central_spring_type", _GLOBAL__D__ZN6cognac45cognac_particles_strategy_central_spring_typeE);
