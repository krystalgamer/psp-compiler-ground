/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct PyMD { const char *n; void *f; int fl; const char *d; };
extern PyMD sentinel, particles_strategy_methods[];
/* STAND-IN: original dynamic init of particles_strategy_methods[1] = sentinel (data lives in asm); object kept out of .bss */
struct SInit { SInit() { PyMD *p = particles_strategy_methods; p[1] = sentinel; } };
static SInit sinit __attribute__((section(".discard.data")));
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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E2B10\n_Z41__static_initialization_and_destruction_0ii_1E2B10 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_sentinel\n_GLOBAL__I_sentinel = _GLOBAL__I__Z36_particles_strategy_interpolate_typeP11_typeobjectP7_objectfS2_S2___asm\n"
            ".globl _GLOBAL__D_sentinel\n_GLOBAL__D_sentinel = _GLOBAL__D__Z36_particles_strategy_interpolate_typeP11_typeobjectP7_objectfS2_S2___asm\n");
}
