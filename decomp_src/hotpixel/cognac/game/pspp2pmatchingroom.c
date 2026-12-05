/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
#include <vector>
#include <queue>
#include <map>
#include <string>
#include <list>
#include <algorithm>

namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
int sceNetAdhocMatchingTerm();
int sceNetAdhocMatchingStop(int);
int sceNetAdhocMatchingDelete(int);
extern const char D_002EA8B0[], D_002EA8E4[], D_002EA93C[], D_002EAA44[], D_002EAA7C[];
extern const char fn_finishMatching[] __asm__("_ZZN6cognac18PspP2pMatchingRoom14finishMatchingEvE8__func__");
extern const char fn_stopMatching[] __asm__("_ZZN6cognac18PspP2pMatchingRoom12stopMatchingEvE8__func__");
}
struct SceNetEtherAddr { unsigned short s[3]; };
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyDict_New();
PyTypeObject *_PyExt_GetObjType(_object *);
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned);
}
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
struct PlayParams { int a, b; unsigned char c; int d; float e; unsigned count; unsigned short buf[0xA0]; };
struct PeerData { const void *addr; PlayParams pl; };
}
extern "C" int memcmp(const void *, const void *, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" { extern const char D_002EAB3C[], D_002EAB50[], D_002EAB60[], D_002EAB7C[]; extern const char fn_connect[] __asm__("_ZZN6cognac18PspP2pMatchingRoom7connectEvE8__func__"); int sceNetAdhocctlConnect(const char *); }
extern "C" { extern const char D_002EA960[], D_002EA994[], D_002EA9C8[], D_002EAA00[]; extern const char fn_startMatching[] __asm__("_ZZN6cognac18PspP2pMatchingRoom13startMatchingEvE8__func__"); int sceNetAdhocMatchingInit(int); int sceNetAdhocMatchingCreate(int, int, int, int, int, int, int, int, void *); int sceNetAdhocMatchingStart(int, int, int, int, int, int, int); int sceNetGetLocalEtherAddr(SceNetEtherAddr *); }
extern "C" { extern const char D_002EACC4[], D_002EACEC[], D_002EAD24[], D_002EAD5C[]; extern const char fn_setMode[] __asm__("_ZZN6cognac18PspP2pMatchingRoom7setModeEbE8__func__"); int sceUtilityGetSystemParamString(int, char *, int); int sceNetAdhocMatchingSetHelloOpt(int, int, void *); }
extern "C" { extern const char D_002EAE5C[], D_002EAE98[], D_002EAEB0[]; extern const char fn_refusePeer[] __asm__("_ZZN6cognac18PspP2pMatchingRoom10refusePeerEvE8__func__"); int sceNetAdhocMatchingCancelTarget(int, SceNetEtherAddr *); }
namespace cognac { class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> { public: PspP2pNetwork(); virtual ~PspP2pNetwork(); int getMatchingRoomState(); void setMatchingRoomState(unsigned); bool checkNetModules(); bool notifyObserver(char *); static void resetEventFlag(); char pad[0x20]; }; }
template <> cognac::PspP2pNetwork *zs::util::Singleton<cognac::PspP2pNetwork>::instance_ __attribute__((weak));
extern "C" { extern const char D_002EB064[], D_002EB08C[], D_002EAAE4[]; extern const char fn_debugPrintMap[] __asm__("_ZZN6cognac18PspP2pMatchingRoom13debugPrintMapEvE8__func__"); }
extern "C" { extern const char D_002EA898[], D_002EAC6C[], D_002EACA4[]; extern const char fn_setPlaylistParams[] __asm__("_ZZN6cognac18PspP2pMatchingRoom17setPlaylistParamsEiicifRSt6vectorItSaItEEE8__func__"); }
namespace cognac {
class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> {
public:
    PspP2pMatchingRoom();
    virtual ~PspP2pMatchingRoom();
    SceNetEtherAddr *getPeerAddr();
    char *getPeerName();
    SceNetEtherAddr *getPlayerAddr();
    char *getPlayerName();
    void resetPeer();
    int finishMatching();
    int stopMatching();
    bool hasPeer();
    bool isPeer(SceNetEtherAddr *);
    void debugPrintMap();
    int refusePeer();
    int startMatching();
    int connect();
    _object *getPeersList();
    int disconnect();
    static void handlerP2p(int, int, SceNetEtherAddr *, int, void *);
    void setMode(bool);
    bool removePeerByAddress(SceNetEtherAddr *);
    const std::string *getPeerNameByAddress(SceNetEtherAddr *);
    static std::queue<int> matchingEvent;
    void setPlaylistParams(int, int, char, int, float, std::vector<unsigned short> &);
private:
    int matchingId;
    char roomName[8];
    std::map<std::string, PeerData> peers;
    _object *dict;
    char f20;
    char playerName[0xA4 - 0x21];
    int plA4, plA8;
    char plAC;
    int plB0;
    float plB4;
    unsigned plCount;
    unsigned short plBuf[0xA0];
    SceNetEtherAddr playerAddr;
    SceNetEtherAddr peerAddr;
    char peerName[1];
};
}
extern template class zs::util::Singleton<cognac::PspP2pMatchingRoom>;
extern template class std::_Rb_tree<std::string, std::pair<const std::string, cognac::PeerData>, std::_Select1st<std::pair<const std::string, cognac::PeerData> >, std::less<std::string>, std::allocator<std::pair<const std::string, cognac::PeerData> > >;
namespace cognac { struct AddrEq { SceNetEtherAddr *a; bool operator()(const std::pair<const std::string, PeerData> &p) const { return memcmp(p.second.addr, a, 6) == 0; } }; }
using namespace cognac;
std::queue<int> PspP2pMatchingRoom::matchingEvent;

namespace cognac {
PspP2pMatchingRoom::PspP2pMatchingRoom()
{
    matchingId = -1;
    memset(roomName, 0, sizeof roomName);
    memcpy(roomName, D_002EA898, 5);
    resetPeer();
    dict = PyDict_New();
}
}

namespace cognac {
PspP2pMatchingRoom::~PspP2pMatchingRoom()
{
    Py_DECREF(dict);
}
}

namespace cognac {
int PspP2pMatchingRoom::finishMatching()
{
    int r = sceNetAdhocMatchingTerm();
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EA8B0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x2E, fn_finishMatching, D_002EA93C, r);
        return -1;
    }
    return 0;
}
}

namespace cognac {
int PspP2pMatchingRoom::startMatching()
{
    int r = sceNetAdhocMatchingInit(0x8000);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAA00, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x39, fn_startMatching, D_002EA93C, r);
        return -1;
    }
    r = sceNetAdhocMatchingCreate(3, 2, 1, 0x800, 0x4C4B40, 0x989680, 3, 0x7A120, (void *)handlerP2p);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EA9C8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x48, fn_startMatching, D_002EA93C, r);
        return -1;
    }
    matchingId = r;
    r = sceNetAdhocMatchingStart(matchingId, 0x10, 0x4C00, 0x10, 0, 0, 0);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EA994, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x57, fn_startMatching, D_002EA93C, r);
        return -1;
    }
    r = sceNetGetLocalEtherAddr(&playerAddr);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EA960, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x5E, fn_startMatching, D_002EA93C, r);
        return -1;
    }
    peers.clear();
    return 0;
}
}

namespace cognac {
int PspP2pMatchingRoom::stopMatching()
{
    int r = sceNetAdhocMatchingStop(matchingId);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAA7C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x6D, fn_stopMatching, D_002EA93C, r);
        return -1;
    }
    r = sceNetAdhocMatchingDelete(matchingId);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAA44, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x73, fn_stopMatching, D_002EA93C, r);
        return -1;
    }
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10handlerP2pEiiP15SceNetEtherAddriPv);

namespace cognac {
int PspP2pMatchingRoom::connect()
{
    if (PspP2pNetwork::getInstance()->getMatchingRoomState() != 8) {
        zs::PspZslideLog::getInstance()->log(D_002EAB3C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0xE1, fn_connect, D_002EA93C);
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002EAB50);
        return -1;
    }
    PspP2pNetwork::getInstance()->setMatchingRoomState(1);
    if (!PspP2pNetwork::getInstance()->checkNetModules()) {
        zs::PspZslideLog::getInstance()->log(D_002EAB60, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0xE9, fn_connect, D_002EA93C);
        PspP2pNetwork::getInstance()->setMatchingRoomState(8);
        return -1;
    }
    PspP2pNetwork::resetEventFlag();
    int r = sceNetAdhocctlConnect(roomName);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAB7C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0xF4, fn_connect, D_002EA93C, r);
        PspP2pNetwork::getInstance()->setMatchingRoomState(8);
        return r;
    }
    return 0;
}
}

extern "C" { extern const char D_002EABC4[], D_002EABDC[], D_002EABF0[], D_002EAC24[], D_002EAC40[]; extern const char fn_disconnect[] __asm__("_ZZN6cognac18PspP2pMatchingRoom10disconnectEvE8__func__"); int sceNetAdhocctlDisconnect(); }
namespace cognac {
int PspP2pMatchingRoom::disconnect()
{
    if (PspP2pNetwork::getInstance()->getMatchingRoomState() != 2) {
        zs::PspZslideLog::getInstance()->log(D_002EABC4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x101, fn_disconnect, D_002EA93C);
        PspP2pNetwork::getInstance()->notifyObserver((char *)D_002EABDC);
        return -1;
    }
    PspP2pNetwork::getInstance()->setMatchingRoomState(4);
    if (stopMatching() < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAC40, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x109, fn_disconnect, D_002EA93C);
        return -1;
    }
    if (finishMatching() < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAC24, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x10F, fn_disconnect, D_002EA93C);
        return -1;
    }
    int r = sceNetAdhocctlDisconnect();
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EABF0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x118, fn_disconnect, D_002EA93C, r);
        PspP2pNetwork::getInstance()->setMatchingRoomState(2);
        return r;
    }
    return 0;
}
}

void PspP2pMatchingRoom::setPlaylistParams(int a, int b, char c, int d, float e, std::vector<unsigned short> &v)
{
    f20 = 1;
    plAC = c;
    plA4 = a;
    plA8 = b;
    plB0 = d;
    plB4 = e;
    plCount = v.size();
    if (plCount > 0xA0) {
        zs::PspZslideLog::getInstance()->log(D_002EAC6C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x12D, fn_setPlaylistParams, D_002EACA4, v.size(), 0xA0);
        *(volatile int *)0 = 0x42;
    }
    memcpy(plBuf, &v[0], v.size() * 2);
}

namespace cognac {
void PspP2pMatchingRoom::setMode(bool m)
{
    if (m ? (f20 == 1) : (f20 == 2))
        zs::PspZslideLog::getInstance()->log(D_002EAD5C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA8E4, 0x13A, fn_setMode, D_002EAAE4);
    if (PspP2pNetwork::getInstance()->getMatchingRoomState() != 2) {
        zs::PspZslideLog::getInstance()->log(D_002EACC4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x13E, fn_setMode, D_002EA93C);
        return;
    }
    if (m) {
        resetPeer();
        f20 = 1;
    } else
        f20 = 2;
    int r = sceUtilityGetSystemParamString(1, playerName, 0x80);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EAD24, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x151, fn_setMode, D_002EA93C, r);
        return;
    }
    r = sceNetAdhocMatchingSetHelloOpt(matchingId, 0x1DC, &f20);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002EACEC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x158, fn_setMode, D_002EA93C, r);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom10acceptPeerEPc);

namespace cognac {
int PspP2pMatchingRoom::refusePeer()
{
    if (PspP2pNetwork::getInstance()->getMatchingRoomState() != 2) {
        zs::PspZslideLog::getInstance()->log(D_002EAEB0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x18B, fn_refusePeer, D_002EA93C);
        return -1;
    }
    int r = sceNetAdhocMatchingCancelTarget(matchingId, &peerAddr);
    if (r < 0) {
        if (r == (int)0x8041080C) {
            zs::PspZslideLog::getInstance()->log(D_002EAE98, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA8E4, 0x194, fn_refusePeer, D_002EAAE4);
            removePeerByAddress(&peerAddr);
        } else {
            zs::PspZslideLog::getInstance()->log(D_002EAE5C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA8E4, 0x199, fn_refusePeer, D_002EA93C, r);
        }
        resetPeer();
        return -1;
    }
    resetPeer();
    return 0;
}
}

extern "C" { extern const char D_002EAEDC[], D_002EAEE8[] __asm__(".LC26"), D_002EAEF8[], D_002EAF00[], D_002EAF0C[], D_002EAF20[], D_002EAF2C[]; void PyDict_Clear(_object *); _object *PyList_New(int); int PyList_Append(_object *, _object *); _object *PyInt_FromLong(long); _object *PyString_FromString(const char *); int PyDict_SetItemString(_object *, const char *, _object *); _object *Py_BuildValue(const char *, ...); int sceNetEtherNtostr(const void *, char *); }
/* STAND-IN: gcse orders the hoisted string-address constants by symbol name; the original names this literal .LCn, our D_ placeholder hashes differently (picks seed instead of initialCredits for the loop-invariant register). Define the gcc-style name as an absolute. */
__asm__(".LC26 = 0x002EAEE8");
namespace cognac {
_object *PspP2pMatchingRoom::getPeersList()
{
    PyDict_Clear(dict);
    for (std::map<std::string, PeerData>::iterator it = peers.begin(); it != peers.end(); ++it) {
        char mac[16];
        sceNetEtherNtostr(&it->second, mac);
        PlayParams &pp = it->second.pl;
        _object *list = PyList_New(0);
        unsigned short *p = pp.buf;
        unsigned short *e = p + pp.count;
        for (; p < e; p++) {
            _object *n = PyInt_FromLong(*p);
            PyList_Append(list, n);
            Py_DECREF(n);
        }
        _object *name = PyString_FromString(mac);
        PyDict_SetItemString(dict, it->first.c_str(), Py_BuildValue(D_002EAF0C, name, D_002EAF20, pp.a, D_002EAF2C, pp.b, D_002EAEDC, pp.c, D_002EAEE8, pp.d, D_002EAEF8, (double)pp.e, D_002EAF00, list));
        Py_DECREF(name);
        Py_DECREF(list);
    }
    dict->ob_refcnt++;
    return dict;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7setPeerERNS_8PeerDataE);

namespace cognac {
void PspP2pMatchingRoom::resetPeer()
{
    peerAddr.s[0] = 0;
    peerAddr.s[1] = 0;
    peerAddr.s[2] = 0;
}
}

namespace cognac {
bool PspP2pMatchingRoom::hasPeer()
{
    const unsigned char *p = (const unsigned char *)&peerAddr;
    for (unsigned i = 0; i < 6; i++, p++) {
        if (*p)
            return true;
    }
    return false;
}
}

namespace cognac {
bool PspP2pMatchingRoom::isPeer(SceNetEtherAddr *a)
{
    return a && memcmp(a, &peerAddr, 6) == 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspp2pmatchingroom", _ZN6cognac18PspP2pMatchingRoom7addPeerEPcRNS_8PeerDataE);

bool PspP2pMatchingRoom::removePeerByAddress(SceNetEtherAddr *a)
{
    bool removed = false;
    if (a) {
        std::list<std::string> keys;
        AddrEq eq; eq.a = a;
        std::map<std::string, PeerData>::iterator it = std::find_if(peers.begin(), peers.end(), eq);
        for (; it != peers.end(); ++it)
            keys.push_back(it->first);
        for (std::list<std::string>::iterator k = keys.begin(); k != keys.end(); ++k) {
            peers.erase(*k);
            removed = true;
        }
    }
    return removed;
}

const std::string *PspP2pMatchingRoom::getPeerNameByAddress(SceNetEtherAddr *a)
{
    if (!a)
        return 0;
    AddrEq eq; eq.a = a;
    std::map<std::string, PeerData>::iterator it = std::find_if(peers.begin(), peers.end(), eq);
    return it != peers.end() ? &it->first : 0;
}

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

void PspP2pMatchingRoom::debugPrintMap()
{
    for (std::map<std::string, PeerData>::iterator it = peers.begin(); it != peers.end(); ++it)
        zs::PspZslideLog::getInstance()->log(D_002EB064, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA8E4, 0x2AE, fn_debugPrintMap, D_002EAAE4, it->first.c_str(), it->second.addr);
    zs::PspZslideLog::getInstance()->log(D_002EB08C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA8E4, 0x2B0, fn_debugPrintMap, D_002EAAE4);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_6309C\n_Z41__static_initialization_and_destruction_0ii_6309C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac18PspP2pMatchingRoom13matchingEventE\n"
            ".globl _GLOBAL__D__ZN6cognac18PspP2pMatchingRoom13matchingEventE\n");
}
