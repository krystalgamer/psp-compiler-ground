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
    void updateKey(KeyState &, bool);
    bool getKeyState(long);
    void update();
    int pad4[2];
    std::map<long, KeyState> keys;
    _object *override_;
    void setKeyStateOverride(_object *);
};
}
ZS_SINGLETON_INSTANCE(cognac::CognacInput);
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager8KeyStateC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager8KeyStateC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNK6cognac12InputManager12isKeyInStateElNS0_5StateE);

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
