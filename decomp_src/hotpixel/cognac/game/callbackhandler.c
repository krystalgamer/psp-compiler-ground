/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

namespace cognac {
class CallbackHandler {
public:
    static unsigned char isMemoryStickInserted();
    static void resetMemoryStickInserted();
    bool needsReboot() const;
    static bool _memoryStickInserted;
private:
    char pad0[4];
    bool reboot;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _Z41__static_initialization_and_destruction_0ii_14780);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandlerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandlerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandlerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandlerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandlerD0Ev);

namespace cognac {
void CallbackHandler::resetMemoryStickInserted()
{
    _memoryStickInserted = false;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler21isMemoryStickInsertedEv);

namespace cognac {
bool CallbackHandler::needsReboot() const
{
    return reboot;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler12exitFunctionEiiPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler10msFunctionEiiPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler13powerFunctionEiiPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler11umdFunctionEiiPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler18callbackThreadMainEjPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler14createCallbackEPKcPFiiiPvERi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler20registerExitCallbackEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler18registerMSCallbackEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler21registerPowerCallbackEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler19registerUmdCallbackEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler16addPowerObserverEPNS_16PspPowerObserverE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler19removePowerObserverEPNS_16PspPowerObserverE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler15waitPowerResumeEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler5startEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _GLOBAL__I__ZN6cognac15CallbackHandler20_memoryStickInsertedE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _GLOBAL__D__ZN6cognac15CallbackHandler20_memoryStickInsertedE);
