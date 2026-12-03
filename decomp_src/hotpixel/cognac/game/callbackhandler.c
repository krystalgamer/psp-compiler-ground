/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <list>
#include <string>
extern "C" const char D_002E2388[];
namespace zs {
namespace util {
template <class T>
struct DefaultCreationPolicy {};
template <class T, class P = DefaultCreationPolicy<T> >
class Singleton {
public:
    virtual ~Singleton() {}
};
}
}
namespace cognac {
class PspPowerObserver;
class PspEventFlag {
public:
    PspEventFlag(const std::string &);
    virtual ~PspEventFlag();
    void create();
    void release();
    void signalEvent(int);
    int waitEvent(int);
    std::string name;
    int evid;
};
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    static unsigned char isMemoryStickInserted();
    static void resetMemoryStickInserted();
    bool needsReboot() const;
    void waitPowerResume();
    void removePowerObserver(PspPowerObserver *);
    void addPowerObserver(PspPowerObserver *);
    static volatile bool _memoryStickInserted;
private:
    bool reboot;
    char pad8[0x10];
    std::list<PspPowerObserver *> powerObservers;
    PspEventFlag powerEvent;
    int f28;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _Z41__static_initialization_and_destruction_0ii_14780);

namespace cognac {
CallbackHandler::CallbackHandler() : reboot(false), powerEvent(std::string(D_002E2388)), f28(0x20)
{
    _memoryStickInserted = false;
    powerEvent.create();
    powerEvent.signalEvent(1);
}
}

namespace cognac {
CallbackHandler::~CallbackHandler()
{
    powerEvent.release();
}
}

namespace cognac {
void CallbackHandler::resetMemoryStickInserted()
{
    _memoryStickInserted = false;
}
}

namespace cognac {
unsigned char CallbackHandler::isMemoryStickInserted()
{
    return _memoryStickInserted;
}
}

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
