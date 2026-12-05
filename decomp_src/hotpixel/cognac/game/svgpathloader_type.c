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
namespace cognac { struct SVGPathLoader { _object o; }; }
using namespace cognac;

void svgpathloader_dealloc(SVGPathLoader *s)
{
    s->o.ob_type->tp_free(s);
}

int svgpathloader_init(_object *s, _object *args, _object *kw)
{
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/svgpathloader_type", _Z21readControlPoint_readP7_objectS0_);

extern "C" int PyList_Size(_object *);
extern "C" _object *PyList_GetItem(_object *, int);
extern "C" _object *Py_BuildValue(const char *, ...);
extern "C" const char D_00315C40[];
namespace cognac {
struct SVGCurve;
extern PyTypeObject cognac_svgcurve_type;
int svgcurve_init(SVGCurve *, _object *, _object *);
void svgcurve_addcurve(SVGCurve *, _object *);
}
_object *readControlPoint_read(_object *, _object *);
namespace cognac {
_object *svgpathloader_loadCurve(_object *a, _object *b)
{
    _object *list = readControlPoint_read(a, b);
    SVGCurve *curve = (SVGCurve *)_PyObject_New(&cognac_svgcurve_type);
    svgcurve_init(curve, 0, 0);
    int n = PyList_Size(list);
    for (int i = 0; i < n; i++) {
        _object *p = PyList_GetItem(list, i);
        _object *x0 = PyList_GetItem(p, 0);
        _object *x1 = PyList_GetItem(p, 1);
        _object *x2 = PyList_GetItem(p, 2);
        _object *x3 = PyList_GetItem(p, 3);
        _object *x4 = PyList_GetItem(p, 4);
        _object *x5 = PyList_GetItem(p, 5);
        _object *x6 = PyList_GetItem(p, 6);
        _object *x7 = PyList_GetItem(p, 7);
        _object *t = Py_BuildValue(D_00315C40, x0, x1, x2, x3, x4, x5, x6, x7);
        svgcurve_addcurve(curve, t);
        Py_DECREF(t);
    }
    Py_DECREF(list);
    return (_object *)curve;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E3280\n_Z41__static_initialization_and_destruction_0ii_1E3280 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac25cognac_svgpathloader_typeE\n_GLOBAL__I__ZN6cognac25cognac_svgpathloader_typeE = _GLOBAL__I__Z21svgpathloader_deallocPN6cognac13SVGPathLoaderE\n"
            ".globl _GLOBAL__D__ZN6cognac25cognac_svgpathloader_typeE\n_GLOBAL__D__ZN6cognac25cognac_svgpathloader_typeE = _GLOBAL__D__Z21svgpathloader_deallocPN6cognac13SVGPathLoaderE\n");
}
