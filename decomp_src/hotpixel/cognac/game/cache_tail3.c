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

