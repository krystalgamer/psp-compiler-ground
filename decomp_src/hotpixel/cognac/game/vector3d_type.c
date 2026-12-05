/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include <sstream>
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
#define PyInt_Check(op) (_PyExt_GetObjType(op) == &PyInt_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyInt_Type))
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
struct RwV3d { float x, y, z; };
extern "C" {
extern char *vector3d_init_kwlist[] __asm__("_ZZ13vector3d_initPN6cognac8Vector3dEP7_objectS3_E6kwlist");
void *memcpy(void *, const void *, unsigned);
float RwV3dLength(const RwV3d *);
float RwV3dNormalize(RwV3d *, const RwV3d *);
extern const char D_003104D8[], D_003104E0[], D_00310514[];
extern const char D_003105E4[], D_00310610[], D_00310648[], D_00310534[], D_003105C0[];
}
namespace cognac {
extern PyTypeObject cognac_vector3d_type;
struct Vector3d { _object o; RwV3d v; };
}
using namespace cognac;

int vector3d_init(Vector3d *self, _object *args, _object *kw)
{
    self->v.x = 0;
    self->v.y = 0;
    self->v.z = 0;
    _object *obj = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003104D8, vector3d_init_kwlist, &obj, &self->v.y, &self->v.z)) {
        PyErr_Format(PyExc_TypeError, D_00310514);
        return -1;
    }
    if (obj) {
        if (obj->ob_type == &cognac_vector3d_type)
            memcpy(&self->v, &((Vector3d *)obj)->v, sizeof(RwV3d));
        else if (PyFloat_Check(obj))
            self->v.x = PyFloat_AsDouble(obj);
        else if (PyInt_Check(obj))
            self->v.x = PyInt_AsLong(obj);
        else {
            PyErr_Format(PyExc_TypeError, D_003104E0);
            return -1;
        }
    }
    return 0;
}

_object *vector3d_normalize(Vector3d *a)
{
    if (RwV3dNormalize(&a->v, &a->v) == 0) {
        PyErr_Format(PyExc_ValueError, D_00310534);
        return 0;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

struct RwMatrix;
extern "C" {
RwMatrix *RwMatrixCreate(void);
RwMatrix *RwMatrixRotate(RwMatrix *, const RwV3d *, float, int);
RwV3d *RwV3dTransformVector(RwV3d *, const RwV3d *, const RwMatrix *);
int RwMatrixDestroy(RwMatrix *);
extern const RwV3d D_00310550;
extern const char D_0031055C[], D_00310588[];
}
_object *vector3d_rotate2D(Vector3d *a, _object *o)
{
    if (!PyFloat_Check(o))
        PyErr_Format(PyExc_TypeError, D_0031055C);
    RwMatrix *m = RwMatrixCreate();
    RwV3d axis = D_00310550;
    float ang = PyFloat_AsDouble(o);
    m = RwMatrixRotate(m, &axis, ang, 0);
    if (!RwV3dTransformVector(&a->v, &a->v, m)) {
        RwMatrixDestroy(m);
        PyErr_Format(PyExc_ValueError, D_00310588);
        return 0;
    }
    RwMatrixDestroy(m);
    Py_INCREF(Py_None);
    return Py_None;
}


_object *vector3d_scale(Vector3d *a, _object *o)
{
    if (!PyFloat_Check(o))
        PyErr_Format(PyExc_TypeError, D_003105C0);
    float f = PyFloat_AsDouble(o);
    a->v.x *= f;
    a->v.y *= f;
    a->v.z *= f;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *vector3d_norm(Vector3d *a)
{
    return PyFloat_FromDouble(RwV3dLength(&a->v));
}

_object *vector3d_dot_product(Vector3d *a, _object *o)
{
    if (o->ob_type != &cognac_vector3d_type) {
        PyErr_Format(PyExc_TypeError, D_003105E4);
        return 0;
    }
    Vector3d *b = (Vector3d *)o;
    return PyFloat_FromDouble(a->v.x * b->v.x + a->v.y * b->v.y + a->v.z * b->v.z);
}

int vector3d_compare(Vector3d *a, _object *o)
{
    if (o->ob_type != &cognac_vector3d_type) {
        PyErr_Format(PyExc_TypeError, D_003105E4);
        return -1;
    }
    Vector3d *b = (Vector3d *)o;
    if (a->v.x != b->v.x || a->v.y != b->v.y || a->v.z != b->v.z)
        return 1;
    return 0;
}

_object *vector3d_add(Vector3d *a, _object *o)
{
    if (!PyObject_IsInstance(o, &cognac_vector3d_type)) {
        PyErr_SetString(PyExc_TypeError, D_003105E4);
        return 0;
    }
    Vector3d *b = (Vector3d *)o;
    Vector3d *r = (Vector3d *)_PyObject_New(&cognac_vector3d_type);
    r->v.x = a->v.x + b->v.x;
    r->v.y = a->v.y + b->v.y;
    r->v.z = a->v.z + b->v.z;
    return (_object *)r;
}

_object *vector3d_sub(Vector3d *a, _object *o)
{
    if (!PyObject_IsInstance(o, &cognac_vector3d_type)) {
        PyErr_SetString(PyExc_TypeError, D_003105E4);
        return 0;
    }
    Vector3d *b = (Vector3d *)o;
    Vector3d *r = (Vector3d *)_PyObject_New(&cognac_vector3d_type);
    r->v.x = a->v.x - b->v.x;
    r->v.y = a->v.y - b->v.y;
    r->v.z = a->v.z - b->v.z;
    return (_object *)r;
}

_object *vector3d_mul(Vector3d *a, _object *o)
{
    PyTypeObject *t = &cognac_vector3d_type;
    if (PyObject_IsInstance(o, t)) {
        PyErr_SetString(PyExc_NotImplementedError, D_00310610);
        return 0;
    }
    if (!PyFloat_Check(o)) {
        PyErr_SetString(PyExc_TypeError, D_00310648);
        return 0;
    }
    float f = PyFloat_AsDouble(o);
    Vector3d *r = (Vector3d *)_PyObject_New(t);
    r->v.x = a->v.x * f;
    r->v.y = a->v.y * f;
    r->v.z = a->v.z * f;
    return (_object *)r;
}

_object *vector3d_neg(Vector3d *a)
{
    Vector3d *r = (Vector3d *)_PyObject_New(&cognac_vector3d_type);
    r->v.x = -a->v.x;
    r->v.y = -a->v.y;
    r->v.z = -a->v.z;
    return (_object *)r;
}

_object *vector3d_is_null(Vector3d *a)
{
    if (a->v.x == 0 && a->v.y == 0 && a->v.z == 0) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

extern template std::string std::basic_stringbuf<char>::str() const;
extern "C" const char D_00310688[], D_0031068C[], D_003106A0[], D_003106A8[], D_003106B0[];
extern "C" _object *PyString_FromString(const char *);
_object *vector3d_str(Vector3d *a)
{
    std::ostringstream os(D_00310688);
    os << D_0031068C << a->v.x << D_003106A0 << a->v.y << D_003106A8 << a->v.z << D_003106B0;
    std::string s = os.str();
    return PyString_FromString(s.c_str());
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1BF368\n_Z41__static_initialization_and_destruction_0ii_1BF368 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20cognac_vector3d_typeE\n_GLOBAL__I__ZN6cognac20cognac_vector3d_typeE = _GLOBAL__I__Z13vector3d_initPN6cognac8Vector3dEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac20cognac_vector3d_typeE\n_GLOBAL__D__ZN6cognac20cognac_vector3d_typeE = _GLOBAL__D__Z13vector3d_initPN6cognac8Vector3dEP7_objectS3_\n");
}
