/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <set>
#include <deque>
struct _object;
extern "C" _object *PyInt_FromLong(long);
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" { extern const char D_002E6300[], D_002E6330[], D_002E6384[], D_002E63A8[]; extern const char fn_setMatchingRoom[] __asm__("_ZZN6cognac13PspP2pNetwork20setMatchingRoomStateEjE8__func__"); extern const char fn_setGameMode[] __asm__("_ZZN6cognac13PspP2pNetwork16setGameModeStateEjE8__func__"); }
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
    static int errorCode;
    static std::deque<int> events;
    _object *getErrorCode();
    void addObserver(_object *);
    void removeObserver(_object *);
    void onResume();
    void onSuspend();
    void setGameModeState(unsigned);
    void setMatchingRoomState(unsigned);
private:
    char pad0[0xC];
    bool netModules;
    char pad0d[3];
    std::set<_object *> observers;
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

namespace cognac {
void PspP2pNetwork::onSuspend()
{
    events.push_back(6);
}
}

namespace cognac {
void PspP2pNetwork::onResume()
{
    events.push_back(7);
}
}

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

namespace cognac {
_object *PspP2pNetwork::getErrorCode()
{
    return PyInt_FromLong(errorCode);
}
}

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

namespace cognac {
void PspP2pNetwork::setMatchingRoomState(unsigned s)
{
    if (s != 8 && gameModeState != 8)
        zs::PspZslideLog::getInstance()->log(D_002E6300, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x63, fn_setMatchingRoom, D_002E6384);
    matchingRoomState = s;
}
}

namespace cognac {
void PspP2pNetwork::setGameModeState(unsigned s)
{
    if (s != 8 && matchingRoomState != 8)
        zs::PspZslideLog::getInstance()->log(D_002E63A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x6C, fn_setGameMode, D_002E6384);
    gameModeState = s;
}
}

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

namespace cognac {
void PspP2pNetwork::addObserver(_object *o)
{
    observers.insert(o);
}
}

namespace cognac {
void PspP2pNetwork::removeObserver(_object *o)
{
    observers.erase(o);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _ZN6cognac13PspP2pNetwork14notifyObserverEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _GLOBAL__I__ZN6cognac13PspP2pNetwork9errorCodeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pnetwork", _GLOBAL__D__ZN6cognac13PspP2pNetwork9errorCodeE);
