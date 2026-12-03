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
extern const char D_003107F0[];
}
namespace cognac { struct Color { _object o; unsigned char r, g, b, a; }; }
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/color_type", _Z41__static_initialization_and_destruction_0ii_1C01E4);

int color_init(Color *c, _object *args, _object *kw)
{
    c->r = 255;
    c->g = 255;
    c->b = 255;
    c->a = 255;
    PyArg_ParseTuple(args, D_003107F0, &c->r, &c->g, &c->b, &c->a);
    return 0;
}

int color_compare(_object *a, _object *b)
{
    unsigned x = *(unsigned *)&((Color *)a)->r;
    unsigned y = *(unsigned *)&((Color *)b)->r;
    return (y < x ? 1 : -1) + (x == y);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/color_type", _Z17color_interpolatePN6cognac5ColorEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/color_type", _GLOBAL__I__ZN6cognac17cognac_color_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/color_type", _GLOBAL__D__ZN6cognac17cognac_color_typeE);
