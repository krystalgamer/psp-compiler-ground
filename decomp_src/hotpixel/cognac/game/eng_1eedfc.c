/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
namespace cognac {
unsigned computeCheckSum(const char *, unsigned);
unsigned computeCheckSum(std::istream &, unsigned);
}

unsigned cognac::computeCheckSum(const char *s, unsigned n)
{
    unsigned h = 5381;
    for (unsigned i = 0; i < n; i++)
        h = h * 33 + *s++;
    return h & 0x7FFFFFFF;
}

unsigned cognac::computeCheckSum(std::istream &in, unsigned n)
{
    unsigned h = 5381;
    unsigned i = 0;
    for (;;) {
        bool within = i < n;
        i++;
        if (n != 0 && !within)
            break;
        char c = in.get();
        if (!in.good())
            break;
        h = h * 33 + c;
    }
    return h & 0x7FFFFFFF;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1EEDFC\n_Z41__static_initialization_and_destruction_0ii_1EEDFC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15computeCheckSumEPKcj\n"
            ".globl _GLOBAL__D__ZN6cognac15computeCheckSumEPKcj\n");
}
