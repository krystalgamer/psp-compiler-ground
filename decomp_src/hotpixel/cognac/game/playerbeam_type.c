/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/playerbeam_type", _Z15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/playerbeam_type", _Z15playerbeam_movePN6cognac10PlayerBeamE);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E3F8C\n_Z41__static_initialization_and_destruction_0ii_1E3F8C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac22cognac_playerbeam_typeE\n_GLOBAL__I__ZN6cognac22cognac_playerbeam_typeE = _GLOBAL__I__Z15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3___asm\n"
            ".globl _GLOBAL__D__ZN6cognac22cognac_playerbeam_typeE\n_GLOBAL__D__ZN6cognac22cognac_playerbeam_typeE = _GLOBAL__D__Z15playerbeam_initPN6cognac10PlayerBeamEP7_objectS3___asm\n");
}
