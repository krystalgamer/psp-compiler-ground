/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct _object;
extern "C" {
unsigned strlen(const char *);
int sprintf(char *, const char *, ...);
int sceNetAdhocGameModeDeleteMaster();
int sceNetAdhocGameModeDeleteReplica(int);
extern const char D_002E8788[], D_002E878C[], D_002E884C[], D_002E8AAC[], D_002E8AE8[], D_002E8B34[], D_002E8B4C[], D_002E8B50[];
extern const char fn_clearData[] __asm__("_ZZN6cognac14PspP2pGameMode9clearDataEvE8__func__");
extern const char fn_setGroupName[] __asm__("_ZZN6cognac14PspP2pGameMode12setGroupNameEPcE8__func__");
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class PspP2pGameMode {
public:
    _object *getPeerDict();
    _object *getPlayerDict();
    void clearData();
    void setGroupName(char *);
private:
    char pad0[4];
    char groupName[0x14];
    _object *playerDict;
    _object *peerDict;
    char pad20[0x20];
    int replicaId;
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

namespace cognac {
void PspP2pGameMode::clearData()
{
    int r = sceNetAdhocGameModeDeleteMaster();
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E8AE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xF8, fn_clearData, D_002E884C, r);
    r = sceNetAdhocGameModeDeleteReplica(replicaId);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E8AAC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xFF, fn_clearData, D_002E884C, r);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode12setGroupNameEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode11sendMessageEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _GLOBAL__I__ZN6cognac14PspP2pGameModeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _GLOBAL__D__ZN6cognac14PspP2pGameModeC2Ev);
