/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager3getERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager13getModuleAttrERKSsS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager8getClassERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager8getClassERKSsS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager9_getClassERKSsS2_S2_);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A8BE0\n_Z41__static_initialization_and_destruction_0ii_1A8BE0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs\n_GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs = _GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs__asm\n"
            ".globl _GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs\n_GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs = _GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs__asm\n");
}
