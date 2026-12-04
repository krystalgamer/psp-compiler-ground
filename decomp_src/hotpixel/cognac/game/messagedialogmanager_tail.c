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
    int start(const char *, int, int);
    int start(UtilityHelper::ErrorCode, int);
    void setCommonParams(int);
};
}
using namespace cognac;

template <> void zs::util::Singleton<cognac::UtilityHelper>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
template zs::util::Singleton<cognac::MessageDialogManager>::~Singleton();
