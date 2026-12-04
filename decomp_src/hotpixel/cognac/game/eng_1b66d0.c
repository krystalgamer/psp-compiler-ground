/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
struct _object;
struct _typeobject;
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct;
_object *PyObject_CallFunction(_object *, const char *, ...);
extern const char D_0030EDF4[];
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define RET_NONE do { Py_INCREF(Py_None); return Py_None; } while (0)
namespace cognac {
class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> {
public:
    ParticlesCollider();
    virtual ~ParticlesCollider();
    void update();
    void removeAllCollidableParticles();
    char pad[0x10 - 4];
};
_object *collider_reset(_object *, _object *);
_object *collider_update(_object *);
_object *particlesCollisionCallback(unsigned, unsigned, _object *);
}
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);
template <> void zs::util::Singleton<cognac::ParticlesCollider>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _Z41__static_initialization_and_destruction_0ii_1B66D0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac21collider_addParticlesEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac35collider_scaleParticlesCollisionBoxEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac24collider_removeParticlesEP7_objectS1_S1_);

_object *cognac::collider_update(_object *)
{
    ParticlesCollider::getInstance()->update();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac25collider_collideParticlesEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac25collider_getGridCellCountEP7_objectS1_S1_);

_object *cognac::collider_reset(_object *, _object *)
{
    ParticlesCollider::getInstance()->removeAllCollidableParticles();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac12initcolliderEv);

_object *cognac::particlesCollisionCallback(unsigned a, unsigned b, _object *cb)
{
    return PyObject_CallFunction(cb, D_0030EDF4, a, b);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac35particlesCollisionCallbackBuildListEjjP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _GLOBAL__I__ZN6cognac12initcolliderEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _GLOBAL__D__ZN6cognac12initcolliderEv);

template <> void zs::util::Singleton<cognac::ParticlesCollider>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
