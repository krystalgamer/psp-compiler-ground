/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
struct _object;
struct _typeobject;
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct, _Py_TrueStruct, _Py_ZeroStruct;
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define RET_NONE do { Py_INCREF(Py_None); return Py_None; } while (0)
namespace cognac {
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> {
public:
    PspP2pNetwork();
    virtual ~PspP2pNetwork();
    void init();
    void finish();
    void update();
    void addObserver(_object *);
    void removeObserver(_object *);
    bool checkNetModules();
    char pad[0x24 - 4];
};
class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> {
public:
    PspP2pMatchingRoom();
    virtual ~PspP2pMatchingRoom();
    void refusePeer();
    void disconnect();
    char pad[0x288 - 4];
};
class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> {
public:
    PspP2pGameMode();
    virtual ~PspP2pGameMode();
    void sendMessage();
    void disconnectFromGame();
    char pad[0x60 - 4];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);
ZS_SINGLETON_INSTANCE(cognac::PspP2pGameMode);
template <> void zs::util::Singleton<cognac::PspP2pNetwork>::destroyInstance();
template <> void zs::util::Singleton<cognac::PspP2pMatchingRoom>::destroyInstance();
template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z41__static_initialization_and_destruction_0ii_1320C);

_object *p2pnetwork_init(_object *)
{
    PspP2pNetwork::getInstance()->init();
    RET_NONE;
}

_object *p2pnetwork_finish(_object *)
{
    PspP2pNetwork::getInstance()->finish();
    RET_NONE;
}

_object *p2pnetwork_update(_object *)
{
    PspP2pNetwork::getInstance()->update();
    RET_NONE;
}

_object *p2pnetwork_addObserver(_object *, _object *o)
{
    PspP2pNetwork::getInstance()->addObserver(o);
    RET_NONE;
}

_object *p2pnetwork_removeObserver(_object *, _object *o)
{
    PspP2pNetwork::getInstance()->removeObserver(o);
    RET_NONE;
}

_object *p2pnetwork_checkNetModules(_object *)
{
    if (PspP2pNetwork::getInstance()->checkNetModules()) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z24p2pnetwork_connectToRoomP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z18p2pnetwork_setModeP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z28p2pnetwork_setPlaylistParamsP7_objectS0_S0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z23p2pnetwork_getPeersListP7_object);

_object *p2pnetwork_disconnectFromRoom(_object *)
{
    PspP2pMatchingRoom::getInstance()->disconnect();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z21p2pnetwork_acceptPeerP7_objectS0_);

_object *p2pnetwork_refusePeer(_object *)
{
    PspP2pMatchingRoom::getInstance()->refusePeer();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z22p2pnetwork_getPeerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z24p2pnetwork_getPlayerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z29p2pnetwork_getUnicodePeerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z21p2pnetwork_createGameP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z19p2pnetwork_joinGameP7_object);

_object *p2pnetwork_sendMessage(_object *)
{
    PspP2pGameMode::getInstance()->sendMessage();
    RET_NONE;
}

_object *p2pnetwork_disconnectFromGame(_object *)
{
    PspP2pGameMode::getInstance()->disconnectFromGame();
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _GLOBAL__I__ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _GLOBAL__D__ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZNSt6vectorItSaItEE7reserveEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZNSt6vectorItSaItEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPtS1_EERKt);

template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
