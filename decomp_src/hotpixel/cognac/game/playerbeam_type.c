/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0x98 - 0x1C]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
_object *PyFloat_FromDouble(float);
float PyFloat_AsDouble(_object *);
int PyErr_SetString(_object *, const char *);
extern PyTypeObject PyFloat_Type, PyInt_Type;
_object *_PyObject_New(PyTypeObject *);
int PyObject_IsInstance(_object *, PyTypeObject *);
extern _object *PyExc_NotImplementedError, *PyExc_ValueError;
extern _object _Py_TrueStruct, _Py_ZeroStruct;
_object *PyString_FromString(const char *);
_object *PyBool_FromLong(long);
long PyInt_AsLong(_object *);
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
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
extern "C" {
float cosf(float);
float sinf(float);
extern const float D_0030FFB8;
extern const char D_0031602C[], D_00316034[], D_0031603C[];
}
extern "C" float sqrtf(float);
namespace cognac {
float frame_getLastFrameDuration();
struct V2 { char pad[8]; float x, y; };
struct AGObject { _object o; };
struct PlayerBeam {
    _object o;
    V2 *pos;
    V2 *vel;
    V2 *v10;
    int i14, i18, i1c, i20;
    bool b24, b25, b26;
    char pad27;
    float dist;
    float maxDist;
    bool hit;
};
}
_object *agobject_move(cognac::AGObject *);
using namespace cognac;

extern "C" char *kwlist_playerbeam[] __asm__("_ZZ15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3_E6kwlist");
static inline V2 *newV2(_object *like) { _object *n = _PyObject_New(like->ob_type); n->ob_refcnt++; return (V2 *)n; }

int playerbeam_init(PlayerBeam *s, _object *args, _object *kw)
{
    _object *a = 0, *b = 0, *c = 0, *t = 0;
    s->b25 = 1;
    s->b24 = 0;
    s->maxDist = 0;
    s->b26 = 1;
    s->i1c = 0x1E0;
    s->i20 = 0x110;
    s->hit = 0;
    s->dist = 0;
    s->i14 = 0;
    s->i18 = 0;
    PyArg_ParseTupleAndKeywords(args, kw, D_0031602C, kwlist_playerbeam, &a, &b, &c, &s->maxDist, &t);
    Py_XDECREF(s->pos);
    s->pos = newV2(a);
    if (a) { s->pos->x = ((V2 *)a)->x; s->pos->y = ((V2 *)a)->y; } else { s->pos->x = 0; s->pos->y = 0; }
    Py_XDECREF(s->vel);
    s->vel = newV2(b);
    if (b) { s->vel->x = ((V2 *)b)->x; s->vel->y = ((V2 *)b)->y; } else { s->vel->x = 0; s->vel->y = 0; }
    Py_XDECREF(s->v10);
    s->v10 = newV2(c);
    if (c) { s->v10->x = ((V2 *)c)->x; s->v10->y = ((V2 *)c)->y; } else { s->v10->x = 0; s->v10->y = 0; }
    if (t) {
        if (!PyArg_ParseTuple(t, D_00316034, &s->i14, &s->i18, &s->i1c, &s->i20)) {
            PyErr_Format(PyExc_ValueError, D_0031603C);
            return -1;
        }
    }
    return 0;
}

_object *playerbeam_move(PlayerBeam *b)
{
    float dt = frame_getLastFrameDuration();
    V2 *v = b->vel;
    float vx = v->x * dt;
    float vy = v->y * dt;
    b->dist += sqrtf(vx * vx + vy * vy);
    agobject_move((AGObject *)b);
    if (b->dist > b->maxDist)
        b->hit = true;
    else
        b->hit = false;
    Py_INCREF(Py_None);
    return Py_None;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E3F8C\n_Z41__static_initialization_and_destruction_0ii_1E3F8C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac22cognac_playerbeam_typeE\n_GLOBAL__I__ZN6cognac22cognac_playerbeam_typeE = _GLOBAL__I__Z15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac22cognac_playerbeam_typeE\n_GLOBAL__D__ZN6cognac22cognac_playerbeam_typeE = _GLOBAL__D__Z15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3_\n");
}
