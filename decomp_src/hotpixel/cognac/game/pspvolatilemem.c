/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

namespace cognac {
class PspVolatileMemManager {
public:
    unsigned getFreeSize() const;
private:
    char pad0[0x18];
    unsigned freeSize;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z41__static_initialization_and_destruction_0ii_25050);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z21lockPspVolatileMemoryv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z23unlockPspVolatileMemoryv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z22allocPspVolatileMemoryj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z29allocAlignedPspVolatileMemoryij);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z24releasePspVolatileMemoryPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager4lockEPFvPvES1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager6unlockEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager6doLockEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager8doUnlockEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager5allocEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager12allocAlignedEij);

namespace cognac {
unsigned PspVolatileMemManager::getFreeSize() const
{
    return freeSize;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager7releaseEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager18findAllocatedBlockEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager19callCancelCallbacksEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager9onStandByEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager9onSuspendEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _GLOBAL__I__Z21lockPspVolatileMemoryv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _GLOBAL__D__Z21lockPspVolatileMemoryv);
