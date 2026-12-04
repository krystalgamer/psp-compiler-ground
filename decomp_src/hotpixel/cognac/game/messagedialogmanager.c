/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    virtual ~UtilityHelper();
};
}
ZS_SINGLETON_INSTANCE(cognac::UtilityHelper);
template <> void zs::util::Singleton<cognac::UtilityHelper>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _Z41__static_initialization_and_destruction_0ii_22A94);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManagerD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManager5startENS_13UtilityHelper9ErrorCodeEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManager5startEPKcii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManager15setCommonParamsEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManager6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN6cognac20MessageDialogManager19getLastDialogAnswerEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _GLOBAL__I__ZN6cognac20MessageDialogManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _GLOBAL__D__ZN6cognac20MessageDialogManagerC2Ev);

template <> void zs::util::Singleton<cognac::UtilityHelper>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN2zs4util9SingletonIN6cognac20MessageDialogManagerENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _ZN2zs4util9SingletonIN6cognac20MessageDialogManagerENS0_21DefaultCreationPolicyIS3_EEED0Ev);
