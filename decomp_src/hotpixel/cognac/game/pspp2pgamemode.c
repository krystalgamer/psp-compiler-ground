/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"

struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyDict_New();
_object *PyString_FromString(const char *);
PyTypeObject *_PyExt_GetObjType(_object *);
extern const char D_002E8720[], D_002E8730[], D_002E873C[], D_002E8748[], D_002E8754[], D_002E875C[];
unsigned strlen(const char *);
int sprintf(char *, const char *, ...);
int sceNetAdhocGameModeDeleteMaster();
int sceNetAdhocGameModeDeleteReplica(int);
extern const char D_002E8788[] __asm__(".LC11"), D_002E878C[], D_002E884C[], D_002E8AAC[], D_002E8AE8[], D_002E8B34[], D_002E8B4C[], D_002E8B50[];
/* STAND-IN: gcse orders the hoisted string-address constants by symbol name; the original names this literal .LCn, our D_ placeholder hashes differently (fn/msg s-register order). Define the gcc-style name as an absolute. */
__asm__(".LC11 = 0x002E8788");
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
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
class Buffer {
public:
    Buffer(void *, unsigned, bool);
    virtual ~Buffer();
    void *getData() const;
    unsigned getSize() const;
private:
    void *data;
    unsigned size;
    bool owned;
};
struct SceNetEtherAddr { unsigned char data[6]; };
namespace cognac {
class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> {
public:
    PspP2pGameMode();
    virtual ~PspP2pGameMode();
public:
    _object *getPeerDict();
    _object *getPlayerDict();
    void clearData();
    int disconnectFromGame();
    int createGame();
    int joinGame();
    int sendMessage();
    void initData();
    void setGroupNameFromNetAddress(SceNetEtherAddr *);
    void setGroupName(char *);
    void init();
private:
    char groupName[0x14];
    _object *playerDict;
    _object *peerDict;
    _object *keys[6];
    Buffer *sendBuf;
    Buffer *recvBuf;
    int replicaId;
    int f44, f48, f4c, f50, f54, f58, f5c;
};
}
extern template class zs::util::Singleton<cognac::PspP2pGameMode>;
using namespace cognac;

namespace cognac {
PspP2pGameMode::PspP2pGameMode()
{
    f58 = 0;
    f5c = 0;
    char *a = new char[0x100];
    char *b = new char[0x100];
    f48 = 0x10;
    playerDict = PyDict_New();
    peerDict = PyDict_New();
    keys[0] = PyString_FromString(D_002E8720);
    keys[1] = PyString_FromString(D_002E8730);
    keys[2] = PyString_FromString(D_002E873C);
    keys[3] = PyString_FromString(D_002E8748);
    keys[4] = PyString_FromString(D_002E8754);
    keys[5] = PyString_FromString(D_002E875C);
    sendBuf = new Buffer(a, 0x100, false);
    recvBuf = new Buffer(b, 0x100, false);
}
}

namespace cognac {
PspP2pGameMode::~PspP2pGameMode()
{
    delete[] (char *)sendBuf->getData();
    delete[] (char *)recvBuf->getData();
    Py_DECREF(playerDict);
    Py_DECREF(peerDict);
    for (unsigned i = 0; i < 6; i++)
        Py_DECREF(keys[i]);
    delete[] keys;
    delete sendBuf;
    delete sendBuf; /* the original deletes the same member twice (recvBuf is leaked) */
}
}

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

extern "C" void *memcpy(void *, const void *, unsigned);
namespace cognac {
class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> {
public:
    PspP2pMatchingRoom();
    virtual ~PspP2pMatchingRoom();
    SceNetEtherAddr *getPeerAddr();
    SceNetEtherAddr *getPlayerAddr();
    char pad[0x288 - 4];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);
namespace cognac {
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> {
public:
    PspP2pNetwork();
    virtual ~PspP2pNetwork();
    int getGameModeState();
    void setGameModeState(unsigned);
    void notifyObserver(char *);
    bool checkNetModules();
    void setMatchingRoomState(unsigned);
    static void resetEventFlag();
    char pad[0x24 - 4];
};
}
template <> cognac::PspP2pNetwork *zs::util::Singleton<cognac::PspP2pNetwork>::instance_ __attribute__((weak));
template <> void zs::util::Singleton<cognac::PspP2pNetwork>::destroyInstance();
namespace cognac {
void PspP2pGameMode::init()
{
    memcpy((char *)this + 0xC, PspP2pMatchingRoom::getInstance()->getPlayerAddr(), 6);
    memcpy((char *)this + 0x12, PspP2pMatchingRoom::getInstance()->getPeerAddr(), 6);
}
}

extern "C" { extern const char D_002E87E0[], D_002E8808[], D_002E8810[]; extern const char fn_sgnfna[] __asm__("_ZZN6cognac14PspP2pGameMode26setGroupNameFromNetAddressEP15SceNetEtherAddrE8__func__"); int sceNetEtherNtostr(SceNetEtherAddr *, char *); }
namespace cognac {
void PspP2pGameMode::setGroupNameFromNetAddress(SceNetEtherAddr *addr)
{
    char buf[20] = { 0 };
    sceNetEtherNtostr(addr, buf);
    char *mac = buf;
    zs::PspZslideLog::getInstance()->log(D_002E87E0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E878C, 0x4A, fn_sgnfna, D_002E8788, mac);
    std::string name(D_002E8808);
    name += mac;
    zs::PspZslideLog::getInstance()->log(D_002E8810, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E878C, 0x4D, fn_sgnfna, D_002E8788, name.c_str());
    setGroupName((char *)name.c_str());
}
}

extern "C" {
int sceNetGetLocalEtherAddr(SceNetEtherAddr *);
int sceNetAdhocctlCreateEnterGameMode(const char *, int, int, SceNetEtherAddr *, unsigned, int);
extern const char D_002E8828[], D_002E8860[], D_002E88F8[], D_002E88B0[], D_002E8874[];
extern const char fn_createGame[] __asm__("_ZZN6cognac14PspP2pGameMode10createGameEvE8__func__");
}
int PspP2pGameMode::createGame()
{
    if (PspP2pNetwork::getInstance()->getGameModeState() != 8) {
        zs::PspZslideLog::getInstance()->log(D_002E8828, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x58, fn_createGame, D_002E884C);
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002E8860);
        return -1;
    }
    if (!PspP2pNetwork::getInstance()->checkNetModules()) {
        zs::PspZslideLog::getInstance()->log(D_002E88F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x5F, fn_createGame, D_002E884C);
        PspP2pNetwork::getInstance()->setMatchingRoomState(8);
        return -1;
    }
    PspP2pNetwork::getInstance()->setGameModeState(1);
    SceNetEtherAddr local;
    if (!sceNetGetLocalEtherAddr(&local))
        zs::PspZslideLog::getInstance()->log(D_002E88B0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x69, fn_createGame, D_002E884C);
    setGroupNameFromNetAddress(PspP2pMatchingRoom::getInstance()->getPlayerAddr());
    init();
    PspP2pNetwork::resetEventFlag();
    int r = sceNetAdhocctlCreateEnterGameMode(groupName, 1, 2, (SceNetEtherAddr *)((char *)this + 0xC), 10000000, 0);
    if (r >= 0)
        return 0;
    zs::PspZslideLog::getInstance()->log(D_002E8874, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x7B, fn_createGame, D_002E884C, r);
    PspP2pNetwork::getInstance()->setGameModeState(8);
    return -1;
}

extern "C" {
int sceNetEtherNtostr(SceNetEtherAddr *, char *);
int sceNetAdhocctlJoinEnterGameMode(const char *, SceNetEtherAddr *, unsigned, int);
extern const char D_002E8920[], D_002E8944[], D_002E8968[];
extern const char fn_joinGame[] __asm__("_ZZN6cognac14PspP2pGameMode8joinGameEvE8__func__");
}
int PspP2pGameMode::joinGame()
{
    if (PspP2pNetwork::getInstance()->getGameModeState() != 8) {
        zs::PspZslideLog::getInstance()->log(D_002E8920, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x88, fn_joinGame, D_002E884C);
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002E8860);
        return -1;
    }
    if (!PspP2pNetwork::getInstance()->checkNetModules()) {
        zs::PspZslideLog::getInstance()->log(D_002E88F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x8F, fn_joinGame, D_002E884C);
        PspP2pNetwork::getInstance()->setMatchingRoomState(8);
        return -1;
    }
    PspP2pNetwork::getInstance()->setGameModeState(1);
    SceNetEtherAddr *peer = PspP2pMatchingRoom::getInstance()->getPeerAddr();
    char name[32];
    sceNetEtherNtostr(peer, name);
    zs::PspZslideLog::getInstance()->log(D_002E8944, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E878C, 0x99, fn_joinGame, D_002E8788, name);
    setGroupNameFromNetAddress(peer);
    init();
    PspP2pNetwork::resetEventFlag();
    int r = sceNetAdhocctlJoinEnterGameMode(groupName, (SceNetEtherAddr *)((char *)this + 0x12), 10000000, 0);
    if (r >= 0)
        return 0;
    zs::PspZslideLog::getInstance()->log(D_002E8968, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xA6, fn_joinGame, D_002E884C, r);
    PspP2pNetwork::getInstance()->setGameModeState(8);
    return -1;
}

extern "C" { int sceNetAdhocctlExitGameMode(); extern const char D_002E89B8[], D_002E89D0[], D_002E89E8[]; }
extern "C" const char fn_disconnectFromGame[] __asm__("_ZZN6cognac14PspP2pGameMode18disconnectFromGameEvE8__func__");
int PspP2pGameMode::disconnectFromGame()
{
    clearData();
    if (PspP2pNetwork::getInstance()->getGameModeState() != 2) {
        zs::PspZslideLog::getInstance()->log(D_002E89B8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xB4, fn_disconnectFromGame, D_002E884C);
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002E89D0);
        return -1;
    }
    PspP2pNetwork::getInstance()->setGameModeState(4);
    int r = sceNetAdhocctlExitGameMode();
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E89E8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xBF, fn_disconnectFromGame, D_002E884C, r);
        return -1;
    }
    return 0;
}

extern "C" {
int sceNetAdhocGameModeCreateMaster(void *, unsigned);
int sceNetAdhocGameModeCreateReplica(SceNetEtherAddr *, void *, unsigned);
_object *PyLong_FromLong(long);
int PyDict_SetItem(_object *, _object *, _object *);
extern const char D_002E8A64[], D_002E8A24[], D_002E8A40[];
extern const char fn_initData[] __asm__("_ZZN6cognac14PspP2pGameMode8initDataEvE8__func__");
}
void PspP2pGameMode::initData()
{
    int r = sceNetAdhocGameModeCreateMaster(recvBuf->getData(), recvBuf->getSize());
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E8A64, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xCF, fn_initData, D_002E884C, r);
    r = sceNetAdhocGameModeCreateReplica((SceNetEtherAddr *)((char *)this + 0x12), sendBuf->getData(), sendBuf->getSize());
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002E8A24, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0xD6, fn_initData, D_002E884C, D_002E8A40, r);
    replicaId = r;
    _object *a = PyLong_FromLong(0);
    _object *b = PyLong_FromLong(-1);
    PyDict_SetItem(playerDict, keys[0], a);
    PyDict_SetItem(peerDict, keys[0], a);
    PyDict_SetItem(playerDict, keys[1], a);
    PyDict_SetItem(peerDict, keys[1], a);
    PyDict_SetItem(playerDict, keys[2], a);
    PyDict_SetItem(peerDict, keys[2], a);
    PyDict_SetItem(playerDict, keys[3], a);
    PyDict_SetItem(peerDict, keys[3], a);
    PyDict_SetItem(playerDict, keys[4], b);
    PyDict_SetItem(peerDict, keys[4], b);
    PyDict_SetItem(playerDict, keys[5], a);
    PyDict_SetItem(peerDict, keys[5], a);
    Py_DECREF(a);
    Py_DECREF(b);
}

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

namespace cognac {
void PspP2pGameMode::setGroupName(char *name)
{
    zs::PspZslideLog::getInstance()->log(D_002E8B34, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E878C, 0x117, fn_setGroupName, D_002E8788, name);
    unsigned len = strlen(name);
    unsigned hash = 0;
    if (!(len != 0 && name != 0))
        goto skip0; /* STAND-IN: forward goto over the djb2 hash (the natural `if (len != 0 && name != 0) { ... }` does not byte-match, build-checked) */
        hash = 5381;
        for (unsigned i = 0; i < len; i++)
            hash = hash * 33 + name[i];
        hash &= 0x7FFFFFFF;
    skip0:
        ;
    sprintf(groupName, D_002E8B4C, hash);
    zs::PspZslideLog::getInstance()->log(D_002E8B50, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E878C, 0x133, fn_setGroupName, D_002E8788, groupName);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pgamemode", _ZN6cognac14PspP2pGameMode6updateEv);

extern "C" {
_object *PyDict_GetItem(_object *, _object *);
long PyLong_AsLong(_object *);
void *memset(void *, int, unsigned);
int sceNetAdhocGameModeUpdateMaster();
extern const char D_002E8C08[], D_002E8C44[], D_002E8B9C[];
extern const char fn_sendMessage[] __asm__("_ZZN6cognac14PspP2pGameMode11sendMessageEvE8__func__");
}
int PspP2pGameMode::sendMessage()
{
    if (PspP2pNetwork::getInstance()->getGameModeState() != 2) {
        zs::PspZslideLog::getInstance()->log(D_002E8C44, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x179, fn_sendMessage, D_002E884C);
        return -1;
    }
    char *buf = (char *)recvBuf->getData();
    memset(buf, 0, recvBuf->getSize());
    for (unsigned i = 0; i < 6; i++) {
        long v = PyLong_AsLong(PyDict_GetItem(playerDict, keys[i]));
        memcpy(buf, &v, 4);
        buf += 4;
    }
    int r = sceNetAdhocGameModeUpdateMaster();
    if (r >= 0)
        return 0;
    zs::PspZslideLog::getInstance()->log(D_002E8C08, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E878C, 0x18C, fn_sendMessage, D_002E884C, r);
    if (r == 0x80410D14 || r == 0x8041071B)
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002E8B9C);
    return -1;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_55384\n_Z41__static_initialization_and_destruction_0ii_55384 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac14PspP2pGameModeC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac14PspP2pGameModeC2Ev\n");
}
