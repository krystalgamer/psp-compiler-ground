/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
class InteractiveMenuImpl;
typedef std::pair<void (InteractiveMenuImpl::*)(), std::string> MenuAction;
typedef std::pair<const std::string, MenuAction> MenuPair;
typedef std::_Rb_tree<std::string, MenuPair, std::_Select1st<MenuPair>, std::less<std::string>, std::allocator<MenuPair> > MenuTree;
namespace cognac { template <class T, int N> unsigned getTabSize(T (&)[N]); }
template <> MenuTree::iterator MenuTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const MenuPair &__v);
template <> MenuTree::_Link_type MenuTree::_M_create_node(const MenuPair &__x);

template <> MenuTree::iterator MenuTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const MenuPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<MenuPair>()(__v), _S_key(__y))) {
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

template <> MenuTree::_Link_type MenuTree::_M_create_node(const MenuPair &__x)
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
