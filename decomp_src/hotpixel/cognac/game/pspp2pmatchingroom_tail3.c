/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <list>
#include <string>
#include "zs_singleton.h"
namespace cognac { struct PeerData { int pad[0x57]; }; class PspP2pMatchingRoom; }
typedef std::pair<const std::string, cognac::PeerData> PeerPair;
typedef std::_Rb_tree<std::string, PeerPair, std::_Select1st<PeerPair>, std::less<std::string>, std::allocator<PeerPair> > PeerTree;
template <> PeerTree::iterator PeerTree::upper_bound(const std::string &__k);
template <> void PeerTree::erase(PeerTree::iterator __first, PeerTree::iterator __last);
template <> PeerTree::iterator PeerTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const PeerPair &__v);
template <> PeerTree::_Link_type PeerTree::_M_create_node(const PeerPair &__x);

template <> PeerTree::iterator PeerTree::upper_bound(const std::string &__k)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (_M_key_compare(__k, _S_key(__x)))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    return iterator(__y);
}

template <> void PeerTree::erase(PeerTree::iterator __first, PeerTree::iterator __last)
{
    if (__first == begin() && __last == end())
        clear();
    else
        while (__first != __last)
            erase(__first++);
}

template <> PeerTree::iterator PeerTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const PeerPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<PeerPair>()(__v), _S_key(__y))) {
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

template <> PeerTree::_Link_type PeerTree::_M_create_node(const PeerPair &__x)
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
