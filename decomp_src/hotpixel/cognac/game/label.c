/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <map>
#include <string>

struct _object;
struct RwTexture {
    char pad[0x50];
    unsigned filtering;
};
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
struct RwRGBA {
    unsigned char r, g, b, a;
};
struct ColorObj {
    _object o;
    RwRGBA c;
};
struct Label {
    _object o;
    const char *fontName;
    std::string *text;
    void *brush;
    float width, height;
    float w1c, w20;
    float x, y, z;
    unsigned char f30, f31;
    RwRGBA color;
    RwRGBA backColor;
    unsigned char f3a, f3b;
    float bx0, by0, bx1, by1;
    void *path;
    unsigned char f50;
};

extern PyTypeObject cognac_color_type;
}
extern "C" {
void Rt2dBrushSetRGBA(void *, const void *, const void *, const void *, const void *);
extern const char D_0030F3A4[], D_0030F5B4[], D_0030F5D4[], D_0030F470[];
extern char *kw_label_setPosition[] __asm__("_ZZ17label_setPositionPN6cognac5LabelEP7_objectS3_E6kwlist");
extern char *kw_label_move[] __asm__("_ZZ10label_movePN6cognac5LabelEP7_objectS3_E6kwlist");
}
extern "C" {
extern const char D_0030F47C[];
extern const float D_0030F69C, D_0030F6B8;
extern char *kw_label_setBoundingBox[] __asm__("_ZZ20label_setBoundingBoxPN6cognac5LabelEP7_objectS3_E6kwlist");
extern char *kw_label_scale[] __asm__("_ZZ11label_scalePN6cognac5LabelEP7_objectS3_E6kwlist");
char *PyString_AsString(_object *);
float Rt2dFontGetStringWidth(void *, const char *, float);
}
void *getRwFont(const char *);
RwTexture *TextureFilterMode(RwTexture *, void *);
struct RwFontX {
    char pad[0x10];
    int uniAdj;
};
struct RwCameraL {
    char pad[0x80];
    float layerDepth;
};
namespace cognac {
struct Renderware {
    char pad0[0x14];
    RwCameraL *camera;
    char pad18[0xC];
    float vwScale;
    static Renderware *getInstance();
};
extern int labelInstancesCount;
}
struct Rt2dFont;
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
void Rt2dFontDestroy(void *);
void Rt2dFontSetPath(const char *);
void *Rt2dFontRead(const char *);
extern const char D_0030F604[], D_0030F624[], D_0030F630[], D_0030F660[], D_0030F680[];
extern const char fn_getRwFont[] __asm__("_ZZ9getRwFontPKcE8__func__");
}
namespace cognac { int getHeapUsage(); }
extern "C" {
extern const char D_0030F3A4[], D_0030F3A8[], D_0030F3F0[], D_0030F410[];
extern const char fn_unloadRwFont[] __asm__("_ZZN6cognac12unloadRwFontEPKcE8__func__");
}
extern template class std::_Rb_tree<std::string, std::pair<const std::string, Rt2dFont *>, std::_Select1st<std::pair<const std::string, Rt2dFont *> >, std::less<std::string>, std::allocator<std::pair<const std::string, Rt2dFont *> > >;
int cognac::labelInstancesCount;
std::map<std::string, Rt2dFont *> rwFontMap;
extern "C" {
void Rt2dPathDestroy(void *);
void Rt2dBrushDestroy(void *);
int Rt2dFontIsUnicode(void *);
float Rt2dFontGetHeight(void *);
void *Rt2dFontTexDictionaryGet();
void RwTexDictionaryForAllTextures(void *, RwTexture *(*)(RwTexture *, void *), void *);
void Rt2dDeviceSetFlat(float);
void *Rt2dBrushCreate();
void *Rt2dPathCreate();
void Rt2dDeviceSetLayerDepth(float);
extern const char D_0030F3A4[], D_0030F464[], D_0030F46C[];
extern const float D_0030F690, D_0030F694, D_0030F698;
}
extern const cognac::RwRGBA label_init_white __asm__("_ZZ10label_initPN6cognac5LabelEP7_objectS3_E5white");
using namespace cognac;

namespace cognac {
void unloadRwFont(const char *name)
{
    zs::PspZslideLog::getInstance()->log(D_0030F3F0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F3A8, 0x37, fn_unloadRwFont, D_0030F3A4, name);
    std::map<std::string, Rt2dFont *>::const_iterator it = rwFontMap.find(std::string(name));
    if (it == rwFontMap.end()) {
        zs::PspZslideLog::getInstance()->log(D_0030F410, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F3A8, 0x3B, fn_unloadRwFont, D_0030F3A4, name);
        return;
    }
    Rt2dFontDestroy(it->second);
    rwFontMap.erase(std::string(name));
}
}

extern "C" const char D_0030F44C[];
extern const char fn_clearRwFontCache[] __asm__("_ZZN6cognac16clearRwFontCacheEvE8__func__");
namespace cognac {
void clearRwFontCache()
{
    zs::PspZslideLog::getInstance()->log(D_0030F44C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F3A8, 0x47, fn_clearRwFontCache, D_0030F3A4);
    for (std::map<std::string, Rt2dFont *>::iterator it = rwFontMap.begin(); it != rwFontMap.end(); ++it)
        Rt2dFontDestroy(it->second);
    rwFontMap.clear();
}
}

void label_dealloc(Label *l)
{
    if (l->path)
        Rt2dPathDestroy(l->path);
    if (l->brush)
        Rt2dBrushDestroy(l->brush);
    if (l->text)
        delete l->text;
    l->o.ob_type->tp_free(l);
    labelInstancesCount--;
}

_object *label_new(PyTypeObject *type, _object *, _object *)
{
    labelInstancesCount++;
    Label *l = (Label *)type->tp_alloc(type, 0);
    l->x = 0;
    l->y = 0;
    l->text = new std::string;
    l->fontName = D_0030F3A4;
    l->f30 = 1;
    l->f31 = 0;
    l->f3a = 0;
    l->f3b = 1;
    l->f50 = 1;
    l->path = 0;
    l->brush = 0;
    return &l->o;
}

int label_init(Label *l, _object *a, _object *)
{
    l->fontName = D_0030F464;
    if (!PyArg_ParseTuple(a, D_0030F46C, &l->fontName))
        return -1;
    RwFontX *font = (RwFontX *)getRwFont(l->fontName);
    if (!font)
        return -1;
    if (Rt2dFontIsUnicode(font))
        font->uniAdj -= 2;
    l->width = 0;
    l->w1c = 0;
    float h = Rt2dFontGetHeight(font);
    l->height = h;
    l->w20 = h * D_0030F690;
    RwTexDictionaryForAllTextures(Rt2dFontTexDictionaryGet(), TextureFilterMode, (void *)2);
    Rt2dDeviceSetFlat(D_0030F694);
    l->brush = Rt2dBrushCreate();
    Rt2dBrushSetRGBA(l->brush, &l->color, &l->color, &l->color, &l->color);
    l->path = Rt2dPathCreate();
    Rt2dDeviceSetLayerDepth(Renderware::getInstance()->camera->layerDepth * D_0030F698);
    l->z = Renderware::getInstance()->vwScale;
    l->color = label_init_white;
    static cognac::RwRGBA transparent;
    l->backColor = transparent;
    return 0;
}

_object *label_move(Label *l, _object *a, _object *k)
{
    float dx, dy;
    _object *r = 0;
    if (PyArg_ParseTupleAndKeywords(a, k, D_0030F470, kw_label_move, &dx, &dy)) {
        Py_INCREF(Py_None);
        r = Py_None;
        l->x += dx;
        l->y += dy;
    }
    return r;
}

_object *label_scale(Label *l, _object *a, _object *k)
{
    float sx, sy;
    _object *r = 0;
    if (PyArg_ParseTupleAndKeywords(a, k, D_0030F470, kw_label_scale, &sx, &sy)) {
        l->width *= sx;
        l->height *= sy;
        Py_INCREF(Py_None);
        r = Py_None;
        l->w1c = l->width * D_0030F69C;
        l->w20 = l->height * D_0030F69C;
    }
    return r;
}

_object *label_setBoundingBox(Label *l, _object *a, _object *k)
{
    float b0, b1, b2, b3;
    _object *r = 0;
    if (PyArg_ParseTupleAndKeywords(a, k, D_0030F47C, kw_label_setBoundingBox, &b0, &b1, &b2, &b3)) {
        l->bx0 = b0;
        l->by0 = b1;
        l->bx1 = b2;
        l->by1 = b3;
        Py_INCREF(Py_None);
        r = Py_None;
    }
    return r;
}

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

_object *label_setPosition(Label *l, _object *a, _object *k)
{
    float px, py;
    _object *r = 0;
    if (PyArg_ParseTupleAndKeywords(a, k, D_0030F470, kw_label_setPosition, &px, &py)) {
        r = Py_None;
        l->x = px;
        Py_INCREF(Py_None);
        l->y = py;
    }
    return r;
}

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

int label_settext(Label *l, _object *v)
{
    const char *s = PyString_AsString(v);
    if (!s)
        return -1;
    l->text->assign(s);
    float w = Rt2dFontGetStringWidth(getRwFont(l->fontName), l->text->c_str(), l->height);
    l->width = w;
    l->w1c = w * D_0030F6B8;
    return 0;
}

_object *label_gettext(Label *l)
{
    return PyString_FromString(l->text->c_str());
}

int label_setColor(Label *l, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F5B4);
        return -1;
    }
    l->color = ((ColorObj *)v)->c;
    Rt2dBrushSetRGBA(l->brush, &l->color, &l->color, &l->color, &l->color);
    return 0;
}

_object *label_getColor(Label *l, void *)
{
    ColorObj *o = (ColorObj *)_PyObject_New(&cognac_color_type);
    o->c = l->color;
    return &o->o;
}

int label_setBackColor(Label *l, _object *v, void *)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0030F5D4);
        return -1;
    }
    l->backColor = ((ColorObj *)v)->c;
    Rt2dBrushSetRGBA(l->brush, &l->backColor, &l->backColor, &l->backColor, &l->backColor);
    return 0;
}

_object *label_getBackColor(Label *l, void *)
{
    ColorObj *o = (ColorObj *)_PyObject_New(&cognac_color_type);
    o->c = l->backColor;
    return &o->o;
}

void *getRwFont(const char *name)
{
    std::map<std::string, Rt2dFont *>::const_iterator it = rwFontMap.find(std::string(name));
    if (it != rwFontMap.end())
        return it->second;
    else {
        zs::PspZslideLog::getInstance()->log(D_0030F604, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F3A8, 0x19, fn_getRwFont, D_0030F3A4, name);
        int before = cognac::getHeapUsage();
        Rt2dFontSetPath(D_0030F624);
        void *f = Rt2dFontRead(name);
        if (!f) {
            zs::PspZslideLog::getInstance()->log(D_0030F660, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030F3A8, 0x22, fn_getRwFont, D_0030F680, name);
            return 0;
        }
        int after = cognac::getHeapUsage();
        rwFontMap[std::string(name)] = (Rt2dFont *)f;
        zs::PspZslideLog::getInstance()->log(D_0030F630, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030F3A8, 0x29, fn_getRwFont, D_0030F3A4, after - before);
        return f;
    }
}

RwTexture *TextureFilterMode(RwTexture *t, void *mode)
{
    t->filtering = (t->filtering & ~0xFFu) | ((unsigned)mode & 0xFF);
    return t;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B7C84\n_Z41__static_initialization_and_destruction_0ii_1B7C84 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19labelInstancesCountE\n"
            ".globl _GLOBAL__D__ZN6cognac19labelInstancesCountE\n");
}
