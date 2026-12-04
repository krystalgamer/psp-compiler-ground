/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <algorithm>
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sceUtilityMsgDialogInitStart(void *);
extern "C" const char fn_mdStart2[] __asm__("_ZZN6cognac20MessageDialogManager5startENS_13UtilityHelper9ErrorCodeEiE8__func__");
extern "C" const char D_002E33F0[], D_002E3428[], D_002E3480[];
extern "C" const char fn_mdStart[] __asm__("_ZZN6cognac20MessageDialogManager5startEPKciiE8__func__");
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
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    enum ErrorCode { ERR_NONE = 0 };
    UtilityHelper();
    virtual ~UtilityHelper();
    int utilityToSceErrorCode(ErrorCode);
    char pad[0x10];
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
    int start(const char *, int, int);
    int start(UtilityHelper::ErrorCode, int);
    void setCommonParams(int);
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

int MessageDialogManager::start(UtilityHelper::ErrorCode code, int type)
{
    flag = false;
    setCommonParams(type);
    *(int *)((char *)this + 0x3C) = 0;
    *(int *)((char *)this + 0x40) = UtilityHelper::getInstance()->utilityToSceErrorCode(code);
    int r = sceUtilityMsgDialogInitStart((char *)this + 8);
    if (r != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E33F0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3428, 0x25, fn_mdStart2, D_002E3480, r);
        return -1;
    }
    return 0;
}

int MessageDialogManager::start(const char *msg, int n, int type)
{
    flag = false;
    setCommonParams(type);
    *(int *)((char *)this + 0x3C) = 1;
    memcpy((char *)this + 0x44, msg, std::min(n, 0x1FF));
    int r = sceUtilityMsgDialogInitStart((char *)this + 8);
    if (r != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E33F0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3428, 0x3B, fn_mdStart, D_002E3480, r);
        return -1;
    }
    return 0;
}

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
