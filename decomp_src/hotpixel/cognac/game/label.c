/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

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
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
extern "C" { extern const char D_0030F574[], D_0030F590[], D_0030F4E4[], D_0030F504[], D_0030F52C[], D_0030F54C[]; extern const float D_0030F6B0, D_0030F6B4; }
namespace cognac {
struct Label {
    _object o;
    char pad08[0xC];
    float width, height;
    float w1c, w20;
    float x, y, z;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z41__static_initialization_and_destruction_0ii_1B7C84);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _ZN6cognac12unloadRwFontEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _ZN6cognac16clearRwFontCacheEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z13label_deallocPN6cognac5LabelE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z9label_newP11_typeobjectP7_objectS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z10label_initPN6cognac5LabelEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z10label_movePN6cognac5LabelEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z11label_scalePN6cognac5LabelEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z20label_setBoundingBoxPN6cognac5LabelEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z12label_renderPN6cognac5LabelE);

_object *label_getx(Label *l)
{
    return PyFloat_FromDouble(l->x);
}

_object *label_gety(Label *l)
{
    return PyFloat_FromDouble(l->y);
}

_object *label_getz(Label *l)
{
    return PyFloat_FromDouble(l->z);
}

_object *label_getwidth(Label *l)
{
    return PyFloat_FromDouble(l->width);
}

int label_setwidth(Label *l, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F4E4);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F504);
        return -1;
    }
    float f = PyFloat_AsDouble(v);
    l->width = f;
    l->w1c = f * D_0030F6B0;
    return 0;
}

_object *label_getheight(Label *l)
{
    return PyFloat_FromDouble(l->height);
}

int label_setheight(Label *l, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F52C);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F54C);
        return -1;
    }
    float f = PyFloat_AsDouble(v);
    l->height = f;
    l->w20 = f * D_0030F6B4;
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z17label_setPositionPN6cognac5LabelEP7_objectS3_);

int label_setz(Label *l, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F574);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F590);
        return -1;
    }
    l->z = PyFloat_AsDouble(v);
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z13label_settextPN6cognac5LabelEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z13label_gettextPN6cognac5LabelE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z14label_setColorPN6cognac5LabelEP7_objectPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z14label_getColorPN6cognac5LabelEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z18label_setBackColorPN6cognac5LabelEP7_objectPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z18label_getBackColorPN6cognac5LabelEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z9getRwFontPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _Z17TextureFilterModeP9RwTexturePv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _GLOBAL__I__ZN6cognac19labelInstancesCountE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/label", _GLOBAL__D__ZN6cognac19labelInstancesCountE);
