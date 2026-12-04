/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
struct _object;
struct _typeobject;
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
int PyErr_SetString(_object *, const char *);
extern _object *PyExc_TypeError;
int PyArg_ParseTuple(_object *, const char *, ...);
extern const char D_00315988[], D_0031598C[], D_003159D8[];
}
_object *_particles_strategy_interpolate_type(PyTypeObject *, _object *, float, _object *, _object *);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/_particles_strategy_interpolate_type", _Z41__static_initialization_and_destruction_0ii_1E2B10);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/_particles_strategy_interpolate_type", _Z36_particles_strategy_interpolate_typeP11_typeobjectP7_objectfS2_S2_);

_object *_particles_strategy_interpolate(_object *o, float f, _object *a, _object *b)
{
    return _particles_strategy_interpolate_type(o->ob_type, o, f, a, b);
}

_object *particles_strategy_interpolate(_object *self, _object *args)
{
    float f;
    _object *a, *b;
    if (!PyArg_ParseTuple(args, D_00315988, &f, &a, &b)) {
        PyErr_SetString(PyExc_TypeError, D_0031598C);
        return 0;
    }
    if (self->ob_type != a->ob_type || self->ob_type != b->ob_type) {
        PyErr_SetString(PyExc_TypeError, D_003159D8);
        return 0;
    }
    return _particles_strategy_interpolate_type(self->ob_type, self, f, a, b);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/_particles_strategy_interpolate_type", _GLOBAL__I_sentinel);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/_particles_strategy_interpolate_type", _GLOBAL__D_sentinel);
