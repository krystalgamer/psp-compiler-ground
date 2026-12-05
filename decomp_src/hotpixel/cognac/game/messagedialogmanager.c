/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
#include <algorithm>
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sceUtilityMsgDialogInitStart(void *);
extern "C" const char fn_mdStart2[] __asm__("_ZZN6cognac20MessageDialogManager5startENS_13UtilityHelper9ErrorCodeEiE8__func__");
extern "C" const char D_002E34A8[];
extern "C" const char fn_mdCommon[] __asm__("_ZZN6cognac20MessageDialogManager15setCommonParamsEiE8__func__");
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
    int getLanguageFlag();
    char pad[0x10];};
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
    int getLastDialogAnswer();
    int start(const char *, int, int);
    int start(UtilityHelper::ErrorCode, int);
    void setCommonParams(int);
    int update();
};
}
extern template class zs::util::Singleton<cognac::MessageDialogManager>;
using namespace cognac;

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

void MessageDialogManager::setCommonParams(int type)
{
    char *c = (char *)this;
    memset(c + 8, 0, 0x244);
    *(int *)(c + 8) = 0x244;
    *(int *)(c + 0xC) = UtilityHelper::getInstance()->getLanguageFlag();
    *(int *)(c + 0x10) = 1;
    *(int *)(c + 0x14) = 0x11;
    *(int *)(c + 0x18) = 0x13;
    *(int *)(c + 0x1C) = 0x12;
    *(int *)(c + 0x20) = 0x10;
    int v;
    switch (type) {
    case 1:
        v = 1;
        break;
    case 3:
        v = 0x10;
        break;
    case 5:
        v = 0x100;
        break;
    case 0:
    case 2:
    case 4:
        *(int *)(c + 0x244) = 0;
        return;
    default:
        zs::PspZslideLog::getInstance()->log(D_002E34A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3428, 0x63, fn_mdCommon, D_002E3480);
        return;
    }
    *(int *)(c + 0x244) = v;
}

extern "C" {  int sceUtilityMsgDialogGetStatus(); int sceUtilityMsgDialogUpdate(int); int sceUtilityMsgDialogShutdownStart(); }
namespace cognac {
int MessageDialogManager::update()
{
    int r;
    switch (sceUtilityMsgDialogGetStatus()) {
    case 2: {
        r = sceUtilityMsgDialogUpdate(2);
        if (r)
            zs::PspZslideLog::getInstance()->log("sceUtilityMsgDialogUpdate failed - 0x%X\n", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3428, 0x76, __func__, D_002E3480, r);
        break;
    }
    case 3: {
        r = sceUtilityMsgDialogShutdownStart();
        if (r)
            zs::PspZslideLog::getInstance()->log("sceUtilityMsgDialogShutdownStart failed - 0x%X\n", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3428, 0x7E, __func__, D_002E3480, r);
        flag = true;
        break;
    }
    case 0:
        if (flag) {
            flag = false;
            return 1;
        }
        break;
    case 1:
    case 4:
    default:
        break;
    }
    return 0;
}
}

int MessageDialogManager::getLastDialogAnswer()
{
    switch (state) {
    case 1:
        return 1;
    case 2:
        return 0;
    case 0:
    default:
        return 2;
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_22A94\n_Z41__static_initialization_and_destruction_0ii_22A94 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20MessageDialogManagerC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac20MessageDialogManagerC2Ev\n");
}
