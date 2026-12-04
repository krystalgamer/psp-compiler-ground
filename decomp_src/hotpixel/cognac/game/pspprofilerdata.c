/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
void *memset(void *, int, unsigned);
void *memcpy(void *, const void *, unsigned);
}
struct SceProfilerRegs {
    int regs[19];
};
namespace cognac {
class PspProfilerData {
public:
    PspProfilerData();
    ~PspProfilerData();
    void setValues(const SceProfilerRegs &);
    int values[19];
};
}
using namespace cognac;

PspProfilerData::PspProfilerData()
{
    memset(this, 0, 0x4C);
}

PspProfilerData::~PspProfilerData()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZN6cognac15PspProfilerData10accumulateERKS0_);

void PspProfilerData::setValues(const SceProfilerRegs &r)
{
    memcpy(this, &r, 0x4C);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNK6cognac15PspProfilerData8toStringEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_2D35C\n_Z41__static_initialization_and_destruction_0ii_2D35C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15PspProfilerDataC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac15PspProfilerDataC2Ev\n");
}
