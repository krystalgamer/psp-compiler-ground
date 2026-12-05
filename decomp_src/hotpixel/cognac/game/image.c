/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>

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
_object *PyString_FromString(const char *);
_object *RtPNGImageRead(const char *);
_object *RwTextureRead(const char *, const char *);
}
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
#define PyInt_Check(op) (_PyExt_GetObjType(op) == &PyInt_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyInt_Type))
extern "C" { extern const char D_0030A170[], D_0030A18C[], D_0030A1B0[], D_0030A1CC[], D_0030A1F0[], D_0030A20C[], D_0030A2CC[], D_0030A2EC[], D_0030A318[], D_0030A338[], D_0030A230[], D_0030A250[], D_0030A0E0[], D_0030A100[], D_0030A128[], D_0030A148[], D_0030A278[], D_0030A29C[]; }
extern "C" const char D_0030A0D4[];
extern "C" const char D_00309EC4[], D_00309E80[], D_00309E48[], D_00309E24[], D_00309DEC[], D_00309DB4[], D_00309D68[], D_00309D1C[], D_00309CD0[], D_00309C7C[], D_00309CB8[];
extern "C" char *image_move_kwlist[] __asm__("_ZZ10image_movePN6cognac5ImageEP7_objectS3_E6kwlist");
extern "C" char *image_scale_kwlist[] __asm__("_ZZ11image_scalePN6cognac5ImageEP7_objectS3_E6kwlist");
extern "C" char *image_setPosition_kwlist[] __asm__("_ZZ17image_setPositionPN6cognac5ImageEP7_objectS3_E6kwlist");
struct RwImage { int pad0; int width, height, depth, stride; unsigned char *pixels; void *palette; };
extern "C" RwImage *RwImageCreate(int, int, int);
extern "C" int RwImageFindRasterFormat(RwImage *, int, int *, int *, int *, int *);
struct RwTexture;
struct RwRaster;
extern "C" RwRaster *RwRasterCreate(int, int, int, int);
extern "C" RwRaster *RwRasterSetFromImage(RwRaster *, RwImage *);
extern "C" RwTexture *RwTextureCreate(RwRaster *);
extern "C" const char D_00309F9C[], D_00309FD0[], D_00309F34[], D_00309FBC[];
extern "C" const char fn_tfi[] __asm__("_ZZN6cognac22image_textureFromImageEP7RwImagePKcE8__func__");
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
extern const char D_0030A374[], D_00309F54[], D_00309F24[];
extern const char fn_image_setUrl[] __asm__("_ZZ12image_setUrlPN6cognac5ImageEP7_objectPvE8__func__");
}
namespace cognac {
struct RwRGBA {
    unsigned char r, g, b, a;
};
struct ColorObj {
    _object o;
    RwRGBA c;
};
struct RwV2d {
    float x, y;
};
class Renderware {
public:
    static Renderware *getInstance();
    char pad0[0x14];
    char *camera;
    char pad18[0xC];
    float f24;
    void addTemporaryRef(_object *);
};
extern int imageInstancesCount;
struct Image {
    _object o;
    void *tex08;
    int w0c;
    void *brush;
    void *shape14;
    int w18;
    const char *url;
    float w20, w24, w28, w2c;
    char pad30[4];
    int isVisible;
    float x, y, z, angle, scaleX, scaleY;
    RwRGBA color;
    unsigned char flag54, flag55;
    unsigned char flipX, flipY;
    void *tex58;
    int w5c;
    void *brush2;
    void *shape64;
    void *tex68;
    int w6c;
    void *brush3;
    void *shape74;
    unsigned char pad78;
    bool dirty;
};
}
using cognac::RwV2d;
extern "C" {
void RwTextureDestroy(void *);
void Rt2dShapeDestroy(void *);
void Rt2dBrushDestroy(void *);
void Rt2dBrushSetUV(void *, const RwV2d *, const RwV2d *, const RwV2d *, const RwV2d *);
void Rt2dBrushSetRGBA(void *, const void *, const void *, const void *, const void *);
_object *Py_BuildValue(const char *, ...);
extern const char D_0030A0D8[], D_0030A390[];
extern const float D_0030A458, D_0030A430;
extern const RwV2d uv_notFlipped[4] __asm__("_ZZ14refreshBrushUVPN6cognac5ImageEE14g_uvNotFlipped");
extern const RwV2d uv_flippedXY[4] __asm__("_ZZ14refreshBrushUVPN6cognac5ImageEE13g_uvFlippedXY");
extern const RwV2d uv_flippedX[4] __asm__("_ZZ14refreshBrushUVPN6cognac5ImageEE12g_uvFlippedX");
extern const RwV2d uv_flippedY[4] __asm__("_ZZ14refreshBrushUVPN6cognac5ImageEE12g_uvFlippedY");
}
using namespace cognac;
void refreshBrushUV(Image *);

std::string RasterFormatToString(int fmt)
{
    int t = fmt & 0xF00;
    if (t == 0x100)
        return std::string(D_00309EC4);
    if (t == 0x200)
        return std::string(D_00309E80);
    if (t == 0x300)
        return std::string(D_00309E48);
    if (t == 0x400)
        return std::string(D_00309E24);
    if (t == 0x500)
        return std::string(D_00309DEC);
    if (t == 0x600)
        return std::string(D_00309DB4);
    if (t == 0x700)
        return std::string(D_00309D68);
    if (t == 0x800)
        return std::string(D_00309D1C);
    if (t == 0x900)
        return std::string(D_00309CD0);
    if (t == 0xA00)
        return std::string(D_00309C7C);
    return std::string(D_00309CB8);
}

void ImageFormatToRasterFormat(RwImage *img, int &depth, int &fmt)
{
    int w, h, d;
    int dp = img->depth;
    depth = dp;
    if (dp == 8)
        RwImageFindRasterFormat(img, 4, &w, &h, &d, &fmt);
    else
        fmt = 4;
}

namespace cognac {
_object *loadRwImage(const char *path)
{
    return RtPNGImageRead(path);
}
}

namespace cognac {
_object *loadRwTexture(const char *path)
{
    return RwTextureRead(path, 0);
}
}

void image_dealloc(Image *im)
{
    if (im->tex08)
        RwTextureDestroy(im->tex08);
    if (im->brush)
        Rt2dBrushDestroy(im->brush);
    if (im->shape14)
        Rt2dShapeDestroy(im->shape14);
    if (im->flag55) {
        if (im->tex58)
            RwTextureDestroy(im->tex58);
        if (im->tex68)
            RwTextureDestroy(im->tex68);
        if (im->brush3)
            Rt2dBrushDestroy(im->brush3);
        if (im->brush2)
            Rt2dBrushDestroy(im->brush2);
        if (im->shape74)
            Rt2dShapeDestroy(im->shape74);
        if (im->shape64)
            Rt2dShapeDestroy(im->shape64);
    }
    delete[] im->url;
    im->o.ob_type->tp_free(im);
    imageInstancesCount--;
}

_object *image_new(_typeobject *type, _object *, _object *)
{
    imageInstancesCount++;
    Image *im = (Image *)type->tp_alloc(type, 0);
    im->isVisible = 1;
    im->w0c = 0;
    im->tex08 = 0;
    im->tex58 = 0;
    im->tex68 = 0;
    im->brush = 0;
    *(int *)im->pad30 = 0;
    im->w20 = 0;
    im->w24 = 0;
    im->w28 = 0;
    im->w2c = 0;
    im->shape14 = 0;
    im->shape64 = 0;
    im->shape74 = 0;
    im->x = 0;
    im->y = 0;
    im->angle = 0;
    im->z = Renderware::getInstance()->f24;
    im->pad78 = 1;
    im->flag54 = 0;
    im->flag55 = 0;
    im->scaleX = D_0030A430;
    im->scaleY = D_0030A430;
    im->flipX = 0;
    im->flipY = 0;
    return &im->o;
}

namespace cognac {
RwTexture *image_textureFromImage(RwImage *img, const char *name)
{
    int fmt, depth;
    ImageFormatToRasterFormat(img, depth, fmt);
    int px = img->width * img->height;
    if (px & (px - 1)) {
        zs::PspZslideLog::getInstance()->log(D_00309FD0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00309F54, 0x102, fn_tfi, D_00309F24, name);
        if (depth != 32) {
            fmt = 4;
            depth = 32;
        }
    }
    RwRaster *r = RwRasterCreate(img->width, img->height, depth, fmt);
    if (!r) {
        zs::PspZslideLog::getInstance()->log(D_00309F9C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00309F54, 0x10D, fn_tfi, D_00309FBC, img->width, img->height, depth);
        return 0;
    }
    r = RwRasterSetFromImage(r, img);
    if (!r) {
        zs::PspZslideLog::getInstance()->log(D_00309F34, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00309F54, 0x117, fn_tfi, D_00309F24, img->width, img->height, depth);
        return 0;
    }
    return RwTextureCreate(r);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/image", _Z10image_initPN6cognac5ImageEP7_objectS3_);

_object *image_move(Image *im, _object *args, _object *kw)
{
    float x, y;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030A0D4, image_move_kwlist, &x, &y))
        return 0;
    im->x += x;
    im->y += y;
    im->dirty = 1;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *image_scale(Image *im, _object *args, _object *kw)
{
    float x, y;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030A0D4, image_scale_kwlist, &x, &y))
        return 0;
    im->w20 *= x;
    im->w24 *= y;
    im->scaleX *= x;
    im->scaleY *= y;
    im->dirty = 1;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *image_setPosition(Image *im, _object *args, _object *kw)
{
    float x, y;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030A0D4, image_setPosition_kwlist, &x, &y))
        return 0;
    im->x = x;
    im->y = y;
    im->dirty = 1;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *image_getColor(Image *im, _object *)
{
    return Py_BuildValue(D_0030A0D8, im->color.r, im->color.g, im->color.b, im->color.a);
}

extern "C" const float D_0030A454;
struct RwGlobalsI {
    char pad0[0x20];
    int (*renderStateSet)(int, int);
};
extern "C" RwGlobalsI *RwEngineInstance;
extern "C" void Rt2dDeviceSetLayerDepth(float);
extern "C" void Rt2dShapeRender(void *);
void recomputePath(Image *);
_object *image_render(Image *i)
{
    if (i->isVisible) {
        if (i->dirty)
            recomputePath(i);
        RwEngineInstance->renderStateSet(8, 1);
        RwEngineInstance->renderStateSet(6, i->pad78 != 0);
        if (i->flag54)
            Rt2dDeviceSetLayerDepth(*(float *)(Renderware::getInstance()->camera + 0x84) - D_0030A454);
        else
            Rt2dDeviceSetLayerDepth(i->z);
        if (i->flag55) {
            Rt2dShapeRender(i->shape64);
            Rt2dShapeRender(i->shape74);
        } else
            Rt2dShapeRender(i->shape14);
        if (!i->pad78)
            RwEngineInstance->renderStateSet(6, 1);
        Renderware::getInstance()->addTemporaryRef(&i->o);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *image_getx(Image *i, void *)
{
    return PyFloat_FromDouble(i->x);
}

_object *image_gety(Image *i, void *)
{
    return PyFloat_FromDouble(i->y);
}

_object *image_getz(Image *i, void *)
{
    return PyFloat_FromDouble(i->z);
}

_object *image_getangle(Image *i, void *)
{
    return PyFloat_FromDouble(i->angle);
}

_object *image_getScaleX(Image *i, void *)
{
    return PyFloat_FromDouble(i->scaleX);
}

_object *image_getScaleY(Image *i, void *)
{
    return PyFloat_FromDouble(i->scaleY);
}

int image_setScaleX(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A0E0);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A100);
        return -1;
    }
    float f = PyFloat_AsDouble(v);
    i->scaleX = f;
    i->w20 = f * i->w28;
    i->dirty = 1;
    return 0;
}

int image_setScaleY(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A128);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A148);
        return -1;
    }
    float f = PyFloat_AsDouble(v);
    i->scaleY = f;
    i->w24 = f * i->w2c;
    i->dirty = 1;
    return 0;
}

int image_setx(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A170);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A18C);
        return -1;
    }
    i->x = PyFloat_AsDouble(v);
    i->dirty = 1;
    return 0;
}

int image_sety(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A1B0);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A1CC);
        return -1;
    }
    i->y = PyFloat_AsDouble(v);
    i->dirty = 1;
    return 0;
}

int image_setz(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A1F0);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A20C);
        return -1;
    }
    i->z = PyFloat_AsDouble(v);
    return 0;
}

int image_setangle(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A230);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A250);
        return -1;
    }
    i->angle = PyFloat_AsDouble(v);
    i->dirty = 1;
    return 0;
}

_object *image_getisVisible(Image *i, void *)
{
    return PyInt_FromLong(i->isVisible);
}

int image_setisVisible(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A278);
        return -1;
    }
    if (!PyInt_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A29C);
        return -1;
    }
    i->isVisible = PyInt_AsLong(v);
    return 0;
}

_object *image_getFlipX(Image *i, void *)
{
    return PyInt_FromLong(i->flipX);
}

int image_setFlipX(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A2CC);
        return -1;
    }
    if (!PyInt_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A2EC);
        return -1;
    }
    i->flipX = PyInt_AsLong(v) != 0;
    refreshBrushUV(i);
    return 0;
}

_object *image_getFlipY(Image *i, void *)
{
    return PyInt_FromLong(i->flipY);
}

int image_setFlipY(Image *i, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A318);
        return -1;
    }
    if (!PyInt_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0030A338);
        return -1;
    }
    i->flipY = PyInt_AsLong(v) != 0;
    refreshBrushUV(i);
    return 0;
}

_object *image_getUrl(Image *i, void *)
{
    return PyString_FromString(i->url);
}

int image_setUrl(Image *im, _object *v, void *closure)
{
    zs::PspZslideLog::getInstance()->log(D_0030A374, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00309F54, 0x31A, fn_image_setUrl, D_00309F24);
    return 0;
}

int image_setColor(Image *im, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030A390);
        return -1;
    }
    im->color = ((ColorObj *)v)->c;
    if (im->flag55) {
        Rt2dBrushSetRGBA(im->brush2, &im->color, &im->color, &im->color, &im->color);
        Rt2dBrushSetRGBA(im->brush3, &im->color, &im->color, &im->color, &im->color);
    } else
        Rt2dBrushSetRGBA(im->brush, &im->color, &im->color, &im->color, &im->color);
    return 0;
}

_object *image_setIdentity(Image *i)
{
    i->w20 = i->w28;
    i->w24 = i->w2c;
    i->x = 0;
    i->y = 0;
    i->angle = 0;
    i->scaleX = D_0030A458;
    i->scaleY = D_0030A458;
    i->dirty = 1;
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" char *image_shf_kwlist[] __asm__("_ZZ27image_setHorizontalFlippingPN6cognac5ImageEP7_objectS3_E6kwlist");
extern "C" const char D_0030A3D8[];
struct UV4 { RwV2d v[4]; };
extern "C" const UV4 D_0030A3B8, D_0030A044;
_object *image_setHorizontalFlipping(Image *im, _object *args, _object *kw)
{
    int flag;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030A3D8, image_shf_kwlist, &flag))
        return 0;
    UV4 uv;
    if (flag) {
        uv = D_0030A3B8;
        Rt2dBrushSetUV(im->brush, &uv.v[0], &uv.v[1], &uv.v[2], &uv.v[3]);
    } else {
        uv = D_0030A044;
        Rt2dBrushSetUV(im->brush, &uv.v[0], &uv.v[1], &uv.v[2], &uv.v[3]);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

namespace cognac {
void image_splitHorizontal(RwImage *src, int h, RwImage **top, RwImage **bot)
{
    int depth, fmt;
    ImageFormatToRasterFormat(src, depth, fmt);
    *top = RwImageCreate(src->width, h, src->depth);
    (*top)->pixels = src->pixels;
    (*top)->stride = src->stride;
    *bot = RwImageCreate(src->width, src->height - h, src->depth);
    (*top)->stride = src->stride;
    (*top)->pixels = src->pixels;
    (*bot)->pixels = src->pixels + h * src->stride;
    (*bot)->stride = src->stride;
    if (src->depth <= 8) {
        (*top)->palette = src->palette;
        (*bot)->palette = src->palette;
    }
    ImageFormatToRasterFormat(*top, depth, fmt);
    ImageFormatToRasterFormat(*bot, depth, fmt);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/image", _Z13recomputePathPN6cognac5ImageE);

void refreshBrushUV(Image *im)
{
    const RwV2d *uv = uv_notFlipped;
    if (im->flipX) {
        if (im->flipY)
            uv = uv_flippedXY;
        else
            uv = uv_flippedX;
    } else if (im->flipY)
        uv = uv_flippedY;
    Rt2dBrushSetUV(im->brush, &uv[0], &uv[1], &uv[2], &uv[3]);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A40D0\n_Z41__static_initialization_and_destruction_0ii_1A40D0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19imageInstancesCountE\n_GLOBAL__I__ZN6cognac19imageInstancesCountE = _GLOBAL__I__Z20RasterFormatToStringi\n"
            ".globl _GLOBAL__D__ZN6cognac19imageInstancesCountE\n_GLOBAL__D__ZN6cognac19imageInstancesCountE = _GLOBAL__D__Z20RasterFormatToStringi\n");
}
