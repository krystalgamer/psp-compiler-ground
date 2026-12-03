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
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
extern "C" {
extern const char D_0030F058[], D_0030F060[], D_0030F07C[], D_0030F0B8[], D_0030F0D4[];
}
struct RwFrame;
struct RwCamera { int pad; RwFrame *frame; };
struct RwV3d { float x, y, z; };
extern "C" {
RwFrame *RwFrameRotate(RwFrame *, const RwV3d *, float, int);
RwFrame *RwFrameTranslate(RwFrame *, const RwV3d *, int);
void *_rwObjectHasFrameSetFrame(void *, RwFrame *);
extern const RwV3d rotZ __asm__("_ZZN6cognac6Camera23reComputeCameraGeometryEvE9rotationZ");
extern const RwV3d rotX __asm__("_ZZN6cognac6Camera23reComputeCameraGeometryEvE9rotationX");
extern const RwV3d rotY __asm__("_ZZN6cognac6Camera23reComputeCameraGeometryEvE9rotationY");
}
namespace cognac {
struct Camera {
    _object o;
    RwCamera *rw;
    float rx, ry, rz, tx, ty, tz;
    void reComputeCameraGeometry();
};
struct Renderware {
    static Renderware *getInstance();
    void createCamera(RwCamera *&);
    void destroyCamera(RwCamera *);
    void initDefaultCameraGeometry(RwCamera *);
};
}
extern "C" char *kwlist_camera[] __asm__("_ZZN6cognac11camera_initEPNS_6CameraEP7_objectS3_E6kwlist");
using namespace cognac;

namespace cognac {
int camera_init(Camera *c, _object *args, _object *kw)
{
    c->rx = 0;
    c->ry = 0;
    c->rz = 0;
    c->tx = 0;
    c->ty = 0;
    c->tz = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030F058, kwlist_camera, &c->rx, &c->ry, &c->rz, &c->tx, &c->ty, &c->tz))
        return -1;
    Renderware::getInstance()->createCamera(c->rw);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
void camera_dealloc(Camera *c)
{
    Renderware::getInstance()->destroyCamera(c->rw);
    c->o.ob_type->tp_free(c);
}
}

namespace cognac {
_object *camera_get_rotate_x(Camera *c)
{
    return PyFloat_FromDouble(c->rx);
}
}

namespace cognac {
_object *camera_get_rotate_y(Camera *c)
{
    return PyFloat_FromDouble(c->ry);
}
}

namespace cognac {
_object *camera_get_rotate_z(Camera *c)
{
    return PyFloat_FromDouble(c->rz);
}
}

namespace cognac {
_object *camera_get_translate_x(Camera *c)
{
    return PyFloat_FromDouble(c->tx);
}
}

namespace cognac {
_object *camera_get_translate_y(Camera *c)
{
    return PyFloat_FromDouble(c->ty);
}
}

namespace cognac {
_object *camera_get_translate_z(Camera *c)
{
    return PyFloat_FromDouble(c->tz);
}
}

namespace cognac {
int camera_set_rotate_x(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F060);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->rx = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
int camera_set_rotate_y(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F0B8);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->ry = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
int camera_set_rotate_z(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F0D4);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->rz = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
int camera_set_translate_x(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F060);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->tx = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
int camera_set_translate_y(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F0B8);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->ty = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
int camera_set_translate_z(Camera *c, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F0D4);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030F07C);
        return -1;
    }
    c->tz = PyFloat_AsDouble(v);
    c->reComputeCameraGeometry();
    return 0;
}
}

namespace cognac {
void Camera::reComputeCameraGeometry()
{
    Renderware::getInstance()->initDefaultCameraGeometry(rw);
    RwFrame *frame = rw->frame;
    RwFrameRotate(frame, &rotZ, rz, 1);
    RwFrameRotate(frame, &rotX, rx, 1);
    RwFrameRotate(frame, &rotY, ry, 1);
    RwV3d t = {tx, ty, tz};
    RwFrameTranslate(frame, &t, 2);
    _rwObjectHasFrameSetFrame(rw, frame);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B757C\n_Z41__static_initialization_and_destruction_0ii_1B757C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac18cognac_camera_typeE\n_GLOBAL__I__ZN6cognac18cognac_camera_typeE = _GLOBAL__I__ZN6cognac11camera_initEPNS_6CameraEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac18cognac_camera_typeE\n_GLOBAL__D__ZN6cognac18cognac_camera_typeE = _GLOBAL__D__ZN6cognac11camera_initEPNS_6CameraEP7_objectS3_\n");
}
