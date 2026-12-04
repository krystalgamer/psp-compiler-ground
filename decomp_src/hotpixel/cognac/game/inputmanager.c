/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <map>
#include "zs_singleton.h"
namespace cognac {
class InputManager : public zs::util::Singleton<InputManager> {
public:
    struct KeyState {
        bool pressed, b1, wentDown, wentUp, autorepeat;
        float time;
    };
    InputManager();
    virtual ~InputManager();
    void initKeyStateMap();
    int pad4[2];
    std::map<long, KeyState> keys;
};
}
extern template class zs::util::Singleton<cognac::InputManager>;
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerC1Ev);

InputManager::~InputManager()
{
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_31470\n_Z41__static_initialization_and_destruction_0ii_31470 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12InputManagerC2Ev\n_GLOBAL__I__ZN6cognac12InputManagerC2Ev = _GLOBAL__I__ZN6cognac12InputManagerC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac12InputManagerC2Ev\n_GLOBAL__D__ZN6cognac12InputManagerC2Ev = _GLOBAL__D__ZN6cognac12InputManagerC2Ev__asm\n");
}
