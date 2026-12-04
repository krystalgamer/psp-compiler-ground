/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> {
public:
    virtual ~ParticlesCollider();
};
}
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);
template <> void zs::util::Singleton<cognac::ParticlesCollider>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _Z41__static_initialization_and_destruction_0ii_1B66D0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac21collider_addParticlesEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac35collider_scaleParticlesCollisionBoxEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac24collider_removeParticlesEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac15collider_updateEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac25collider_collideParticlesEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac25collider_getGridCellCountEP7_objectS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac14collider_resetEP7_objectS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac12initcolliderEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1b66d0", _ZN6cognac26particlesCollisionCallbackEjjP7_object);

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
