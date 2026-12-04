/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" void *memset(void *, int, unsigned);
namespace cognac {
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    virtual ~UtilityHelper();
};
}
ZS_SINGLETON_INSTANCE(cognac::UtilityHelper);
template <> void zs::util::Singleton<cognac::UtilityHelper>::destroyInstance();
namespace cognac {
class MessageDialogManager : public zs::util::Singleton<MessageDialogManager> {
public:
    MessageDialogManager();
    virtual ~MessageDialogManager();
    bool flag;
    char pad[0x248 - 8];
    int state;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/messagedialogmanager", _Z41__static_initialization_and_destruction_0ii_22A94);

MessageDialogManager::MessageDialogManager()
{
    flag = false;
    memset((char *)this + 8, 0, 0x244);
}

MessageDialogManager::~MessageDialogManager()
{
}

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
