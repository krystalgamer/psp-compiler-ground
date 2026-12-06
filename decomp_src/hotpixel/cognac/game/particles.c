/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>

struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1a[0x84 - 0x1C]; _object *tp_dict; char pad1b[0x98 - 0x88]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyObject_GetAttrString(_object *, const char *);
_object *PyObject_Repr(_object *);
char *PyString_AsString(_object *);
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
extern int particlesInstancesCount;
int getStrategyProperties(_object *);
void finish_cognac_particles_type();
struct V3 { float x, y, z; };
struct Particles;
}
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
struct RpAtomic; struct RwTexture;
enum RpPTankLockFlags { RPPTANKLOCKFLAG_DUMMY = 0 };
extern "C" { extern int _rpPTankAtomicDataOffset; extern const char D_00313894[], D_003138A8[], D_003138C0[], D_003138D4[], D_003138E8[], D_00313904[], D_00313920[], D_0031393C[], D_0031394C[];
extern const char D_00313960[], D_0031396C[], D_0031398C[], D_003135EC[], D_0031345C[], D_0031359C[], D_003135BC[], D_003136E0[], D_00313704[], D_003134AC[], D_003134CC[], D_003134FC[], D_0031351C[], D_0031354C[], D_0031356C[], D_00313478[], D_00313764[]; int RpPTankAtomicLock(RpAtomic *, void *, unsigned, RpPTankLockFlags); void RpPTankAtomicUnlock(RpAtomic *); }
namespace cognac {
struct RwV2d { float x, y; };
struct PTankData { char pad0[0x40]; unsigned flags; char pad44[0xC0 - 0x44]; RwV2d constSize; };
struct ParticlesProps { virtual ~ParticlesProps(); char pad4[4]; float mass; float maxSpeed; float *speeds; };
class Particles {
public:
    _object o;
    const char *name08, *name0c;
    RpAtomic *atomic;
    _object *o14, *o18;
    _object *pixelTexturePath;
    _object *o20;
    ParticlesProps *props;
    float x, y, z, uniformScale;
    char pad38[8];
    void *positions;
    void *graphicPositions;
    void *pad48_ptr; void *arr4c;
    void *colors;
    void *pulseDirections;
    float width, height;
    char pad60[0x78 - 0x60];
    float rotation2D;
    unsigned char useGrid;
    char pad7d[0x84 - 0x7d];
    std::vector<float> *lifeTimes, *deathTimes;
    void *initialPositions, *initialColors;
    int activeCount, maxCount;
    char pad9c[0xA8 - 0x9c];
    int properties; RwTexture *pixelTexture; char padb0[4]; _object *weakreflist; unsigned char ownsTexture;
    static _object *particles_new(_typeobject *, _object *, _object *);
    static _object *particles_repr(Particles *);
    static int particles_traverse(Particles *, int (*)(_object *, void *), void *);
    static int particles_clear(Particles *); static void particles_dealloc(Particles *);
    static _object *particles_get_constant_size(Particles *);
    static _object *particles_translate_system(Particles *, _object *, _object *);
    static _object *particles_get_particle_speed(Particles *, _object *);
    static int particles_set_pixelTexturePath(Particles *, _object *);
    static _object *particles_set_particle_speed(Particles *, _object *);
    static _object *particles_particle_position(Particles *, _object *);
    static _object *particles_particle_pos(Particles *, _object *);
    static _object *particles_particle_position_vector(Particles *, _object *);
    static _object *particles_initParticlePositionVector(Particles *, _object *);
    static _object *particles_particle_graphic_position(Particles *, _object *);
    static _object *particles_particle_graphic_pos(Particles *, _object *);
    static _object *particles_particle_color(Particles *, _object *);
    void initParticle(int, float);
    static int particles_set_x(Particles *, _object *);
    static int particles_init_pixel_texture(Particles *, RwTexture *, bool);
    static int particles_set_y(Particles *, _object *);
    static int particles_set_z(Particles *, _object *);
    static _object *particles_get_x(Particles *);
    static _object *particles_get_y(Particles *);
    static _object *particles_get_z(Particles *);
    static _object *particles_get_mass(Particles *);
    static _object *particles_get_max_speed(Particles *);
    static _object *particles_get_properties(Particles *);
    static _object *particles_get_rotation2D(Particles *);
    static _object *particles_get_uniform_scale(Particles *);
    static _object *particles_get_particles_width(Particles *);
    static _object *particles_get_particles_height(Particles *);
    static _object *particles_max_particles_count(Particles *);
    static _object *particles_active_particles_count(Particles *);
    static _object *particles_get_particles_use_grid(Particles *);
    static _object *particles_get_pixelTexturePath(Particles *);
    static int particles_set_mass(Particles *, _object *);
    static int particles_set_max_speed(Particles *, _object *);
    static int particles_set_particles_width(Particles *, _object *);
    static int particles_set_particles_height(Particles *, _object *);
    static int particles_set_particles_size(Particles *, _object *);
    static _object *particles_get_particles_size(Particles *);
    static _object *particles_remove_particle(Particles *, _object *);
    static _object *particles_add_particles(Particles *, _object *);
    int removeParticle(int);
    int addParticles(int);
    void *getPositions();
    void *getColors();
    void *getLifeTimes();
    void *getDeathTimes();
    void *getInitialPositions();
    void *getInitialColors();
    void *getPulseDirections();
    bool lockParticles(unsigned, RpPTankLockFlags);
    void unlockParticles();
};
}
struct RwImage {
    char pad[4];
    int width, height;
    char pad0c[8];
    unsigned char *pixels;
};
struct Vec3Obj {
    _object o;
    float x, y, z;
};
extern "C" {
_object *PyString_FromFormat(const char *, ...);
_object *Py_BuildValue(const char *, ...);
extern const char D_0031383C[], D_0031388C[], D_003133F0[], D_003136D8[], D_003137EC[], D_00313834[];
extern char *kw_translate_system[] __asm__("_ZZN6cognac9Particles26particles_translate_systemEPS0_P7_objectS3_E6kwlist");
}
namespace cognac { extern PyTypeObject cognac_vector3d_type; }
#define PyInt_Check(op) (_PyExt_GetObjType(op) == &PyInt_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyInt_Type))
template <class T>
struct StrideVector {
    char *data;
    unsigned count, stride;
    struct iterator {
        char *p;
        unsigned stride;
        T &operator*() { return *(T *)p; }
        T *operator->() { return (T *)p; }
        iterator &operator++() { p += stride; return *this; }
        bool operator==(const iterator &o) const { return p == o.p && stride == o.stride; }
        bool operator!=(const iterator &o) const { return !(*this == o); }
    };
    iterator begin() { iterator i = {data, stride}; return i; }
    iterator end() { iterator i = {data + count * stride, stride}; return i; }
};
struct PV4 { float x, y, z, w; };
struct PTankArray {
    char *data;
    int pad4;
    int stride;
};
struct Vec3ObjP {
    _object o;
    float x, y, z;
};
extern "C" {
_object *Py_BuildValue(const char *, ...);
extern const char D_003133F0[], D_003133F8[];
}
namespace cognac { extern PyTypeObject cognac_vector3d_type; }
extern "C" { extern const char D_00313400[], D_00313420[], D_00313834[]; }
namespace cognac { float frame_getLastFrameTime(); }
extern "C" { extern const char D_00313834[]; extern const char D_003132B4[], D_003132B8[]; extern PyTypeObject PyString_Type; extern _object *PyExc_IOError; void RwImageSetPath(const char *); void RwTextureSetMipmapping(int); void RwTextureSetAutoMipmapping(int); }
using namespace cognac;

namespace cognac {
int Particles::particles_traverse(Particles *p, int (*visit)(_object *, void *), void *arg)
{
    if (p->o14) {
        int err = visit(p->o14, arg);
        if (err)
            return err;
    }
    if (p->o18) {
        int err = visit(p->o18, arg);
        if (err)
            return err;
    }
    if (p->pixelTexturePath) {
        int err = visit(p->pixelTexturePath, arg);
        if (err)
            return err;
    }
    if (p->o20) {
        int err = visit(p->o20, arg);
        if (err)
            return err;
    }
    return 0;
}
}

namespace cognac {
int Particles::particles_clear(Particles *p)
{
    _object *t;
    t = p->o14;
    if (t) {
        p->o14 = 0;
        Py_DECREF(t);
    }
    t = p->o18;
    if (t) {
        p->o18 = 0;
        Py_DECREF(t);
    }
    t = p->pixelTexturePath;
    if (t) {
        p->pixelTexturePath = 0;
        Py_DECREF(t);
    }
    t = p->o20;
    if (t) {
        p->o20 = 0;
        Py_DECREF(t);
    }
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles5cloneEv);

extern "C" { void PyObject_ClearWeakRefs(_object *); int RwTextureDestroy(RwTexture *); int RpPTankAtomicDestroy(RpAtomic *); }
namespace cognac {
struct DE16 { float a, b, c, d; };
struct DE4 { unsigned char a, b, c, d; };
void Particles::particles_dealloc(Particles *p)
{
    /* STAND-IN: raw field types (void* fields deleted through char*; element types of the vectors unknown: 16-byte/4-byte PODs with a non-trivial-dtor loop) */
    if (p->weakreflist)
        PyObject_ClearWeakRefs((_object *)p);
    particles_clear(p);
    delete (char *)p->graphicPositions;
    p->graphicPositions = 0;
    delete (char *)p->pad48_ptr;
    p->pad48_ptr = 0;
    if (p->arr4c)
        delete[] (char *)p->arr4c;
    p->arr4c = 0;
    delete (char *)p->colors;
    p->colors = 0;
    delete p->lifeTimes;
    p->lifeTimes = 0;
    delete p->deathTimes;
    p->deathTimes = 0;
    delete (std::vector<DE16> *)p->initialPositions;
    p->initialPositions = 0;
    delete (std::vector<DE4> *)p->initialColors;
    p->initialColors = 0;
    delete p->props;
    p->props = 0;
    delete (std::vector<DE16> *)p->pulseDirections;
    p->pulseDirections = 0;
    if (p->pixelTexture) {
        if (!p->ownsTexture)
            RwTextureDestroy(p->pixelTexture);
        p->pixelTexture = 0;
    }
    if (p->atomic) {
        RpPTankAtomicDestroy(p->atomic);
        p->atomic = 0;
    }
    p->o.ob_type->tp_free(p);
    particlesInstancesCount--;
}
}

namespace cognac {
_object *Particles::particles_new(_typeobject *type, _object *args, _object *kw)
{
    /* STAND-IN: raw field offsets (field names unknown) */
    particlesInstancesCount++;
    Particles *p = (Particles *)type->tp_alloc(type, 0);
    *(int *)((char *)p + 0xB4) = 0;
    *(int *)((char *)p + 0x10) = 0;
    *(int *)((char *)p + 0x14) = 0;
    *(int *)((char *)p + 0x18) = 0;
    *(int *)((char *)p + 0x1C) = 0;
    *(int *)((char *)p + 0x20) = 0;
    *(int *)((char *)p + 0x24) = 0;
    *(int *)((char *)p + 0x28) = 0;
    *(int *)((char *)p + 0x2C) = 0;
    *(int *)((char *)p + 0x30) = 0;
    *(int *)((char *)p + 0x40) = 0;
    *(int *)((char *)p + 0x44) = 0;
    *(int *)((char *)p + 0x48) = 0;
    *(int *)((char *)p + 0x4C) = 0;
    *(int *)((char *)p + 0x50) = 0;
    *(char *)((char *)p + 0x7C) = 0;
    *(int *)((char *)p + 0x80) = 0;
    *(char *)((char *)p + 0x3D) = 0;
    *(int *)((char *)p + 0x84) = 0;
    *(int *)((char *)p + 0x88) = 0;
    *(int *)((char *)p + 0x54) = 0;
    *(int *)((char *)p + 0xAC) = 0;
    *(int *)((char *)p + 0x8C) = 0;
    *(int *)((char *)p + 0x90) = 0;
    *(int *)((char *)p + 0x9C) = 0;
    *(int *)((char *)p + 0xA0) = 0;
    *(int *)((char *)p + 0x58) = 0;
    *(int *)((char *)p + 0x5C) = 0;
    *(int *)((char *)p + 0x60) = 0;
    *(int *)((char *)p + 0x64) = 0;
    *(int *)((char *)p + 0x68) = 0;
    *(int *)((char *)p + 0x6C) = 0;
    *(int *)((char *)p + 0x70) = 0;
    *(int *)((char *)p + 0x74) = 0;
    *(char *)((char *)p + 0xA4) = 1;
    *(int *)((char *)p + 0x78) = 0;
    *(int *)((char *)p + 0xB0) = 0;
    *(char *)((char *)p + 0xB8) = 0;
    return &p->o;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles25particles_init_from_imageEPS0_P7RwImage);

struct V4i { int a, b, c, d; };
struct TexFl { char pad[0x50]; unsigned filter : 8; unsigned au : 4; unsigned av : 4; unsigned rest : 16; };
struct RwRasterP { char pad[0xC]; int w, h; };
struct RwTexP { RwRasterP *raster; };
struct GeomP { char pad[0x20]; void **materials; };
struct AtomP { char pad[0x18]; GeomP *geom; };
extern "C" { extern const V4i D_00313154; void *memcpy(void *, const void *, unsigned); void *RpMaterialSetTexture(void *, RwTexture *); }
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles38particles_init_pixel_texture_with_tileEPS0_P9RwTextureb);

namespace cognac {
int Particles::particles_init_pixel_texture(Particles *p, RwTexture *tex, bool b)
{
    V4i v = D_00313154;
    if (tex) {
        PTankData *d = *(PTankData **)((char *)p->atomic + _rpPTankAtomicDataOffset);
        memcpy((char *)d + 0xE0, &v, 16);
        AtomP *a = (AtomP *)p->atomic;
        d = *(PTankData **)((char *)a + _rpPTankAtomicDataOffset);
        d->flags |= 0x80000;
        unsigned *fw = (unsigned *)((char *)tex + 0x50);
        if (b)
            *fw = (*fw & ~0xFFu) | 2;
        else
            *fw = (*fw & ~0xFFu) | 1;
        RpMaterialSetTexture(a->geom->materials[0], tex);
        RwRasterP *r = ((RwTexP *)tex)->raster;
        *(int *)((char *)p + 0x70) = r->w;
        *(int *)((char *)p + 0x74) = r->h;
    }
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles20particles_init_emptyEPS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles25particles_init_white_gridEPS0_ii);

namespace cognac {
int particles_count_opaque_pixels(RwImage *img)
{
    int count = 0;
    unsigned char *p = img->pixels;
    int n = img->width * img->height;
    for (int i = 0; i < n; i++, p += 4) {
        if (p[3])
            count++;
    }
    return count;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles20particles_init_ptankEPS0_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles14particles_initEPS0_P7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles32particles_setParticlesPosition2DEPS0_P7_object);

extern "C" { extern const char D_003133A8[]; }
namespace cognac {
_object *Particles::particles_initParticlePositionVector(Particles *p, _object *args)
{
    int i;
    Vec3ObjP *v;
    float *f;
    if (!PyArg_ParseTuple(args, D_003133A8, &i, &v))
        return 0;
    Vec3ObjP *vv = v; /* STAND-IN: a second live copy of v keeps both v and &v->x in callee-saved registers across the lock call */
    f = &v->x;
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x40000000);
    if (lock[0]) {
        PTankArray *a = (PTankArray *)p->positions;
        float *e = (float *)(a->data + i * a->stride);
        if (__builtin_allegrex_ext(p->properties, 4, 1)) { /* STAND-IN: bit-field test of the original (ext) */
            PV4 *q = &(*(std::vector<PV4> *)p->initialPositions)[i];
            q->x = vv->x;
            q->y = f[1];
            q->z = f[2];
            float ex = vv->x;
            float ey = f[1];
            float ez = f[2];
            e[0] = ex;
            e[1] = ey;
            e[2] = ez;
        }
    }
    RpPTankAtomicUnlock(p->atomic);
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
_object *Particles::particles_particle_position_vector(Particles *p, _object *idx)
{
    long i = PyInt_AsLong(idx);
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x80000000);
    PTankArray *a = (PTankArray *)p->positions;
    float *e = (float *)(a->data + i * a->stride);
    Vec3ObjP *v = (Vec3ObjP *)_PyObject_New(&cognac_vector3d_type);
    float x = e[0];
    float y = e[1];
    float z = e[2];
    v->z = z;
    v->x = x;
    v->y = y;
    RpPTankAtomicUnlock(p->atomic);
    return &v->o;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles16particles_updateEPS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles16particles_renderEPS0_);

namespace cognac {
_object *Particles::particles_get_constant_size(Particles *p)
{
    PTankData *d = *(PTankData **)((char *)p->atomic + _rpPTankAtomicDataOffset);
    RwV2d *cs = &d->constSize;
    return Py_BuildValue(D_003133F0, cs->x, cs->y);
}
}

namespace cognac {
_object *Particles::particles_active_particles_count(Particles *p)
{
    return PyInt_FromLong(p->activeCount);
}
}

namespace cognac {
_object *Particles::particles_max_particles_count(Particles *p)
{
    return PyInt_FromLong(p->maxCount);
}
}

namespace cognac {
_object *Particles::particles_particle_position(Particles *p, _object *idx)
{
    long i = PyInt_AsLong(idx);
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x80000000);
    PTankArray *a = (PTankArray *)p->positions;
    float *e = (float *)(a->data + i * a->stride);
    float x = e[0];
    float y = e[1];
    RpPTankAtomicUnlock(p->atomic);
    return Py_BuildValue(D_003133F0, x, y);
}
}

namespace cognac {
_object *Particles::particles_particle_pos(Particles *p, _object *idx)
{
    long i = PyInt_AsLong(idx);
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x80000000);
    PTankArray *a = (PTankArray *)p->positions;
    float *e = (float *)(a->data + i * a->stride);
    float x = e[0];
    float y = e[1];
    float z = e[2];
    RpPTankAtomicUnlock(p->atomic);
    return Py_BuildValue(D_003133F8, x, y, z);
}
}

namespace cognac {
_object *Particles::particles_particle_graphic_position(Particles *p, _object *idx)
{
    long i = PyInt_AsLong(idx);
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x80000000);
    PTankArray *a = (PTankArray *)p->graphicPositions;
    float *e = (float *)(a->data + i * a->stride);
    float x = e[0];
    float y = e[1];
    RpPTankAtomicUnlock(p->atomic);
    return Py_BuildValue(D_003133F0, x, y);
}
}

namespace cognac {
_object *Particles::particles_particle_graphic_pos(Particles *p, _object *idx)
{
    long i = PyInt_AsLong(idx);
    void *lock[4];
    RpPTankAtomicLock(p->atomic, lock, 1, (RpPTankLockFlags)0x80000000);
    PTankArray *a = (PTankArray *)p->graphicPositions;
    float *e = (float *)(a->data + i * a->stride);
    float x = e[0];
    float y = e[1];
    float z = e[2];
    RpPTankAtomicUnlock(p->atomic);
    return Py_BuildValue(D_003133F8, x, y, z);
}
}

namespace cognac {
_object *Particles::particles_particle_color(Particles *p, _object *idx)
{
    if (p->properties & 1) {
        long i = PyInt_AsLong(idx);
        void *lock[4];
        RpPTankAtomicLock(p->atomic, lock, 2, (RpPTankLockFlags)0x80000000);
        PTankArray *a = (PTankArray *)p->colors;
        unsigned char *c = (unsigned char *)(a->data + i * a->stride);
        unsigned char r = c[0];
        unsigned char g = c[1];
        unsigned char b = c[2];
        unsigned char al = c[3];
        RpPTankAtomicUnlock(p->atomic);
        return Py_BuildValue(D_00313420, r, g, b, al);
    }
    PyErr_Format(PyExc_TypeError, D_00313400);
    return 0;
}
}

namespace cognac {
_object *Particles::particles_get_particles_use_grid(Particles *p)
{
    return PyInt_FromLong(p->useGrid);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles32particles_set_particles_use_gridEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_particles_size(Particles *p)
{
    if (p->width != p->height) {
        PyErr_SetString(PyExc_ValueError, D_00313478);
        return 0;
    }
    return PyFloat_FromDouble(p->width);
}
}

namespace cognac {
_object *Particles::particles_get_particles_width(Particles *p)
{
    return PyFloat_FromDouble(p->width);
}
}

namespace cognac {
_object *Particles::particles_get_particles_height(Particles *p)
{
    return PyFloat_FromDouble(p->height);
}
}

namespace cognac {
_object *Particles::particles_get_mass(Particles *p)
{
    return PyFloat_FromDouble(p->props->mass);
}
}

namespace cognac {
int Particles::particles_set_particles_size(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_003134AC);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_003134CC);
        return -1;
    }
    float s = PyFloat_AsDouble(v);
    RwV2d sz = { s, s };
    PTankData *d = *(PTankData **)((char *)p->atomic + _rpPTankAtomicDataOffset);
    d->constSize = sz;
    d->flags |= 0x4000;
    p->uniformScale = s;
    p->width = s;
    p->height = s;
    return 0;
}
}

namespace cognac {
int Particles::particles_set_particles_width(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_003134FC);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0031351C);
        return -1;
    }
    float w = PyFloat_AsDouble(v);
    float h = p->height;
    p->width = w;
    RwV2d sz = { w, h };
    PTankData *d = *(PTankData **)((char *)p->atomic + _rpPTankAtomicDataOffset);
    d->constSize = sz;
    d->flags |= 0x4000;
    return 0;
}
}

namespace cognac {
int Particles::particles_set_particles_height(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0031354C);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_0031356C);
        return -1;
    }
    float h = PyFloat_AsDouble(v);
    float w = p->width;
    p->height = h;
    RwV2d sz = { w, h };
    PTankData *d = *(PTankData **)((char *)p->atomic + _rpPTankAtomicDataOffset);
    d->constSize = sz;
    d->flags |= 0x4000;
    return 0;
}
}

namespace cognac {
int Particles::particles_set_mass(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0031359C);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_003135BC);
        return -1;
    }
    p->props->mass = PyFloat_AsDouble(v);
    return 0;
}
}

namespace cognac { RwTexture *loadRwTexture(const char *); }
int Particles::particles_set_pixelTexturePath(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_0031345C);
        return -1;
    }
    if (v == Py_None) {
        Py_XDECREF(p->pixelTexturePath);
        p->pixelTexturePath = v;
        if (v)
            Py_INCREF(v);
        AtomP *a = (AtomP *)p->atomic;
        RpMaterialSetTexture(a->geom->materials[0], 0);
        return 0;
    }
    if (_PyExt_GetObjType(v) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_003135EC);
        return -1;
    }
    Py_XDECREF(p->pixelTexturePath);
    p->pixelTexturePath = v;
    if (v)
        Py_INCREF(v);
    p->name0c = PyString_AsString(v);
    RwImageSetPath(D_003132B4);
    RwTextureSetMipmapping(0);
    RwTextureSetAutoMipmapping(0);
    RwTexture *t = loadRwTexture(p->name0c);
    p->pixelTexture = t;
    if (!t) {
        PyErr_Format(PyExc_IOError, D_003132B8, p->name0c);
        return -1;
    }
    return particles_init_pixel_texture(p, t, false);
}

namespace cognac {
_object *Particles::particles_get_pixelTexturePath(Particles *p)
{
    return p->pixelTexturePath;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles15particles_set_xEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_x(Particles *p)
{
    return PyFloat_FromDouble(p->x);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles15particles_set_yEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_y(Particles *p)
{
    return PyFloat_FromDouble(p->y);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles15particles_set_zEPS0_P7_object);

namespace cognac {
_object *Particles::particles_translate_system(Particles *p, _object *a, _object *k)
{
    float dx = 0, dy = 0, dz = p->z;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_003136D8, kw_translate_system, &dx, &dy, &dz))
        return 0;
    p->x = dx;
    p->y = dy;
    p->z = dz;
    Py_INCREF(Py_None);
    return Py_None;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles25particles_reset_positionsEPS0_);

namespace cognac {
_object *Particles::particles_get_z(Particles *p)
{
    return PyFloat_FromDouble(p->z);
}
}

namespace cognac {
int Particles::particles_set_max_speed(Particles *p, _object *v)
{
    if (!v) {
        PyErr_SetString(PyExc_TypeError, D_003136E0);
        return -1;
    }
    if (!PyFloat_Check(v)) {
        PyErr_SetString(PyExc_TypeError, D_00313704);
        return -1;
    }
    p->props->maxSpeed = PyFloat_AsDouble(v);
    return 0;
}
}

namespace cognac {
_object *Particles::particles_get_max_speed(Particles *p)
{
    return PyFloat_FromDouble(p->props->maxSpeed);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles14particles_moveEPS0_P7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles14removeParticleEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles12addParticlesEi);

namespace cognac {
void Particles::initParticle(int i, float v)
{
    lifeTimes->at(i) = v;
    deathTimes->at(i) = frame_getLastFrameTime() + v;
}
}

namespace cognac {
_object *Particles::particles_remove_particle(Particles *p, _object *a)
{
    return PyBool_FromLong(p->removeParticle(PyInt_AsLong(a)));
}
}

namespace cognac {
_object *Particles::particles_add_particles(Particles *p, _object *args)
{
    int n = 1;
    PyArg_ParseTuple(args, D_00313764, &n);
    return PyInt_FromLong(p->addParticles(n));
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles24particles_set_rotation2DEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_rotation2D(Particles *p)
{
    return PyFloat_FromDouble(p->rotation2D);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles27particles_set_uniform_scaleEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_uniform_scale(Particles *p)
{
    return PyFloat_FromDouble(p->uniformScale);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles27particles_restore_particlesEPS0_P7_object);

namespace cognac {
_object *Particles::particles_get_properties(Particles *p)
{
    return PyInt_FromLong(p->properties);
}
}

namespace cognac {
_object *Particles::particles_get_particle_speed(Particles *p, _object *idx)
{
    if (!PyInt_Check(idx)) {
        PyErr_Format(PyExc_TypeError, D_003137EC);
        return 0;
    }
    long i = PyInt_AsLong(idx);
    float *s = (float *)((char *)p->props->speeds + i * 16);
    Vec3Obj *v = (Vec3Obj *)_PyObject_New(&cognac_vector3d_type);
    v->x = s[0];
    v->y = s[1];
    v->z = s[2];
    return &v->o;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particles", _ZN6cognac9Particles28particles_set_particle_speedEPS0_P7_object);

namespace cognac {
_object *Particles::particles_repr(Particles *p)
{
    return PyString_FromFormat(D_0031383C, p, p->name08 ? p->name08 : D_0031388C, p->name0c ? p->name0c : D_0031388C);
}
}

namespace cognac {
void *Particles::getPositions()
{
    return positions;
}
}

namespace cognac {
void *Particles::getColors()
{
    return colors;
}
}

namespace cognac {
bool Particles::lockParticles(unsigned a, RpPTankLockFlags b)
{
    void *lock[4];
    return RpPTankAtomicLock(atomic, lock, a, b);
}
}

namespace cognac {
void Particles::unlockParticles()
{
    RpPTankAtomicUnlock(atomic);
}
}

namespace cognac {
void *Particles::getInitialColors()
{
    return initialColors;
}
}

namespace cognac {
void *Particles::getLifeTimes()
{
    return lifeTimes;
}
}

namespace cognac {
void *Particles::getDeathTimes()
{
    return deathTimes;
}
}

namespace cognac {
void *Particles::getInitialPositions()
{
    return initialPositions;
}
}

namespace cognac {
void *Particles::getPulseDirections()
{
    return pulseDirections;
}
}

void cognac::finish_cognac_particles_type()
{
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_00313894, PyInt_FromLong(1));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_003138A8, PyInt_FromLong(2));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_003138C0, PyInt_FromLong(4));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_003138D4, PyInt_FromLong(8));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_003138E8, PyInt_FromLong(16));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_00313904, PyInt_FromLong(32));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_00313920, PyInt_FromLong(64));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_0031393C, PyInt_FromLong(0));
    PyDict_SetItemString(cognac_particles_type.tp_dict, D_0031394C, PyInt_FromLong(127));
}

struct PyIntObj { _object o; long ob_ival; };
int cognac::getStrategyProperties(_object *strategy)
{
    _object *p = PyObject_GetAttrString(strategy, D_00313960);
    if (!p || !PyInt_Check(p)) {
        _object *repr = PyObject_Repr(strategy);
        PyErr_Format(PyExc_TypeError, D_0031398C, repr ? PyString_AsString(repr) : D_0031396C);
        Py_XDECREF(repr);
        return -1;
    }
    return ((PyIntObj *)p)->ob_ival;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1CFF60\n_Z41__static_initialization_and_destruction_0ii_1CFF60 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac23particlesInstancesCountE\n_GLOBAL__I__ZN6cognac23particlesInstancesCountE = _GLOBAL__I__ZN6cognac9Particles18particles_traverseEPS0_PFiP7_objectPvES4_\n"
            ".globl _GLOBAL__D__ZN6cognac23particlesInstancesCountE\n_GLOBAL__D__ZN6cognac23particlesInstancesCountE = _GLOBAL__D__ZN6cognac9Particles18particles_traverseEPS0_PFiP7_objectPvES4_\n");
}
