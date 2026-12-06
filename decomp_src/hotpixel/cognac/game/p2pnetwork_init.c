/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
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
    static _object *getErrorCode();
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
    void setPlaylistParams(int, int, char, int, float, std::vector<unsigned short> &);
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
    _object *getPlayerDict();
    _object *getPeerDict();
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

extern "C" {
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
int PySequence_Check(_object *);
_object *PySeqIter_New(_object *);
_object *PyIter_Next(_object *);
long PyInt_AsLong(_object *);
_typeobject *_PyExt_GetObjType(_object *);
extern _object *PyExc_TypeError;
extern const char D_002E2048[], D_002E2050[];
extern const float D_002E2370;
}
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
extern "C" const char D_002E1FE0[], D_002E1FEC[], D_002E1FFC[], D_002E2008[], D_002E2018[], D_002E2020[];
template <> void std::vector<unsigned short>::reserve(unsigned);
template <> void std::vector<unsigned short>::_M_insert_aux(std::vector<unsigned short>::iterator, const unsigned short &);
_object *p2pnetwork_setPlaylistParams(_object *, _object *args, _object *kw)
{
    int a = -1;
    int b = -1;
    int c = -1;
    int d = -1;
    float f = D_002E2370;
    _object *seq;
    char *kwlist[] = { (char *)D_002E1FE0, (char *)D_002E1FEC, (char *)D_002E1FFC, (char *)D_002E2008, (char *)D_002E2018, (char *)D_002E2020, 0 };
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_002E2048, kwlist, &a, &b, &c, &d, &f, &seq))
        return 0;
    if (!PySequence_Check(seq)) {
        PyErr_SetString(PyExc_TypeError, D_002E2050);
        return 0;
    }
    _object *it = PySeqIter_New(seq);
    _object *item = PyIter_Next(it);
    std::vector<unsigned short> v;
    v.reserve(0xA0);
    while (item) {
        v.push_back((unsigned short)PyInt_AsLong(item));
        Py_DECREF(item);
        item = PyIter_Next(it);
    }
    Py_DECREF(it);
    PspP2pMatchingRoom::getInstance()->setPlaylistParams(a, b, (char)c, d, f, v);
    RET_NONE;
}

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

struct PyMethodDefP2p;
extern "C" {
_object *Py_InitModule4(const char *, PyMethodDefP2p *, const char *, _object *, int);
int PyModule_AddObject(_object *, const char *, _object *);
int PyModule_AddIntConstant(_object *, const char *, long);
extern PyMethodDefP2p p2pNetworkMethods[];
extern const char D_002E2174[], D_002E2188[], D_002E2194[], D_002E21C4[], D_002E21D0[], D_002E21E8[], D_002E21A0[], D_002E2208[], D_002E2228[], D_002E2240[], D_002E2258[], D_002E227C[], D_002E229C[], D_002E22B8[], D_002E22E0[], D_002E2308[], D_002E2318[], D_002E232C[], D_002E2350[];
extern const char fn_initp2pnetwork[] __asm__("_ZZN6cognac14initp2pnetworkEvE8__func__");
}
namespace cognac {
_object *initp2pnetwork()
{
    _object *m = Py_InitModule4(D_002E2174, p2pNetworkMethods, 0, 0, 0x3F4);
    if (!m) {
        zs::PspZslideLog::getInstance()->log(D_002E232C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E20E0, 0xE9, fn_initp2pnetwork, D_002E2350);
        return 0;
    }
    PyModule_AddObject(m, D_002E2188, PspP2pNetwork::getInstance()->getErrorCode());
    PyModule_AddObject(m, D_002E2194, PspP2pGameMode::getInstance()->getPlayerDict());
    PyModule_AddObject(m, D_002E21C4, PspP2pGameMode::getInstance()->getPeerDict());
    PyModule_AddIntConstant(m, D_002E21D0, 0x80410B03);
    PyModule_AddIntConstant(m, D_002E21E8, 0x80410B08);
    PyModule_AddIntConstant(m, D_002E21A0, 0x80410B02);
    PyModule_AddIntConstant(m, D_002E2208, 0x80410B09);
    PyModule_AddIntConstant(m, D_002E2228, 0x80410B10);
    PyModule_AddIntConstant(m, D_002E2240, 0x80410B05);
    PyModule_AddIntConstant(m, D_002E2258, 0x80410B0E);
    PyModule_AddIntConstant(m, D_002E227C, 0x8041070B);
    PyModule_AddIntConstant(m, D_002E229C, 0);
    PyModule_AddIntConstant(m, D_002E22B8, 1);
    PyModule_AddIntConstant(m, D_002E22E0, 2);
    PyModule_AddIntConstant(m, D_002E2308, 1);
    PyModule_AddIntConstant(m, D_002E2318, 2);
    Py_INCREF(m);
    return m;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1320C\n_Z41__static_initialization_and_destruction_0ii_1320C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac14initp2pnetworkEv\n_GLOBAL__I__ZN6cognac14initp2pnetworkEv = _GLOBAL__I__Z15p2pnetwork_initP7_object\n"
            ".globl _GLOBAL__D__ZN6cognac14initp2pnetworkEv\n_GLOBAL__D__ZN6cognac14initp2pnetworkEv = _GLOBAL__D__Z15p2pnetwork_initP7_object\n");
}
