/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <algorithm>

struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0x98 - 0x1C]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
void Rt2dBrushDestroy(void *);
void Rt2dPathDestroy(void *);
extern const char D_003102FC[];
_object *Py_BuildValue(const char *, ...);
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
#include <vector>
namespace cognac {
struct SVGCurveData { char pad[0x70]; float width; };
struct SVGCurve { _object o; std::vector<float> *v08; std::vector<float> *points; std::vector<float> *v10; void *path14; void *path18; SVGCurveData *a; SVGCurveData *b; _object *o24; _object *o28; float f2c; bool flag30, flag31; int pointIndex; float colorThreshold; float thresholdPos; };
int findPoint(SVGCurve *, float &);
int svgcurve_init(SVGCurve *, _object *, _object *);
struct Renderware {
    static Renderware *getInstance();
    char pad0[0x24];
    float vwScale;
    void addTemporaryRef(_object *);
};
extern PyTypeObject cognac_color_type;
struct Vec3Obj {
    _object o;
    float x, y, z;
};
extern PyTypeObject cognac_vector3d_type;
struct SvgColor {
    _object o;
    unsigned char r, g, b, a;
};
}
extern "C" { void *Rt2dBrushCreate(); void *Rt2dPathCreate(); }
using namespace cognac;

void svgcurve_dealloc(SVGCurve *c)
{
    Rt2dBrushDestroy(c->a);
    Rt2dBrushDestroy(c->b);
    Rt2dPathDestroy(c->path14);
    Rt2dPathDestroy(c->path18);
    Py_DECREF(c->o24);
    Py_DECREF(c->o28);
    delete c->v08;
    delete c->points;
    delete c->v10;
    c->o.ob_type->tp_free(c);
}

int cognac::svgcurve_init(SVGCurve *c, _object *args, _object *kw)
{
    c->v08 = new std::vector<float>;
    c->points = new std::vector<float>;
    c->v10 = new std::vector<float>;
    c->a = (SVGCurveData *)Rt2dBrushCreate();
    c->b = (SVGCurveData *)Rt2dBrushCreate();
    c->path14 = Rt2dPathCreate();
    c->path18 = Rt2dPathCreate();
    c->a->width = 0.5f;
    c->b->width = 0.5f;
    c->o24 = _PyObject_New(&cognac_color_type);
    ((SvgColor *)c->o24)->r = 0xFF;
    ((SvgColor *)c->o24)->g = 0xFF;
    ((SvgColor *)c->o24)->b = 0xFF;
    ((SvgColor *)c->o24)->a = 0xFF;
    c->o28 = _PyObject_New(&cognac_color_type);
    ((SvgColor *)c->o28)->r = 0xFF;
    ((SvgColor *)c->o28)->g = 0xFF;
    ((SvgColor *)c->o28)->b = 0xFF;
    ((SvgColor *)c->o28)->a = 0xFF;
    c->f2c = Renderware::getInstance()->vwScale;
    c->flag30 = 0;
    c->flag31 = 0;
    c->colorThreshold = 0;
    c->pointIndex = 0;
    c->v10->clear();
    c->v10->push_back(0.0f);
    return 0;
}

float Poly(float a, float b, float c, float d, float t)
{
    return ((a * t + b) * t + c) * t + d;
}

float PolyDerivative(float a, float b, float c, float d, float t)
{
    return ((a * 3.0f * t + (b + b)) * t) + c;
}

extern "C" { extern const char D_003102EC[]; }
namespace cognac {
_object *svgcurve_addcurve(SVGCurve *c, _object *args)
{
    float x0, y0, ax, ay, bx, by, cx, cy;
    PyArg_ParseTuple(args, D_003102EC, &ax, &ay, &bx, &by, &cx, &cy, &x0, &y0);
    float t1x = (bx - ax) * 3.0f;
    float t2x = (cx - bx) * 3.0f - t1x;
    float t3x = (x0 - ax) - t1x - t2x;
    float t1y = (by - ay) * 3.0f;
    float t2y = (cy - by) * 3.0f - t1y;
    float t3y = (y0 - ay) - t1y - t2y;
    c->v08->push_back(t3x);
    c->v08->push_back(t2x);
    c->v08->push_back(t1x);
    c->v08->push_back(ax);
    c->v08->push_back(t3y);
    c->v08->push_back(t2y);
    c->v08->push_back(t1y);
    c->v08->push_back(ay);
    c->points->push_back(ax);
    c->points->push_back(ay);
    c->points->push_back(bx);
    c->points->push_back(by);
    c->points->push_back(cx);
    c->points->push_back(cy);
    c->points->push_back(x0);
    c->points->push_back(y0);
    c->flag31 = true;
    c->flag30 = true;
    Py_INCREF(Py_None);
    return Py_None;
}
}

extern "C" const char D_003102F8[];
_object *svgcurve_move(SVGCurve *s, _object *args)
{
    float dx, dy;
    PyArg_ParseTuple(args, D_003102F8, &dx, &dy);
    int n = s->v08->size();
    for (int i = 0; i < n; i += 8) {
        (*s->v08)[i + 3] += dx;
        (*s->v08)[i + 7] += dy;
    }
    for (int i = 0; i < n; i += 2) {
        (*s->points)[i] += dx;
        (*s->points)[i + 1] += dy;
    }
    s->flag30 = true;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *svgcurve_getNumControlPoints(SVGCurve *s)
{
    return PyInt_FromLong((int)(s->points->end() - s->points->begin()) / 2);
}

_object *svgcurve_getControlPoint(SVGCurve *c, _object *a)
{
    int i = PyInt_AsLong(a);
    std::vector<float> &p = *c->points;
    return Py_BuildValue(D_003102FC, (double)p[2 * i], (double)p[2 * i + 1]);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/svgcurve_type", _ZN6cognac9findPointEPNS_8SVGCurveERf);

struct RwV3d { float x, y, z; };
namespace cognac {
void svgcurve_computeRwV3dPoint(SVGCurve *c, int i, float t, RwV3d &o)
{
    std::vector<float> &p = *c->v08;
    o.x = Poly(p[8 * i], p[8 * i + 1], p[8 * i + 2], p[8 * i + 3], t);
    o.y = Poly(p[8 * i + 4], p[8 * i + 5], p[8 * i + 6], p[8 * i + 7], t);
}
}

extern "C" const char D_003102FC[];
void ComputeBoundary(SVGCurve *);
_object *svgcurve_getPoint(SVGCurve *c, _object *a)
{
    if (c->flag31)
        ComputeBoundary(c);
    float t = PyFloat_AsDouble(a);
    int i = findPoint(c, t);
    if (i == -1)
        return 0;
    std::vector<float> &p = *c->v08;
    return Py_BuildValue(D_003102FC, (double)Poly(p[8 * i], p[8 * i + 1], p[8 * i + 2], p[8 * i + 3], t), (double)Poly(p[8 * i + 4], p[8 * i + 5], p[8 * i + 6], p[8 * i + 7], t));
}

static inline float PolyDerInl(float a, float b, float c, float d, float t)
{
    return ((a * 3.0f * t + (b + b)) * t) + c;
}
_object *svgcurve_getTangent(SVGCurve *c, _object *a)
{
    if (c->flag31)
        ComputeBoundary(c);
    float t = PyFloat_AsDouble(a);
    int i = findPoint(c, t);
    if (i == -1)
        return 0;
    float u = t;
    int k = 8 * i;
    Vec3Obj *v = (Vec3Obj *)_PyObject_New(&cognac_vector3d_type);
    std::vector<float> &p = *c->v08;
    v->x = PolyDerInl(p[k], p[k + 1], p[k + 2], p[k + 3], u);
    v->y = PolyDerInl(p[k + 4], p[k + 5], p[k + 6], p[k + 7], u);
    v->z = 0;
    return &v->o;
}

int svgcurve_setWidth(SVGCurve *s, _object *v, void *)
{
    s->a->width = PyFloat_AsDouble(v) * 0.5f;
    s->b->width = PyFloat_AsDouble(v) * 0.5f;
    return 0;
}

_object *svgcurve_getWidth(SVGCurve *s, void *)
{
    return PyFloat_FromDouble(s->a->width + s->a->width);
}

int svgcurve_setColorThreshold(SVGCurve *s, _object *v, void *)
{
    float t = PyFloat_AsDouble(v);
    float pos = t;
    int i = findPoint(s, pos);
    if (i == -1) return -1;
        s->colorThreshold = t;
        s->pointIndex = i;
        s->thresholdPos = pos;
        s->flag30 = true;
    return 0;
}

_object *svgcurve_getColorThreshold(SVGCurve *s, void *)
{
    return PyFloat_FromDouble(s->colorThreshold);
}

void svgcurve_cutBezier(float *p, float *l, float *r, float t, float x, float y, float dx, float dy)
{
    float b = t * 0.33333334f;
    float u = 1.0f - t;
    float a = u * 0.33333334f;
    l[0] = p[0];
    l[1] = p[1];
    l[2] = p[0] + t * (p[2] - p[0]);
    l[3] = p[1] + t * (p[3] - p[1]);
    l[4] = x - b * dx;
    l[5] = y - b * dy;
    l[6] = x;
    l[7] = y;
    r[0] = x;
    r[1] = y;
    r[2] = x + a * dx;
    r[3] = y + a * dy;
    r[4] = p[6] - u * (p[6] - p[4]);
    r[5] = p[7] - u * (p[7] - p[5]);
    r[6] = p[6];
    r[7] = p[7];
}

struct RwGlobalsSV {
    char pad0[0x20];
    int (*renderStateSet)(int, int);
};
extern "C" RwGlobalsSV *RwEngineInstance;
extern "C" char *Rt2dDeviceGetCamera();
extern "C" void Rt2dDeviceSetLayerDepth(float);
extern "C" void Rt2dBrushSetRGBA(void *, const void *, const void *, const void *, const void *);
extern "C" void Rt2dPathStroke(void *, void *);
void svgcurve_resetPath(SVGCurve *);
_object *svgcurve_render(SVGCurve *c, _object *)
{
    float lo = *(float *)(Rt2dDeviceGetCamera() + 0x80);
    float hi = *(float *)(Rt2dDeviceGetCamera() + 0x84);
    float depth = std::max(std::min(c->f2c, hi), lo);
    if (c->flag30)
        svgcurve_resetPath(c);
    RwEngineInstance->renderStateSet(8, 1);
    RwEngineInstance->renderStateSet(6, 1);
    Rt2dDeviceSetLayerDepth(depth);
    if (c->colorThreshold > 0) {
        char *col = (char *)c->o24 + 8;
        Rt2dBrushSetRGBA(c->a, col, col, col, col);
        Rt2dPathStroke(c->path14, c->a);
    }
    char *col2 = (char *)c->o28 + 8;
    Rt2dBrushSetRGBA(c->b, col2, col2, col2, col2);
    Rt2dPathStroke(c->path18, c->b);
    Renderware::getInstance()->addTemporaryRef((_object *)c);
    Py_INCREF(Py_None);
    return Py_None;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/svgcurve_type", _Z15ComputeBoundaryPN6cognac8SVGCurveE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/svgcurve_type", _Z18svgcurve_resetPathPN6cognac8SVGCurveE);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1BD920\n_Z41__static_initialization_and_destruction_0ii_1BD920 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20cognac_svgcurve_typeE\n_GLOBAL__I__ZN6cognac20cognac_svgcurve_typeE = _GLOBAL__I__Z16svgcurve_deallocPN6cognac8SVGCurveE\n"
            ".globl _GLOBAL__D__ZN6cognac20cognac_svgcurve_typeE\n_GLOBAL__D__ZN6cognac20cognac_svgcurve_typeE = _GLOBAL__D__Z16svgcurve_deallocPN6cognac8SVGCurveE\n");
}
