/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
namespace cognac {
class InputManager {
public:
    struct KeyState {
        bool pressed, b1, wentDown, wentUp, autorepeat;
        float time;
        KeyState();
        void updateAutoRepeat(bool);
    };
};
}
typedef std::pair<const long, cognac::InputManager::KeyState> KeyPair;
typedef std::_Rb_tree<long, KeyPair, std::_Select1st<KeyPair>, std::less<long>, std::allocator<KeyPair> > KeyTree;
template <> KeyTree::iterator KeyTree::find(const long &);

template <> KeyTree::iterator KeyTree::find(const long &__k)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    iterator __j = iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}

