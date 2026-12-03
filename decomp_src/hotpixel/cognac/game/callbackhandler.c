/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <list>
namespace cognac {
class PspPowerObserver;
class PspEventFlag {
public:
    int waitEvent(int);
};
class CallbackHandler {
public:
    static unsigned char isMemoryStickInserted();
    static void resetMemoryStickInserted();
    bool needsReboot() const;
    void waitPowerResume();
    void removePowerObserver(PspPowerObserver *);
    void addPowerObserver(PspPowerObserver *);
    static bool _memoryStickInserted;
private:
    char pad0[4];
    bool reboot;
    char pad8[0x10];
    std::list<PspPowerObserver *> powerObservers;
    PspEventFlag powerEvent;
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

namespace cognac {
void CallbackHandler::addPowerObserver(PspPowerObserver *o)
{
    powerObservers.push_back(o);
}
}

namespace cognac {
void CallbackHandler::removePowerObserver(PspPowerObserver *o)
{
    powerObservers.remove(o);
}
}

namespace cognac {
void CallbackHandler::waitPowerResume()
{
    powerEvent.waitEvent(1);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler5startEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _GLOBAL__I__ZN6cognac15CallbackHandler20_memoryStickInsertedE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _GLOBAL__D__ZN6cognac15CallbackHandler20_memoryStickInsertedE);
