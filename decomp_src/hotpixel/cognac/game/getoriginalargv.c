/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
#include "zs_singleton.h"
int original_main_argc;
char **original_main_argv;
class CognacParams {
public:
    CognacParams();
    ~CognacParams();
    char pad[0xA];
    bool bA, bB;
    char padC;
    bool bD;
    char pad2[0x20 - 0xE];
};
CognacParams params;
bool g_crt0Finished, g_inMainCognacThread, g_cognacInitialized;
char **getOriginalArgv();
int parseArgs(int, char **, CognacParams &);
int startCognac(bool);
extern "C" int sceKernelExitGameWithStatus(int);
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1, LOG_LEVEL_4 = 4 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void init();
    void shutdown();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
void setLogVerbosity(LogLevel);
}
namespace cognac {
void enableMemoryLog(bool);
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    enum IoMode { IO_0 = 0, IO_1 = 1, IO_2 = 2 };
    PspUmdManager();
    virtual ~PspUmdManager();
    void setIoMode(IoMode);
    char pad[12];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
extern "C" const char D_002E1AE0[], D_002E1AF8[], D_002E1B08[], D_002E1B2C[], D_002E1B70[], D_002E14C4[], D_002E14C8[];
extern const char fn_main[] __asm__("_ZZ4mainE8__func__");
int getOriginalArgc();

char **getOriginalArgv()
{
    return original_main_argv;
}

int getOriginalArgc()
{
    return original_main_argc;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", _Z10mainThreadjPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", _Z11startCognacb);

int main(int argc, char **argv)
{
    g_crt0Finished = true;
    zs::PspZslideLog::getInstance()->init();
    zs::setLogVerbosity(zs::LOG_LEVEL_4);
    zs::PspZslideLog::getInstance()->log(D_002E1AE0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E14C8, 0x1D9, fn_main, D_002E14C4);
    zs::PspZslideLog::getInstance()->log(D_002E1AF8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_4, D_002E14C8, 0x1DA, fn_main, D_002E14C4);
    original_main_argc = argc;
    original_main_argv = argv;
    parseArgs(argc, argv, params);
    cognac::enableMemoryLog(params.bA);
    if (params.bD)
        cognac::PspUmdManager::getInstance()->setIoMode(cognac::PspUmdManager::IO_2);
    int r = startCognac(params.bB);
    zs::PspZslideLog::getInstance()->log(D_002E1B08, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E14C8, 0x1EE, fn_main, D_002E14C4);
    zs::PspZslideLog::getInstance()->log(D_002E1B2C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E14C8, 0x1EF, fn_main, D_002E14C4);
    zs::PspZslideLog::getInstance()->log(D_002E1B70, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E14C8, 0x1F1, fn_main, D_002E14C4, r);
    zs::PspZslideLog::getInstance()->shutdown();
    sceKernelExitGameWithStatus(r);
    return r;
}

extern std::vector<char *> mainThreadArgs __asm__("_ZZ10mainThreadjPvE4args");
extern "C" void tcf_mt(void) __asm__("__tcf_0_1268C");
extern "C" void tcf_mt(void)
{
    mainThreadArgs.~vector();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl D_003FFDF1\nD_003FFDF1 = params + 5\n"
            ".globl _Z41__static_initialization_and_destruction_0ii_10E70\n_Z41__static_initialization_and_destruction_0ii_10E70 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_g_crt0Finished\n_GLOBAL__I_g_crt0Finished = _GLOBAL__I_original_main_argc\n"
            ".globl _GLOBAL__D_g_crt0Finished\n_GLOBAL__D_g_crt0Finished = _GLOBAL__D_original_main_argc\n");
}
