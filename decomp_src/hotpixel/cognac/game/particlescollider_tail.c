/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
namespace cognac {
class Particles;
struct CollisionGrid;
class ParticlesCollider {
public:
    struct CollidableParticles {
        char pad[0x14];
        CollisionGrid *grid;
    };
};
}
typedef std::pair<cognac::Particles *const, cognac::ParticlesCollider::CollidableParticles> CollidablePair;
typedef std::_Rb_tree<cognac::Particles *, CollidablePair, std::_Select1st<CollidablePair>, std::less<cognac::Particles *>, std::allocator<CollidablePair> > CollidableTree;
template <> void CollidableTree::_M_erase(_Link_type);
template <> std::pair<CollidableTree::iterator, bool> CollidableTree::insert_unique(const CollidablePair &);

template <> void CollidableTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> std::pair<CollidableTree::iterator, bool> CollidableTree::insert_unique(const CollidablePair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<CollidablePair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<CollidablePair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

