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
extern const char D_0030F84C[];
}
namespace cognac { struct Point { _object o; float x, y; }; }
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/point_type", _Z41__static_initialization_and_destruction_0ii_1BA074);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/point_type", _Z10point_initPN6cognac5PointEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/point_type", _Z11point_printPN6cognac5PointE);

int point_compare(_object *a, _object *b)
{
    Point *p = (Point *)a, *q = (Point *)b;
    float x1 = p->x, y1 = p->y, x2 = q->x, y2 = q->y;
    if (x1 == x2 && y1 == y2)
        return 0;
    return -1;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/point_type", _GLOBAL__I__ZN6cognac17cognac_point_typeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/point_type", _GLOBAL__D__ZN6cognac17cognac_point_typeE);
