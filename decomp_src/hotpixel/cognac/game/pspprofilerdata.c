/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _Z41__static_initialization_and_destruction_0ii_2D35C);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _GLOBAL__I__ZN6cognac15PspProfilerDataC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _GLOBAL__D__ZN6cognac15PspProfilerDataC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNKSt15basic_stringbufIcSt11char_traitsIcESaIcEE3strEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNSsC1IPcEET_S1_RKSaIcE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", func_0002E21C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspprofilerdata", _ZNSt19basic_ostringstreamIcSt11char_traitsIcESaIcEED1Ev);
