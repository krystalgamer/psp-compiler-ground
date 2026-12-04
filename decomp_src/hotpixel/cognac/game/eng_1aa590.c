/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>

extern "C" int rand(void);
extern "C" const float D_0030A7D8;
namespace cognac {
float random()
{
    return rand() * D_0030A7D8;
}
}

extern "C" void *malloc(unsigned);
extern "C" void free(void *);
namespace cognac {
int getLargestAvailableMemoryBlock()
{
    int lo = 0, hi = 0x2000000;
    do {
        int mid = (lo + hi) / 2;
        void *p = malloc(mid);
        if (p) {
            free(p);
            lo = mid;
        } else
            hi = mid;
    } while (lo + 1 < hi);
    return lo;
}
}

namespace cognac {
bool endsWith(const std::string &s, const std::string &p)
{
    std::string::const_reverse_iterator a = s.rbegin(), b = p.rbegin();
    while (a != s.rend() && b != p.rend()) { if (*a != *b) return false; ++a; ++b; }
    return b == p.rend();
}
}

namespace cognac {
bool startsWith(const std::string &s, const std::string &p)
{
    std::string::const_iterator a = s.begin(), b = p.begin();
    for (; a != s.end() && b != p.end(); ++a, ++b) { if (*a != *b) return false; }
    return b == p.end();
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _ZN6cognac11lowerStringERKSsRSs);

namespace cognac {
std::string &lowerString(const std::string &, std::string &);
void lowerString(std::string &s)
{
    lowerString(s, s);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AA590\n_Z41__static_initialization_and_destruction_0ii_1AA590 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac6randomEv\n"
            ".globl _GLOBAL__D__ZN6cognac6randomEv\n");
}
