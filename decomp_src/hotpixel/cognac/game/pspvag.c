/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
};
}
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _Z41__static_initialization_and_destruction_0ii_F740);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVag4loadEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _GLOBAL__I__ZN6cognac6PspVagC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _GLOBAL__D__ZN6cognac6PspVagC2Ev);

template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
