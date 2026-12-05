/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
_object *Py_BuildValue(const char *, ...);
_object *PyEval_CallObjectWithKeywords(_object *, _object *, _object *);
_typeobject *_PyExt_GetObjType(_object *);
extern _object _Py_TrueStruct, _Py_ZeroStruct;
extern const char D_0030A648[], D_0030A64C[], D_0030A548[], D_0030A594[];
extern const char fn_getKeyState[] __asm__("_ZZN6cognac12InputManager11getKeyStateElE8__func__");
}
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
#include <map>
namespace cognac {
float frame_getLastFrameDuration();
class CognacInput : public zs::util::Singleton<CognacInput> {
public:
    CognacInput();
    virtual ~CognacInput();
    void update();
    bool readKeyState(int);
    int pad[2];
};
class InputManager : public zs::util::Singleton<InputManager> {
public:
    struct KeyState {
        bool pressed, b1, wentDown, wentUp, autorepeat;
        float time;
        KeyState();
        void updateAutoRepeat(bool);
    };
    InputManager();
    virtual ~InputManager();
    enum State { STATE_0, STATE_1, STATE_2 };
    bool isKeyInState(long, State) const;
    const KeyState &getKey(long) const;
    void updateKey(KeyState &, bool);
    bool getKeyState(long);
    void update();
    float repeatInterval, repeatDelay;
    std::map<long, KeyState> keys;
    _object *override_;
    char rest[144];
    void setKeyStateOverride(_object *);
};
}
ZS_SINGLETON_INSTANCE(cognac::CognacInput);
using namespace cognac;

InputManager::KeyState::KeyState() : pressed(0), b1(0), wentDown(0), wentUp(0), autorepeat(0), time(0)
{
}

typedef std::pair<const long, InputManager::KeyState> KeyPair;
typedef std::_Rb_tree<long, KeyPair, std::_Select1st<KeyPair>, std::less<long>, std::allocator<KeyPair> > KeyTree;
extern KeyTree::const_iterator keyFindConst(const void *, const long &) throw() __asm__("_ZNKSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE4findERS1_");
extern "C" {
extern const char D_0030A540[], D_0030A5AC[], D_0030A5D8[], D_0030A5F0[];
extern const char fn_isKeyInState[] __asm__("_ZZNK6cognac12InputManager12isKeyInStateElNS0_5StateEE8__func__");
extern const char fn_getKeyConst[] __asm__("_ZZNK6cognac12InputManager6getKeyElE8__func___30A538");
}
inline const InputManager::KeyState &InputManager::getKey(long k) const
{
    KeyTree::const_iterator it = keyFindConst(&keys, k);
    const KeyState *r = &it->second;
    if (it == keys.end()) {
        zs::PspZslideLog::getInstance()->log(D_0030A5D8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030A5F0, 0x4F, fn_getKeyConst, D_0030A594, k);
        *(int *)0 = 0x42;
        r = 0;
    }
    return *r;
}
bool InputManager::isKeyInState(long key, State s) const
{
    const KeyState *ks = &getKey(key);
    switch (s) {
    case 0:
        return ks->pressed;
    case 1:
        return ks->wentDown;
    case 2:
        return ks->wentUp;
    }
    zs::PspZslideLog::getInstance()->log(D_0030A540, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030A548, 0x2B, fn_isKeyInState, D_0030A594, D_0030A5AC, s);
    *(int *)0 = 0x42;
    return false;
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager8KeyState16updateAutoRepeatEb);

void InputManager::update()
{
    CognacInput::getInstance()->update();
    for (std::map<long, KeyState>::iterator it = keys.begin(); it != keys.end(); ++it) {
        bool down = getKeyState(it->first);
        updateKey(it->second, down);
    }
}

void InputManager::updateKey(KeyState &k, bool down)
{
    bool prev = k.pressed;
    if (down) {
        k.pressed = true;
        if (k.autorepeat) {
            k.time = k.time + frame_getLastFrameDuration();
            k.updateAutoRepeat(prev);
        } else
            k.wentDown = !prev;
    } else {
        k.time = 0;
        k.pressed = false;
        k.wentDown = false;
        k.b1 = false;
        if (prev)
            k.wentUp = true;
        else
            k.wentUp = false;
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager11getKeyStateEl);
void InputManager::setKeyStateOverride(_object *fn)
{
    if (fn)
        Py_INCREF(fn);
    Py_XDECREF(override_);
    override_ = fn;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager15initKeyStateMapEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A6244\n_Z41__static_initialization_and_destruction_0ii_1A6244 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12InputManager8KeyStateC2Ev\n_GLOBAL__I__ZN6cognac12InputManager8KeyStateC2Ev = _GLOBAL__I__ZN6cognac12InputManager8KeyStateC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac12InputManager8KeyStateC2Ev\n_GLOBAL__D__ZN6cognac12InputManager8KeyStateC2Ev = _GLOBAL__D__ZN6cognac12InputManager8KeyStateC2Ev__asm\n");
}
