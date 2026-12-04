/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <map>
#include <string>
namespace cognac {
class CacheObject;
class Cache {
public:
    struct CacheEntry {
        std::list<CacheObject *> objects;
    };
};
}
typedef std::list<cognac::CacheObject *> ObjList;
typedef std::_List_base<cognac::CacheObject *, std::allocator<cognac::CacheObject *> > ObjListBase;
typedef std::pair<const std::string, cognac::Cache::CacheEntry> EntryPair;
typedef std::_Rb_tree<std::string, EntryPair, std::_Select1st<EntryPair>, std::less<std::string>, std::allocator<EntryPair> > EntryTree;

template <> void ObjListBase::__clear();
template <> void EntryTree::_M_erase(_Link_type);
template <> ObjList::iterator ObjList::erase(ObjList::iterator);
template <> std::pair<EntryTree::iterator, bool> EntryTree::insert_unique(const EntryPair &);
template <> ObjList::iterator ObjList::insert(ObjList::iterator, cognac::CacheObject *const &);
template <> EntryTree::iterator EntryTree::find(const std::string &);
template <> EntryTree::iterator EntryTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const EntryPair &);
template <> ObjList::_Node *ObjList::_M_create_node(cognac::CacheObject *const &);
template <> EntryTree::_Link_type EntryTree::_M_create_node(const EntryPair &);

template <> void ObjListBase::__clear()
{
    _List_node<cognac::CacheObject *> *__cur = static_cast<_List_node<cognac::CacheObject *> *>(_M_node->_M_next);
    while (__cur != _M_node) {
        _List_node<cognac::CacheObject *> *__tmp = __cur;
        __cur = static_cast<_List_node<cognac::CacheObject *> *>(__cur->_M_next);
        _Destroy(&__tmp->_M_data);
        _M_put_node(__tmp);
    }
    _M_node->_M_next = _M_node;
    _M_node->_M_prev = _M_node;
}

template <> void EntryTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> ObjList::iterator ObjList::erase(ObjList::iterator __position)
{
    std::_List_node_base *__next_node = __position._M_node->_M_next;
    std::_List_node_base *__prev_node = __position._M_node->_M_prev;
    _Node *__n = static_cast<_Node *>(__position._M_node);
    __prev_node->_M_next = __next_node;
    __next_node->_M_prev = __prev_node;
    _Destroy(&__n->_M_data);
    _M_put_node(__n);
    return iterator(static_cast<_Node *>(__next_node));
}

template <> std::pair<EntryTree::iterator, bool> EntryTree::insert_unique(const EntryPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<EntryPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<EntryPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> ObjList::iterator ObjList::insert(ObjList::iterator __position, cognac::CacheObject *const &__x)
{
    _Node *__tmp = _M_create_node(__x);
    __tmp->_M_next = __position._M_node;
    __tmp->_M_prev = __position._M_node->_M_prev;
    __position._M_node->_M_prev->_M_next = __tmp;
    __position._M_node->_M_prev = __tmp;
    return __tmp;
}

template <> EntryTree::iterator EntryTree::find(const std::string &__k)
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache_tail", _ZN2zs4util9SingletonIN6cognac5CacheENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache_tail", _ZN2zs4util9SingletonIN6cognac5CacheENS0_21DefaultCreationPolicyIS3_EEED0Ev);

template <> EntryTree::iterator EntryTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const EntryPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<EntryPair>()(__v), _S_key(__y))) {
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

template <> ObjList::_Node *ObjList::_M_create_node(cognac::CacheObject *const &__x)
{
    _Node *__p = _M_get_node();
    try {
        _Construct(&__p->_M_data, __x);
    } catch (...) {
        _M_put_node(__p);
        throw;
    }
    return __p;
}

template <> EntryTree::_Link_type EntryTree::_M_create_node(const EntryPair &__x)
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
