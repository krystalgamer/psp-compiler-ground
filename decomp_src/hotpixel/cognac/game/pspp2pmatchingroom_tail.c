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
template <> void PeerTree::_M_erase(_Link_type __x);
template <> PeerTree::iterator PeerTree::find(const std::string &__k);
template <> PeerTree::iterator PeerTree::lower_bound(const std::string &__k);
template <> PeerTree::size_type PeerTree::erase(const std::string &__x);
template <> void std::_List_base<std::string, std::allocator<std::string> >::__clear();
template <> PeerTree::iterator PeerTree::insert_unique(PeerTree::iterator __position, const PeerPair &__v);
template <> std::pair<PeerTree::iterator, bool> PeerTree::insert_unique(const PeerPair &__v);

template <> void PeerTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> PeerTree::iterator PeerTree::find(const std::string &__k)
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

template <> PeerTree::iterator PeerTree::lower_bound(const std::string &__k)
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

template <> PeerTree::size_type PeerTree::erase(const std::string &__x)
{
    std::pair<iterator, iterator> __p = equal_range(__x);
    size_type __n = std::distance(__p.first, __p.second);
    erase(__p.first, __p.second);
    return __n;
}

template <> void std::_List_base<std::string, std::allocator<std::string> >::__clear()
{
    _List_node<std::string> *__cur = static_cast<_List_node<std::string> *>(_M_node->_M_next);
    while (__cur != _M_node) {
        _List_node<std::string> *__tmp = __cur;
        __cur = static_cast<_List_node<std::string> *>(__cur->_M_next);
        std::_Destroy(&__tmp->_M_data);
        _M_put_node(__tmp);
    }
    _M_node->_M_next = _M_node;
    _M_node->_M_prev = _M_node;
}

template <> PeerTree::iterator PeerTree::insert_unique(PeerTree::iterator __position, const PeerPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<PeerPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<PeerPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<PeerPair>()(__v)) && _M_key_compare(std::_Select1st<PeerPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> std::pair<PeerTree::iterator, bool> PeerTree::insert_unique(const PeerPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<PeerPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<PeerPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}
