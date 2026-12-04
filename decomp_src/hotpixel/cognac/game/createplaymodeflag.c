/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
extern "C" {
int sceKernelCreateEventFlag(const char *, int, unsigned, void *);
int sceKernelDeleteEventFlag(int);
int sceKernelSetEventFlag(int, unsigned);
int sceKernelClearEventFlag(int, unsigned);
int sceKernelWaitEventFlag(int, unsigned, unsigned, unsigned *, unsigned *);
int sceKernelPollEventFlag(int, unsigned, unsigned, unsigned *);
void strFileRetryReadBreak();
int strFileClose(int *);
int sceAtracReleaseAtracID(int);
extern const char D_002E2D84[], D_002E2DB4[];
extern const char fn_release_argv[] __asm__("_ZZ11release_argvE8__func__");
extern const char D_002E2C08[], D_002E2C98[], D_002E2CB8[];
extern const char pm_check_func[] __asm__("_ZZ13checkPlayModeE8__func__");
extern const char at3_func[] __asm__("_ZZ16at3_bgm_play_endE8__func__");
extern const char D_002E2B78[], D_002E2BA4[], D_002E2BF4[], D_002E2C44[], D_002E2C70[];
extern const char pm_set_func[] __asm__("_ZZ11setPlayModeE8__func__");
extern const char pm_clear_func[] __asm__("_ZZ13clearPlayModeE8__func__");
struct PlayArg {
    int atracId;
    int fileId;
    int pad[3];
    volatile int endFlag;
};
extern PlayArg gPlayArg;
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

extern "C" int createPlayModeFlag(const char *name)
{
    return sceKernelCreateEventFlag(name, 0x200, 0, 0);
}

extern "C" int deletePlayModeFlag(int id)
{
    return sceKernelDeleteEventFlag(id);
}

extern "C" void setPlayMode(int id, unsigned bits)
{
    int r = sceKernelSetEventFlag(id, bits);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E2B78, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E2BA4, 0x90, pm_set_func, D_002E2BF4, r);
}

extern "C" int checkPlayMode(int id, unsigned bits)
{
    unsigned out;
    int result = 0;
    int r = sceKernelPollEventFlag(id, bits, 1, &out);
    if (r == 0)
        result = 1;
    else if (r < 0 && r != (int)0x800201AF)
        zs::PspZslideLog::getInstance()->log(D_002E2C08, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E2BA4, 0xA1, pm_check_func, D_002E2BF4, r);
    return result;
}

extern "C" int waitPlayMode(int id, unsigned bits)
{
    return sceKernelWaitEventFlag(id, bits, 1, 0, 0);
}

extern "C" void clearPlayMode(int id, unsigned bits)
{
    int r = sceKernelClearEventFlag(id, ~bits);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E2C44, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E2BA4, 0xB4, pm_clear_func, D_002E2C70, r);
}

struct SceBGMArg { const char *file; int evid; };
void init_atrac3plus(const char *);
void play_atrac3plus(SceBGMArg *);
extern "C" int sceKernelExitThread(int);
namespace cognac {
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    PspUmdManager();
    virtual ~PspUmdManager();
    void setCwdForThisThread();
    char pad[0xc];
};
class PspBackgroundMusicController {
public:
    static PspBackgroundMusicController *getInstance();
    void endOfThreadCallback();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
extern "C" int at3_bgm_play(unsigned, SceBGMArg **parg)
{
    cognac::PspUmdManager::getInstance()->setCwdForThisThread();
    SceBGMArg *a = *parg;
    init_atrac3plus(a->file);
    setPlayMode(a->evid, 1);
    waitPlayMode(a->evid, 6);
    play_atrac3plus(a);
    cognac::PspBackgroundMusicController::getInstance()->endOfThreadCallback();
    sceKernelExitThread(0);
    return 0;
}

extern "C" int at3_bgm_play_end(int stop)
{
    strFileRetryReadBreak();
    if (stop) {
        gPlayArg.endFlag = 0x100;
        zs::PspZslideLog::getInstance()->log(D_002E2C98, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E2BA4, 0x1D8, at3_func, D_002E2CB8);
    } else {
        gPlayArg.endFlag = -1;
    }
    return 0;
}
extern "C" void resetEndFlag()
{
    gPlayArg.endFlag = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/createplaymodeflag", _Z15init_atrac3plusPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/createplaymodeflag", _Z15play_atrac3plusP9SceBGMArg);

void release_arg()
{
    int r;
    if (gPlayArg.fileId >= 0) {
        r = strFileClose(&gPlayArg.fileId);
        if (r < 0)
            zs::PspZslideLog::getInstance()->log(D_002E2DB4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E2BA4, 0xC3, fn_release_argv, D_002E2C70, r);
    }
    if (gPlayArg.atracId >= 0) {
        r = sceAtracReleaseAtracID(gPlayArg.atracId);
        if (r < 0)
            zs::PspZslideLog::getInstance()->log(D_002E2D84, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E2BA4, 0xCB, fn_release_argv, D_002E2C70, r);
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_16AF4\n_Z41__static_initialization_and_destruction_0ii_16AF4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_createPlayModeFlag\n"
            ".globl _GLOBAL__D_createPlayModeFlag\n");
}
