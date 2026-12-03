/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct SceNetEtherAddr { unsigned short s[3]; };
namespace cognac {
class PspP2pMatchingRoom {
public:
    SceNetEtherAddr *getPeerAddr();
    char *getPeerName();
    SceNetEtherAddr *getPlayerAddr();
    char *getPlayerName();
    void resetPeer();
private:
    char pad0[0x21];
    char playerName[0x1FC - 0x21];
    SceNetEtherAddr playerAddr;
    SceNetEtherAddr peerAddr;
    char peerName[1];
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _Z41__static_initialization_and_destruction_0ii_6309C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoomC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoomC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoomD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoomD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoomD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom14finishMatchingEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom13startMatchingEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom12stopMatchingEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10handlerP2pEiiP15SceNetEtherAddriPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7connectEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10disconnectEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom17setPlaylistParamsEiicifRSt6vectorItSaItEE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7setModeEb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10acceptPeerEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10refusePeerEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom12getPeersListEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7setPeerERNS_8PeerDataE);

namespace cognac {
void PspP2pMatchingRoom::resetPeer()
{
    peerAddr.s[0] = 0;
    peerAddr.s[1] = 0;
    peerAddr.s[2] = 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7hasPeerEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom6isPeerEP15SceNetEtherAddr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7addPeerEPcRNS_8PeerDataE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom19removePeerByAddressEP15SceNetEtherAddr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom20getPeerNameByAddressEP15SceNetEtherAddr);

namespace cognac {
char *PspP2pMatchingRoom::getPeerName()
{
    return peerName;
}
}

namespace cognac {
char *PspP2pMatchingRoom::getPlayerName()
{
    return playerName;
}
}

namespace cognac {
SceNetEtherAddr *PspP2pMatchingRoom::getPlayerAddr()
{
    return &playerAddr;
}
}

namespace cognac {
SceNetEtherAddr *PspP2pMatchingRoom::getPeerAddr()
{
    return &peerAddr;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom13debugPrintMapEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _GLOBAL__I__ZN6cognac18PspP2pMatchingRoom13matchingEventE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _GLOBAL__D__ZN6cognac18PspP2pMatchingRoom13matchingEventE);
