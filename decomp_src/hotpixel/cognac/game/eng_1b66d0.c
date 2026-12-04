/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
struct _object;
struct _typeobject;
struct PyTypeObject_ { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct;
_object *PyObject_CallFunction(_object *, const char *, ...);
extern const char D_0030EDF4[];
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
_object *PyInt_FromLong(long);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_TypeError;
extern char *const kwInitRemove[2] __asm__("D_0030EC50");
extern char *const kwInitScale[3] __asm__("D_0030EC40");
extern char *const kwInitGrid[4] __asm__("D_0030ECC0");
_object *PyTuple_Pack(int, ...);
int PyList_Append(_object *, _object *);
_object *Py_InitModule4(const char *, void *, const char *, _object *, int);
int PyModule_AddIntConstant(_object *, const char *, long);
PyTypeObject_ *_PyExt_GetObjType(_object *);
extern char colliderMethods[] __asm__("_ZN6cognac15colliderMethodsE");
extern const char D_0030ED40[], D_0030ED50[], D_0030ED64[], D_0030ED74[], D_0030ED98[], D_0030EDE4[];
extern const char fn_initcollider[] __asm__("_ZZN6cognac12initcolliderEvE8__func__");
extern const char D_0030EC58[], D_0030EC4C[], D_0030ECD0[], D_0030ECD4[];
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define RET_NONE do { Py_INCREF(Py_None); return Py_None; } while (0)
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class Particles;
class CollisionGrid {
public:
    int getCellCount(unsigned, unsigned);
};
class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> {
public:
    ParticlesCollider();
    virtual ~ParticlesCollider();
    void update();
    void removeAllCollidableParticles();
    void removeCollidableParticles(Particles *);
    void scaleCollidableParticles(Particles *, float);
    CollisionGrid *getCollisionGrid(Particles *);
    char pad[0x10 - 4];
};
_object *collider_reset(_object *, _object *);
_object *collider_removeParticles(_object *, _object *, _object *);
_object *collider_scaleParticlesCollisionBox(_object *, _object *, _object *);
_object *collider_getGridCellCount(_object *, _object *, _object *);
_object *collider_update(_object *);
_object *particlesCollisionCallback(unsigned, unsigned, _object *);
void particlesCollisionCallbackBuildList(unsigned, unsigned, _object *);
_object *initcollider();
}
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);
template <> void zs::util::Singleton<cognac::ParticlesCollider>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac21collider_addParticlesEP7_objectS1_S1_);

_object *cognac::collider_scaleParticlesCollisionBox(_object *, _object *args, _object *kw)
{
    Particles *p = 0;
    float scale = 0;
    char *kwlist[3] = { kwInitScale[0], kwInitScale[1], kwInitScale[2] };
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030EC4C, kwlist, &p, &scale))
        return 0;
    ParticlesCollider::getInstance()->scaleCollidableParticles(p, scale);
    RET_NONE;
}

_object *cognac::collider_removeParticles(_object *, _object *args, _object *kw)
{
    Particles *p = 0;
    char *kwlist[2] = { kwInitRemove[0], kwInitRemove[1] };
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030EC58, kwlist, &p))
        return 0;
    ParticlesCollider::getInstance()->removeCollidableParticles(p);
    RET_NONE;
}

_object *cognac::collider_update(_object *)
{
    ParticlesCollider::getInstance()->update();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac25collider_collideParticlesEP7_objectS1_S1_);

_object *cognac::collider_getGridCellCount(_object *, _object *args, _object *kw)
{
    Particles *p = 0;
    unsigned w = 0, h = 0;
    char *kwlist[4] = { kwInitGrid[0], kwInitGrid[1], kwInitGrid[2], kwInitGrid[3] };
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0030ECD0, kwlist, &p, &w, &h))
        return 0;
    CollisionGrid *g = ParticlesCollider::getInstance()->getCollisionGrid(p);
    if (!g) {
        PyErr_Format(PyExc_TypeError, D_0030ECD4);
        return 0;
    }
    return PyInt_FromLong(g->getCellCount(w, h));
}

_object *cognac::collider_reset(_object *, _object *)
{
    ParticlesCollider::getInstance()->removeAllCollidableParticles();
    RET_NONE;
}

_object *cognac::initcollider()
{
    _object *mod = Py_InitModule4(D_0030ED40, colliderMethods, 0, 0, 0x3F4);
    if (!mod) {
        zs::PspZslideLog::getInstance()->log(D_0030ED74, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030ED98, 0xD1, fn_initcollider, D_0030EDE4);
        return 0;
    }
    PyModule_AddIntConstant(mod, D_0030ED50, 1);
    PyModule_AddIntConstant(mod, D_0030ED64, 2);
    Py_INCREF(mod);
    return mod;
}

_object *cognac::particlesCollisionCallback(unsigned a, unsigned b, _object *cb)
{
    return PyObject_CallFunction(cb, D_0030EDF4, a, b);
}

void cognac::particlesCollisionCallbackBuildList(unsigned a, unsigned b, _object *list)
{
    _object *x = PyInt_FromLong(a);
    _object *y = PyInt_FromLong(b);
    _object *tup = PyTuple_Pack(2, x, y);
    Py_XDECREF(x);
    Py_XDECREF(y);
    PyList_Append(list, tup);
    Py_XDECREF(tup);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B66D0\n_Z41__static_initialization_and_destruction_0ii_1B66D0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12initcolliderEv\n_GLOBAL__I__ZN6cognac12initcolliderEv = _GLOBAL__I__ZN6cognac21collider_addParticlesEP7_objectS1_S1___asm\n"
            ".globl _GLOBAL__D__ZN6cognac12initcolliderEv\n_GLOBAL__D__ZN6cognac12initcolliderEv = _GLOBAL__D__ZN6cognac21collider_addParticlesEP7_objectS1_S1___asm\n");
}
