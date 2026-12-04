/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac { class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> { public: PspP2pGameMode(); virtual ~PspP2pGameMode(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pGameMode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init_tail", _ZNSt6vectorItSaItEE7reserveEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init_tail", _ZNSt6vectorItSaItEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPtS1_EERKt);

template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
