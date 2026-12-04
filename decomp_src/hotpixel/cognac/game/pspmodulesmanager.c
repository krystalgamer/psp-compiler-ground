/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
extern "C" {
int sceUtilityLoadModule(int);
int sceUtilityUnloadModule(int);
extern const char D_002DFD48[], D_002DFD9C[], D_002DFE94[];
extern const char D_002DFF44[], D_002DFF74[], D_002DFF88[], D_002DFFD4[];
extern const char D_002E002C[], D_002E0058[], D_002E0070[], D_002E00C0[], D_002E010C[], D_002E0130[];
extern const char fn_netLoad[] __asm__("_ZZN6cognac17PspModulesManager7netLoadEvE8__func__");
extern const char fn_netUnload[] __asm__("_ZZN6cognac17PspModulesManager9netUnloadEvE8__func__");
}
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
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    PspModulesManager();
    virtual ~PspModulesManager();
    int netLoad();
    int netUnload();
    int pad[3];
    int netRefCount;
};
}
namespace cognac {
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> {
public:
    virtual ~PspP2pNetwork();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
template <> void zs::util::Singleton<cognac::PspP2pNetwork>::destroyInstance();
namespace cognac {
class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> {
public:
    virtual ~PspP2pMatchingRoom();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);
template <> void zs::util::Singleton<cognac::PspP2pMatchingRoom>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager6avLoadENS0_10AVModuleIDE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager8avUnloadENS0_10AVModuleIDE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager7netLoadEv);
int PspModulesManager::netUnload()
{
    if (netRefCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_002E010C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0x96, fn_netUnload, D_002E0130);
        return -1;
    }
    if (--netRefCount != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E002C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DFD48, 0x9C, fn_netUnload, D_002DFD9C, netRefCount);
        return 0;
    }
    int r = sceUtilityUnloadModule(0x101);
    if (r) {
        zs::PspZslideLog::getInstance()->log(D_002E00C0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0xA5, fn_netUnload, D_002DFE94, r);
        return -1;
    }
    r = sceUtilityUnloadModule(0x100);
    if (r) {
        zs::PspZslideLog::getInstance()->log(D_002E0070, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0xAC, fn_netUnload, D_002DFE94, r);
        return -1;
    }
    zs::PspZslideLog::getInstance()->log(D_002E0058, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DFD48, 0xB0, fn_netUnload, D_002DFD9C);
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager14loadAllModulesEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_72E4\n_Z41__static_initialization_and_destruction_0ii_72E4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac17PspModulesManagerC2Ev\n_GLOBAL__I__ZN6cognac17PspModulesManagerC2Ev = _GLOBAL__I__ZN6cognac17PspModulesManagerC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac17PspModulesManagerC2Ev\n_GLOBAL__D__ZN6cognac17PspModulesManagerC2Ev = _GLOBAL__D__ZN6cognac17PspModulesManagerC2Ev__asm\n");
}
