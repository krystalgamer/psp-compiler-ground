/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

namespace cognac {
class PspP2pNetwork {
public:
    static int getEventFlag();
    static int getStateFlag();
    static void setStateFlag(int);
    static void resetEventFlag();
    bool checkNetModules();
    int getGameModeState();
    int getMatchingRoomState();
    static int eventFlag;
    static int stateFlag;
private:
    char pad0[0xC];
    bool netModules;
    char pad0d[0x1C - 0xD];
    int matchingRoomState;
    int gameModeState;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _Z41__static_initialization_and_destruction_0ii_39554);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetworkC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetworkC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetworkD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetworkD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetworkD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork9onStandByEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork9onSuspendEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork8onResumeEv);

namespace cognac {
int PspP2pNetwork::getEventFlag()
{
    return eventFlag;
}
}

namespace cognac {
void PspP2pNetwork::resetEventFlag()
{
    eventFlag = 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork12getErrorCodeEv);

namespace cognac {
int PspP2pNetwork::getStateFlag()
{
    return stateFlag;
}
}

namespace cognac {
void PspP2pNetwork::setStateFlag(int f)
{
    stateFlag = f;
}
}

namespace cognac {
int PspP2pNetwork::getMatchingRoomState()
{
    return matchingRoomState;
}
}

namespace cognac {
int PspP2pNetwork::getGameModeState()
{
    return gameModeState;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork20setMatchingRoomStateEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork16setGameModeStateEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork10disconnectEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork6finishEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork15adhocCtlHandlerEiiPv);

namespace cognac {
bool PspP2pNetwork::checkNetModules()
{
    return netModules;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork11addObserverEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork14removeObserverEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork14notifyObserverEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _GLOBAL__I__ZN6cognac13PspP2pNetwork9errorCodeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _GLOBAL__D__ZN6cognac13PspP2pNetwork9errorCodeE);
