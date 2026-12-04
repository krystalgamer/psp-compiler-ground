/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
int original_main_argc;
char **original_main_argv;
class CognacParams {
public:
    CognacParams();
    ~CognacParams();
    char pad[0x20];
};
CognacParams params;
bool g_crt0Finished, g_inMainCognacThread, g_cognacInitialized;
char **getOriginalArgv();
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", main);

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
