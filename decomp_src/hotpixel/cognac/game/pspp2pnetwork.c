/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include "zs_singleton.h"
#include <set>
#include <queue>
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
int sceNetAdhocctlDelHandler(int);
int sceNetInit(int, int, int, int, int);
int sceNetAdhocInit();
int sceNetAdhocctlInit(int, int, void *);
int sceNetAdhocctlAddHandler(void (*)(int, int, void *), void *);
extern const char D_002E63DC[], D_002E63F0[], D_002E6438[], D_002E6464[], D_002E6490[], D_002E65A0[];
extern const char fn_adhocCtl[] __asm__("_ZZN6cognac13PspP2pNetwork15adhocCtlHandlerEiiPvE8__func__");
extern const char fn_init[] __asm__("_ZZN6cognac13PspP2pNetwork4initEvE8__func__");
int sceNetAdhocctlTerm();
int sceNetAdhocTerm();
int sceNetTerm();
_object *PyInt_FromLong(long);
_object *PyString_FromString(const char *);
int PyObject_HasAttr(_object *, _object *);
_object *PyObject_CallMethodObjArgs(_object *, _object *, ...);
PyTypeObject *_PyExt_GetObjType(_object *);
}
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" { extern const char D_002E6578[], D_002E63EC[], D_002E64C0[], D_002E64E4[], D_002E6510[], D_002E653C[], D_002E6804[], D_002E6424[], D_002E6300[], D_002E6330[], D_002E6384[], D_002E63A8[]; extern const char fn_finish[] __asm__("_ZZN6cognac13PspP2pNetwork6finishEvE8__func__"); extern const char fn_disconnect[] __asm__("_ZZN6cognac13PspP2pNetwork10disconnectEvE8__func__"); extern const char fn_notifyObserver[] __asm__("_ZZN6cognac13PspP2pNetwork14notifyObserverEPcE8__func__"); extern const char fn_setMatchingRoom[] __asm__("_ZZN6cognac13PspP2pNetwork20setMatchingRoomStateEjE8__func__"); extern const char fn_setGameMode[] __asm__("_ZZN6cognac13PspP2pNetwork16setGameModeStateEjE8__func__"); }
namespace cognac {
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    PspModulesManager();
    virtual ~PspModulesManager();
    bool netUnload();
    bool netLoad();
    int pad[4];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
namespace cognac {
class PspPowerObserver;
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    void addPowerObserver(PspPowerObserver *);
    void removePowerObserver(PspPowerObserver *);
    char pad[0x28];
};
}
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
namespace cognac {
class PspPowerObserver {
public:
    virtual void onStandBy();
    virtual void onSuspend();
    virtual void onResume();
};
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork>, public PspPowerObserver {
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
    static bool isBusy;
    static std::queue<int> events;
    _object *getErrorCode();
    void addObserver(_object *);
    void removeObserver(_object *);
    bool notifyObserver(char *);
    void disconnect();
    void finish();
    int init();
    static char adhocId[16];
    static void adhocCtlHandler(int, int, void *);
    PspP2pNetwork();
    virtual ~PspP2pNetwork();
    virtual void onStandBy();
    virtual void onSuspend();
    virtual void onResume();
    void setGameModeState(unsigned);
    void setMatchingRoomState(unsigned);
private:
    int f8;
    bool netModules;
    bool inited;
    bool f0e;
    char pad0f;
    std::set<_object *> observers;
    int matchingRoomState;
    int gameModeState;
};
}
extern template class zs::util::Singleton<cognac::PspP2pNetwork>;
using namespace cognac;

namespace cognac {
PspP2pNetwork::PspP2pNetwork()
{
    f8 = -1;
    netModules = false;
    f0e = false;
    matchingRoomState = 8;
    gameModeState = 8;
    CallbackHandler::getInstance()->addPowerObserver(this);
}
}

namespace cognac {
PspP2pNetwork::~PspP2pNetwork()
{
    CallbackHandler::getInstance()->removePowerObserver(this);
    PspModulesManager::getInstance()->netUnload();
}
}

namespace cognac {
void PspP2pNetwork::onStandBy()
{
    onSuspend();
}
}

namespace cognac {
void PspP2pNetwork::onSuspend()
{
    events.push(6);
}
}

namespace cognac {
void PspP2pNetwork::onResume()
{
    events.push(7);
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

namespace cognac {
int PspP2pNetwork::errorCode;
int PspP2pNetwork::eventFlag;
int PspP2pNetwork::stateFlag;
bool PspP2pNetwork::isBusy;
std::queue<int> PspP2pNetwork::events;
}

int PspP2pNetwork::init()
{
    int r;
    inited = true;
    errorCode = 0;
    stateFlag = 0;
    isBusy = false;
    eventFlag = 0;
    while (!events.empty())
        events.pop();
    matchingRoomState = 8;
    gameModeState = 8;
    if (!PspModulesManager::getInstance()->netLoad())
        netModules = true;
    r = sceNetInit(0x20000, 0x28, 0, 0x28, 0);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E6490, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x8D, fn_init, D_002E6424, r);
        return -1;
    }
    r = sceNetAdhocInit();
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E6464, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x94, fn_init, D_002E6424, r);
        return -1;
    }
    r = sceNetAdhocctlInit(0x2C00, 0x30, &adhocId);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E6438, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x9C, fn_init, D_002E6424, r);
        return -1;
    }
    eventFlag = 0;
    r = sceNetAdhocctlAddHandler(adhocCtlHandler, 0);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E63F0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0xA4, fn_init, D_002E6424, r);
        return r;
    }
    f8 = r;
    zs::PspZslideLog::getInstance()->log(D_002E63DC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6330, 0xAA, fn_init, D_002E63EC);
    return 0;
}

namespace cognac {
void PspP2pNetwork::disconnect()
{
    int r;
    matchingRoomState = 8;
    gameModeState = 8;
    if (f8 >= 0) {
        r = sceNetAdhocctlDelHandler(f8);
        if (r < 0)
            zs::PspZslideLog::getInstance()->log(D_002E653C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 189, fn_disconnect, D_002E6424, r);
        f8 = -1;
    }
    r = sceNetAdhocctlTerm();
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E6510, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 197, fn_disconnect, D_002E6424, r);
    r = sceNetAdhocTerm();
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E64E4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 203, fn_disconnect, D_002E6424, r);
    r = sceNetTerm();
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E64C0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 209, fn_disconnect, D_002E6424, r);
}
}

namespace cognac {
void PspP2pNetwork::finish()
{
    disconnect();
    if (!PspModulesManager::getInstance()->netUnload()) {
        netModules = false;
        zs::PspZslideLog::getInstance()->log(D_002E6578, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6330, 0xDE, fn_finish, D_002E63EC);
    }
}
}

void PspP2pNetwork::adhocCtlHandler(int event, int error, void *)
{
    if (error == 0)
        isBusy = false;
    if (event == 0) {
        eventFlag |= 1;
        errorCode = error;
        zs::PspZslideLog::getInstance()->log(D_002E65A0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0xF0, fn_adhocCtl, D_002E6424, errorCode);
        if (error == (int)0x80410714)
            isBusy = true;
        else {
            int v = error;
            events.push(v);
        }
    } else if (event == 1) {
        eventFlag |= 2;
        errorCode = 0;
        if (PspP2pNetwork::getInstance()->getMatchingRoomState() == 1)
            events.push(2);
    } else if (event == 2) {
        eventFlag |= 4;
        errorCode = 0;
        if (PspP2pNetwork::getInstance()->getMatchingRoomState() == 4)
            events.push(4);
        if (PspP2pNetwork::getInstance()->getGameModeState() == 4)
            events.push(5);
    } else if (event == 3) {
        eventFlag |= 8;
        errorCode = 0;
    } else if (event == 4) {
        eventFlag |= 0x10;
        errorCode = 0;
        if (PspP2pNetwork::getInstance()->getGameModeState() == 1)
            events.push(3);
    }
}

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

namespace cognac {
bool PspP2pNetwork::notifyObserver(char *name)
{
    _object *s = PyString_FromString(name);
    for (std::set<_object *>::iterator it = observers.begin(); it != observers.end(); ++it) {
        if (PyObject_HasAttr(*it, s) == 1) {
            _object *r = PyObject_CallMethodObjArgs(*it, s, 0);
            if (r) {
                Py_DECREF(r);
            } else {
                zs::PspZslideLog::getInstance()->log(D_002E6804, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6330, 0x203, fn_notifyObserver, D_002E6424, name);
                Py_DECREF(s);
                return false;
            }
        }
    }
    Py_DECREF(s);
    return true;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_39554\n_Z41__static_initialization_and_destruction_0ii_39554 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13PspP2pNetwork9errorCodeE\n"
            ".globl _GLOBAL__D__ZN6cognac13PspP2pNetwork9errorCodeE\n");
}
