/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware_fs", _ZN6cognac10Renderware24initRenderwareFilesystemEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5FF4C\n_Z41__static_initialization_and_destruction_0ii_5FF4C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10Renderware24initRenderwareFilesystemEv\n_GLOBAL__I__ZN6cognac10Renderware24initRenderwareFilesystemEv = _GLOBAL__I__ZN6cognac10Renderware24initRenderwareFilesystemEv__asm\n"
            ".globl _GLOBAL__D__ZN6cognac10Renderware24initRenderwareFilesystemEv\n_GLOBAL__D__ZN6cognac10Renderware24initRenderwareFilesystemEv = _GLOBAL__D__ZN6cognac10Renderware24initRenderwareFilesystemEv__asm\n");
}
