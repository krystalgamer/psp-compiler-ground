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
extern _object *PyExc_RuntimeError;
int PyErr_SetString(_object *, const char *);
_object *PyString_FromString(const char *);
char *PyString_AsString(_object *);
_object *PyUnicodeUCS2_DecodeUTF8(const char *, int, const char *);
unsigned strlen(const char *);
extern const char D_002E20AC[], D_002E20B4[], D_002E20E0[], D_002E2134[];
extern const char fn_unicodePeerName[] __asm__("_ZZ29p2pnetwork_getUnicodePeerNameP7_objectS0_E8__func__");
int PyArg_ParseTuple(_object *, const char *, ...);
extern const char D_002E1FBC[], D_002E2148[], D_002E1FDC[], D_002E2070[];
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define RET_NONE do { Py_INCREF(Py_None); return Py_None; } while (0)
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
    _object *getPeersList();
    const char *getPeerName();
    const char *getPlayerName();
    int connect();
    void setMode(bool);
    int acceptPeer(char *);
    char pad[0x288 - 4];
};
class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> {
public:
    PspP2pGameMode();
    virtual ~PspP2pGameMode();
    void sendMessage();
    void disconnectFromGame();
    int joinGame();
    int createGame();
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

_object *p2pnetwork_connectToRoom(_object *)
{
    if (PspP2pMatchingRoom::getInstance()->connect()) {
        PyErr_SetString(PyExc_RuntimeError, D_002E1FBC);
        return 0;
    }
    RET_NONE;
}

_object *p2pnetwork_setMode(_object *, _object *args)
{
    char b;
    if (!PyArg_ParseTuple(args, D_002E1FDC, &b))
        return 0;
    PspP2pMatchingRoom::getInstance()->setMode(b != 0);
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z28p2pnetwork_setPlaylistParamsP7_objectS0_S0_);

_object *p2pnetwork_getPeersList(_object *)
{
    return PspP2pMatchingRoom::getInstance()->getPeersList();
}

_object *p2pnetwork_disconnectFromRoom(_object *)
{
    PspP2pMatchingRoom::getInstance()->disconnect();
    RET_NONE;
}

_object *p2pnetwork_acceptPeer(_object *, _object *args)
{
    char *name = PyString_AsString(args);
    if (PspP2pMatchingRoom::getInstance()->acceptPeer(name)) {
        PyErr_SetString(PyExc_RuntimeError, D_002E2070);
        return 0;
    }
    RET_NONE;
}

_object *p2pnetwork_refusePeer(_object *)
{
    PspP2pMatchingRoom::getInstance()->refusePeer();
    RET_NONE;
}

_object *p2pnetwork_getPeerName(_object *, _object *)
{
    return PyString_FromString(PspP2pMatchingRoom::getInstance()->getPeerName());
}

_object *p2pnetwork_getPlayerName(_object *, _object *)
{
    return PyString_FromString(PspP2pMatchingRoom::getInstance()->getPlayerName());
}

_object *p2pnetwork_getUnicodePeerName(_object *, _object *)
{
    const char *name = PspP2pMatchingRoom::getInstance()->getPeerName();
    _object *r = PyUnicodeUCS2_DecodeUTF8(name, strlen(name), D_002E20AC);
    if (!r)
        zs::PspZslideLog::getInstance()->log(D_002E20B4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E20E0, 0x9D, fn_unicodePeerName, D_002E2134);
    return r;
}

_object *p2pnetwork_createGame(_object *)
{
    if (PspP2pGameMode::getInstance()->createGame()) {
        PyErr_SetString(PyExc_RuntimeError, D_002E2148);
        return 0;
    }
    RET_NONE;
}

_object *p2pnetwork_joinGame(_object *)
{
    if (PspP2pGameMode::getInstance()->joinGame()) {
        PyErr_SetString(PyExc_RuntimeError, D_002E2148);
        return 0;
    }
    RET_NONE;
}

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
