/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct _object;
namespace cognac {
class PspP2pGameMode {
public:
    _object *getPeerDict();
    _object *getPlayerDict();
private:
    char pad0[0x18];
    _object *playerDict;
    _object *peerDict;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _Z41__static_initialization_and_destruction_0ii_55384);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameModeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameModeC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameModeD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameModeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameModeD0Ev);

namespace cognac {
_object *PspP2pGameMode::getPlayerDict()
{
    return playerDict;
}
}

namespace cognac {
_object *PspP2pGameMode::getPeerDict()
{
    return peerDict;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode26setGroupNameFromNetAddressEP15SceNetEtherAddr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode10createGameEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode8joinGameEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode18disconnectFromGameEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode8initDataEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode9clearDataEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode12setGroupNameEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode11sendMessageEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _GLOBAL__I__ZN6cognac14PspP2pGameModeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _GLOBAL__D__ZN6cognac14PspP2pGameModeC2Ev);
