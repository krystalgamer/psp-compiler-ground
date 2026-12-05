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
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
namespace cognac { struct AGObject { _object o; _object *p08, *p0c, *p10; int w14, w18, w1c, w20; unsigned char b24; bool b25; unsigned char b26; }; }
using namespace cognac;

void agobject_dealloc(AGObject *a)
{
    Py_XDECREF(a->p08);
    Py_XDECREF(a->p0c);
    Py_XDECREF(a->p10);
    a->o.ob_type->tp_free(a);
}

_object *agobject_new(_typeobject *type, _object *args, _object *kw)
{
    AGObject *s = (AGObject *)type->tp_alloc(type, 0);
    s->p08 = 0;
    s->p0c = 0;
    s->p10 = 0;
    s->b24 = 0;
    s->b25 = 1;
    s->b26 = 1;
    return (_object *)s;
}

extern "C" char *kwlist_agobject[] __asm__("_ZZ13agobject_initPN6cognac8AGObjectEP7_objectS3_E6kwlist");
extern "C" const char D_0031207C[], D_00312084[], D_0031208C[], D_003120D4[];
struct AGV2 { _object o; float x, y; };
static inline _object *newLike(_object *like) { _object *n = _PyObject_New(like->ob_type); n->ob_refcnt++; return n; }

int agobject_init(AGObject *s, _object *args, _object *kw)
{
    _object *a = 0, *b = 0, *c = 0, *t = 0;
    s->w1c = 0x1E0;
    s->w20 = 0x110;
    s->w14 = 0;
    s->w18 = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0031207C, kwlist_agobject, &a, &b, &c, &t)) {
        PyErr_Format(PyExc_ValueError, D_003120D4);
        return -1;
    }
    if (a) {
        Py_XDECREF(s->p08);
        AGV2 *n = (AGV2 *)newLike(a);
        s->p08 = (_object *)n;
        n->x = ((AGV2 *)a)->x;
        n->y = ((AGV2 *)a)->y;
    }
    if (b) {
        Py_XDECREF(s->p0c);
        AGV2 *n = (AGV2 *)newLike(b);
        s->p0c = (_object *)n;
        n->x = ((AGV2 *)b)->x;
        n->y = ((AGV2 *)b)->y;
    }
    if (c) {
        Py_XDECREF(s->p10);
        AGV2 *n = (AGV2 *)newLike(c);
        s->p10 = (_object *)n;
        n->x = ((AGV2 *)c)->x;
        n->y = ((AGV2 *)c)->y;
    }
    if (t) {
        if (!PyArg_ParseTuple(t, D_00312084, &s->w14, &s->w18, &s->w1c, &s->w20)) {
            PyErr_Format(PyExc_ValueError, D_0031208C);
            return -1;
        }
    }
    return 0;
}

namespace cognac {
float frame_getLastFrameDuration();
struct Renderware { static Renderware *getInstance(); int p0, width, height; };
}
using cognac::Renderware;
using cognac::frame_getLastFrameDuration;
extern "C" const float D_003120F0;
_object *agobject_move(AGObject *o)
{
    AGV2 *pos = (AGV2 *)o->p08;
    AGV2 *size = (AGV2 *)o->p10;
    AGV2 *vel = (AGV2 *)o->p0c;
    float dt = frame_getLastFrameDuration();
    int w = Renderware::getInstance()->width;
    int h = Renderware::getInstance()->height;
    o->b24 = 0;
    if (o->b26) {
        bool wrap = o->b25;
        float &px = pos->x;
        float &py = pos->y;
        px += vel->x * dt;
        py += vel->y * dt;
        if (wrap) {
            float hx = size->x * D_003120F0;
            float hy = size->y * D_003120F0;
            if (px - hx >= (float)w) {
                o->b24 = 1;
                px = -hx;
            } else if (px + hx < 0) {
                o->b24 = 1;
                px = (float)(w - 1) + hx;
            }
            if (py - hy >= (float)h) {
                o->b24 = 1;
                py = -hy;
            } else if (py + hy < 0) {
                o->b24 = 1;
                py = (float)(h - 1) + hy;
            }
        }
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" { float sqrtf(float); _object *Py_BuildValue(const char *, ...); extern _object _Py_TrueStruct, _Py_ZeroStruct; extern const char D_003120EC[]; extern const float D_003120F4, D_003120F8; }
struct AGPos { _object o; float x, y; };
struct AGRadius { _object o; float r; };
_object *agobject_collision(AGObject *a, _object *other)
{
    AGObject *b = (AGObject *)other;
    AGPos *pa = (AGPos *)a->p08;
    AGPos *pb = (AGPos *)b->p08;
    AGRadius *ra = (AGRadius *)a->p10;
    AGRadius *rb = (AGRadius *)b->p10;
    float dx = pa->x - pb->x;
    float dy = pa->y - pb->y;
    float d = sqrtf(dx * dx + dy * dy);
    float sum = ra->r * D_003120F4 + rb->r * D_003120F4 - D_003120F8;
    if (d < sum)
        return Py_BuildValue(D_003120EC, &_Py_TrueStruct);
    return Py_BuildValue(D_003120EC, &_Py_ZeroStruct);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1CA048\n_Z41__static_initialization_and_destruction_0ii_1CA048 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20cognac_agobject_typeE\n_GLOBAL__I__ZN6cognac20cognac_agobject_typeE = _GLOBAL__I__Z16agobject_deallocPN6cognac8AGObjectE\n"
            ".globl _GLOBAL__D__ZN6cognac20cognac_agobject_typeE\n_GLOBAL__D__ZN6cognac20cognac_agobject_typeE = _GLOBAL__D__Z16agobject_deallocPN6cognac8AGObjectE\n");
}
