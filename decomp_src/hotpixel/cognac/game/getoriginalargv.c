/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern char **original_main_argv;
extern int original_main_argc;
char **getOriginalArgv();
int getOriginalArgc();

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", _Z41__static_initialization_and_destruction_0ii_10E70);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", __tcf_0_1268C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", _GLOBAL__I_g_crt0Finished);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/getoriginalargv", _GLOBAL__D_g_crt0Finished);
