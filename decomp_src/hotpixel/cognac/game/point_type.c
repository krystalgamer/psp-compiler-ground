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
extern "C" {
extern const char D_0030F84C[];
}
namespace cognac { struct Point { _object o; float x, y; }; }
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
extern const char D_0030F85C[], D_0030F864[], D_0030F8AC[];
extern const char fn_point_print[] __asm__("_ZZ11point_printPN6cognac5PointEE8__func__");
}
using namespace cognac;

int point_init(Point *p, _object *args, _object *)
{
    float x = 0, y = 0;
    p->x = 0;
    p->y = 0;
    if (PyArg_ParseTuple(args, D_0030F84C, &x, &y)) {
        p->x = x;
        p->y = y;
    }
    return 0;
}

_object *point_print(Point *p)
{
    zs::PspZslideLog::getInstance()->log(D_0030F85C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F864, 0x1A, fn_point_print, D_0030F8AC, (double)p->x, (double)p->y);
    Py_INCREF(Py_None);
    return Py_None;
}

int point_compare(_object *a, _object *b)
{
    Point *p = (Point *)a, *q = (Point *)b;
    float x1 = p->x, y1 = p->y, x2 = q->x, y2 = q->y;
    if (x1 == x2 && y1 == y2)
        return 0;
    return -1;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1BA074\n_Z41__static_initialization_and_destruction_0ii_1BA074 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac17cognac_point_typeE\n_GLOBAL__I__ZN6cognac17cognac_point_typeE = _GLOBAL__I__Z10point_initPN6cognac5PointEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac17cognac_point_typeE\n_GLOBAL__D__ZN6cognac17cognac_point_typeE = _GLOBAL__D__Z10point_initPN6cognac5PointEP7_objectS3_\n");
}
