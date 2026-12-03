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
}
namespace cognac {
float frame_getLastFrameDuration();
struct V2 { char pad[8]; float x, y; };
struct AGObject { _object o; char pad[0x28 - 8]; };
struct StarShip {
    _object o;
    int f8;
    V2 *vel;
    char pad10[0x28 - 0x10];
    float maxSpeed;
    float mass;
    float thrust;
    float turnRate;
    float angle;
    float friction;
    bool boosting;
    char pad41[3];
    V2 *acc;
    V2 *accOut;
};
}
_object *agobject_move(cognac::AGObject *);
using namespace cognac;
template <class T> inline const T &mn(const T &a, const T &b) { if (b < a) return b; return a; }
template <class T> inline const T &mx(const T &a, const T &b) { if (a < b) return b; return a; }

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/starship_type", _Z13starship_initPN6cognac8StarShipEP7_objectS3_);

_object *starship_move(StarShip *s)
{
    float dt = frame_getLastFrameDuration();
    V2 *v = s->vel;
    V2 *a = s->acc;
    V2 *o = s->accOut;
    a->x -= v->x * s->friction;
    a->y -= v->y * s->friction;
    o->x = a->x / s->mass;
    o->y = a->y / s->mass;
    v->x += o->x * dt;
    v->y += o->y * dt;
    v->x = mx(v->x, -s->maxSpeed);
    v->x = mn(v->x, s->maxSpeed);
    v->y = mx(v->y, -s->maxSpeed);
    v->y = mn(v->y, s->maxSpeed);
    a->x = 0;
    a->y = 0;
    agobject_move((AGObject *)s);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *starship_spinleft(StarShip *s)
{
    s->angle += s->turnRate * frame_getLastFrameDuration();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *starship_spinright(StarShip *s)
{
    s->angle -= s->turnRate * frame_getLastFrameDuration();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *starship_boost(StarShip *s)
{
    if (s->boosting) {
        V2 *a = s->acc;
        a->x = s->thrust * cosf(s->angle * D_0030FFB8);
        a->y = s->thrust * sinf(s->angle * D_0030FFB8);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1BC2B0\n_Z41__static_initialization_and_destruction_0ii_1BC2B0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20cognac_starship_typeE\n_GLOBAL__I__ZN6cognac20cognac_starship_typeE = _GLOBAL__I__Z13starship_initPN6cognac8StarShipEP7_objectS3___asm\n"
            ".globl _GLOBAL__D__ZN6cognac20cognac_starship_typeE\n_GLOBAL__D__ZN6cognac20cognac_starship_typeE = _GLOBAL__D__Z13starship_initPN6cognac8StarShipEP7_objectS3___asm\n");
}
