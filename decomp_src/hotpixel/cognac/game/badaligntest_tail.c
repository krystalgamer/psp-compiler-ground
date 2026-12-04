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
template <> MenuTree::iterator MenuTree::find(const std::string &__k);
template <> void MenuTree::_M_erase(_Link_type __x);
template <> MenuTree::iterator MenuTree::lower_bound(const std::string &__k);
template <> MenuTree::iterator MenuTree::insert_unique(MenuTree::iterator __position, const MenuPair &__v);
template <> std::pair<MenuTree::iterator, bool> MenuTree::insert_unique(const MenuPair &__v);
template <> unsigned cognac::getTabSize<char *, 1>(char *(&)[1]);
template <> unsigned cognac::getTabSize<char *, 2>(char *(&)[2]);
template <> unsigned cognac::getTabSize<char *, 5>(char *(&)[5]);

template <> MenuTree::iterator MenuTree::find(const std::string &__k)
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

template <> void MenuTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> MenuTree::iterator MenuTree::lower_bound(const std::string &__k)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    return iterator(__y);
}

template <> MenuTree::iterator MenuTree::insert_unique(MenuTree::iterator __position, const MenuPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<MenuPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<MenuPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<MenuPair>()(__v)) && _M_key_compare(std::_Select1st<MenuPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> std::pair<MenuTree::iterator, bool> MenuTree::insert_unique(const MenuPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<MenuPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<MenuPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> unsigned cognac::getTabSize<char *, 1>(char *(&)[1])
{
    return 1;
}

template <> unsigned cognac::getTabSize<char *, 2>(char *(&)[2])
{
    return 2;
}

template <> unsigned cognac::getTabSize<char *, 5>(char *(&)[5])
{
    return 5;
}
