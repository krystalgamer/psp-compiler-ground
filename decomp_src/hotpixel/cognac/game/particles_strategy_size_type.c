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
extern _object *D_003FD7D8;
extern const char D_00316624[], D_00316628[];
}
namespace cognac {
struct Particles { char pad[0x34]; float size; };
struct ParticlesStrategySize { _object o; float size; };
}
extern "C" char *size_kwlist[] __asm__("_ZZN6cognac28particles_strategy_size_initEPNS_21ParticlesStrategySizeEP7_objectS3_E6kwlist");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_size_type", _Z41__static_initialization_and_destruction_0ii_1E5ADC);

namespace cognac {
void particles_strategy_size_dealloc(ParticlesStrategySize *s)
{
    s->o.ob_type->tp_free(s);
}
}

namespace cognac {
int particles_strategy_size_init(ParticlesStrategySize *s, _object *args, _object *kw)
{
    s->size = 0;
    return PyArg_ParseTupleAndKeywords(args, kw, D_00316624, size_kwlist, &s->size) ? 0 : -1;
}
}

namespace cognac {
_object *particles_strategy_size_visit_particles(ParticlesStrategySize *s, _object *p)
{
    if (_PyExt_GetObjType(p) != &cognac_particles_type && !PyType_IsSubtype(_PyExt_GetObjType(p), &cognac_particles_type)) {
        Py_INCREF(Py_None);
        return Py_None;
    }
    ((Particles *)p)->size = s->size;
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
_object *particles_strategy_size_reactivated(ParticlesStrategySize *s, _object *p)
{
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_size_type()
{
    PyDict_SetItemString(D_003FD7D8, D_00316628, PyInt_FromLong(0));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_size_type", _GLOBAL__I__ZN6cognac35cognac_particles_strategy_size_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles_strategy_size_type", _GLOBAL__D__ZN6cognac35cognac_particles_strategy_size_typeE);
