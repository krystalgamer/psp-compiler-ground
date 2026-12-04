/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
struct _object;
namespace cognac {
class Particles;
class CollisionGrid;
class ParticlesCollider {
public:
    struct CollidableParticles { _object *obj; char pad[0x10]; CollisionGrid *grid; };
};
}
typedef cognac::Particles *PartPtr;
typedef std::pair<cognac::Particles *const, cognac::ParticlesCollider::CollidableParticles> CPair;
typedef std::_Rb_tree<cognac::Particles *, CPair, std::_Select1st<CPair>, std::less<cognac::Particles *>, std::allocator<CPair> > CTree;
template <> CTree::iterator CTree::find(const PartPtr &__k);
template <> CTree::iterator CTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const CPair &__v);
template <> CTree::_Link_type CTree::_M_create_node(const CPair &__x);

template <> CTree::iterator CTree::find(const PartPtr &__k)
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

template <> CTree::iterator CTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const CPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<CPair>()(__v), _S_key(__y))) {
        __z = _M_create_node(__v);
        _S_left(__y) = __z;
        if (__y == _M_header) {
            _M_root() = __z;
            _M_rightmost() = __z;
        } else if (__y == _M_leftmost())
            _M_leftmost() = __z;
    } else {
        __z = _M_create_node(__v);
        _S_right(__y) = __z;
        if (__y == _M_rightmost())
            _M_rightmost() = __z;
    }
    _S_parent(__z) = __y;
    _S_left(__z) = 0;
    _S_right(__z) = 0;
    std::_Rb_tree_rebalance(__z, _M_header->_M_parent);
    ++_M_node_count;
    return iterator(__z);
}

template <> CTree::_Link_type CTree::_M_create_node(const CPair &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}
