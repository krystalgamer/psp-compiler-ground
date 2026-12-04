/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
#include <map>
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
float PyFloat_AsDouble(_object *);
int PyErr_Format(_object *, const char *, ...);
extern PyTypeObject PyFloat_Type;
extern _object *PyExc_ValueError;
extern _object _Py_NoneStruct;
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern const char D_00315530[], D_00315570[];
extern const char D_003153CC[], D_003153E4[], D_00315430[], D_00315448[], D_00315480[], D_003154B8[], D_003154F8[];
extern _object _Py_TrueStruct, _Py_ZeroStruct;
long PyInt_AsLong(_object *);
extern PyTypeObject PyInt_Type;
int PyModule_AddIntConstant(_object *, const char *, long);
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
int PyArg_ParseTuple(_object *, const char *, ...);
extern const char D_003154EC[];
extern const char fn_getKeyConst[] __asm__("_ZZNK6cognac12InputManager6getKeyElE8__func___3153C4");
extern const char fn_getKey[] __asm__("_ZZN6cognac12InputManager6getKeyElE8__func__");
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
#define Py_None (&_Py_NoneStruct)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define PyInt_Check(op) (_PyExt_GetObjType(op) == &PyInt_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyInt_Type))
#define PyFloat_Check(op) (_PyExt_GetObjType(op) == &PyFloat_Type || PyType_IsSubtype(_PyExt_GetObjType(op), &PyFloat_Type))
namespace cognac {
class InputManager : public zs::util::Singleton<InputManager> {
public:
    struct KeyState {
        bool pressed, b1, wentDown, wentUp, autorepeat;
        int f8;
    };
    InputManager();
    virtual ~InputManager();
    enum State { STATE_0 };
    void update();
    bool isKeyInState(long, State) const;
    KeyState &getKey(long);
    const KeyState &getKey(long) const;
    float autoRepeatRate;
    float autoRepeatDelay;
    std::map<long, KeyState> keys;
    char pad[0xAC - 0x18];
};
typedef std::pair<const long, InputManager::KeyState> KeyPair;
typedef std::_Rb_tree<long, KeyPair, std::_Select1st<KeyPair>, std::less<long>, std::allocator<KeyPair> > KeyTree;
extern KeyTree::iterator keyFind(void *, const long &) throw() __asm__("_ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE4findERS1_");
extern KeyTree::const_iterator keyFindConst(const void *, const long &) throw() __asm__("_ZNKSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE4findERS1_");
inline const InputManager::KeyState &InputManager::getKey(long k) const
{
    KeyTree::const_iterator it = keyFindConst(&keys, k);
    const KeyState *r = &it->second;
    if (it == keys.end()) {
        zs::PspZslideLog::getInstance()->log(D_003153CC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_003153E4, 0x4F, fn_getKeyConst, D_00315430, k);
        *(int *)0 = 0x42;
        r = 0;
    }
    return *r;
}
inline InputManager::KeyState &InputManager::getKey(long k)
{
    KeyTree::iterator it = keyFind(&keys, k);
    KeyState *r = &it->second;
    if (it == keys.end()) {
        zs::PspZslideLog::getInstance()->log(D_003153CC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_003153E4, 0x40, fn_getKey, D_00315430, k);
        *(int *)0 = 0x42;
        r = 0;
    }
    return *r;
}
}
ZS_SINGLETON_INSTANCE(cognac::InputManager);
using namespace cognac;

_object *inputmanager_isKeyPressed(_object *, _object *v)
{
    if (!PyInt_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_00315448);
        return 0;
    }
    long k = PyInt_AsLong(v);
    const InputManager *im = InputManager::getInstance();
    if (im->getKey(k).pressed) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *inputmanager_keyWentDown(_object *, _object *v)
{
    if (!PyInt_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_00315480);
        return 0;
    }
    long k = PyInt_AsLong(v);
    const InputManager *im = InputManager::getInstance();
    if (im->getKey(k).wentDown) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *inputmanager_keyWentUp(_object *, _object *v)
{
    if (!PyInt_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_003154B8);
        return 0;
    }
    long k = PyInt_AsLong(v);
    const InputManager *im = InputManager::getInstance();
    if (im->getKey(k).wentUp) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *inputmanager_isKeyInState(_object *, _object *args)
{
    long k = 0;
    int st = 0;
    if (!PyArg_ParseTuple(args, D_003154EC, &k, &st))
        return 0;
    if (InputManager::getInstance()->isKeyInState(k, (InputManager::State)st)) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *inputmanager_setAutorepeat(_object *, _object *v)
{
    if (!PyInt_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_003154F8);
        return 0;
    }
    long k = PyInt_AsLong(v);
    InputManager::getInstance()->getKey(k).autorepeat = true;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *inputmanager_setAutoRepeatRate(_object *, _object *v)
{
    if (!PyFloat_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_00315530);
        return 0;
    }
    float f = PyFloat_AsDouble(v);
    InputManager::getInstance()->autoRepeatRate = f;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *inputmanager_setAutoRepeatDelay(_object *, _object *v)
{
    if (!PyFloat_Check(v)) {
        PyErr_Format(PyExc_ValueError, D_00315570);
        return 0;
    }
    float f = PyFloat_AsDouble(v);
    InputManager::getInstance()->autoRepeatDelay = f;
    Py_INCREF(Py_None);
    return Py_None;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager_iskeypressed", _Z28inputmanager_unsetAutorepeatP7_objectS0_);
_object *inputmanager_update(_object *)
{
    InputManager::getInstance()->update();
    Py_INCREF(Py_None);
    return Py_None;
}

void setKey(_object *module, _object *dict, char *name, long value)
{
    PyModule_AddIntConstant(module, name, value);
    _object *v = PyInt_FromLong(value);
    PyDict_SetItemString(dict, name, v);
    Py_DECREF(v);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager_iskeypressed", _ZN6cognac22initInputManagerModuleEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E0EDC\n_Z41__static_initialization_and_destruction_0ii_1E0EDC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__Z6setKeyP7_objectS0_Pcl\n_GLOBAL__I__Z6setKeyP7_objectS0_Pcl = _GLOBAL__I__Z25inputmanager_isKeyPressedP7_objectS0_\n"
            ".globl _GLOBAL__D__Z6setKeyP7_objectS0_Pcl\n_GLOBAL__D__Z6setKeyP7_objectS0_Pcl = _GLOBAL__D__Z25inputmanager_isKeyPressedP7_objectS0_\n");
}
