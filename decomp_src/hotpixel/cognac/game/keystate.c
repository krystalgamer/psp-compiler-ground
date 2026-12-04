/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <map>
namespace cognac {
float frame_getLastFrameDuration();
class CognacInput : public zs::util::Singleton<CognacInput> {
public:
    CognacInput();
    virtual ~CognacInput();
    void update();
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
};
}
ZS_SINGLETON_INSTANCE(cognac::CognacInput);
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _Z41__static_initialization_and_destruction_0ii_1A6244);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager19setKeyStateOverrideEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZN6cognac12InputManager15initKeyStateMapEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _GLOBAL__I__ZN6cognac12InputManager8KeyStateC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _GLOBAL__D__ZN6cognac12InputManager8KeyStateC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE11lower_boundERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE13insert_uniqueESt17_Rb_tree_iteratorIS5_RS5_PS5_ERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE13insert_uniqueERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE9_M_insertEPSt18_Rb_tree_node_baseSD_RKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/keystate", _ZNSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE14_M_create_nodeERKS5_);
