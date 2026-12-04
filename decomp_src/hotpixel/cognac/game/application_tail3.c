/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <list>
#include <string>
struct _object;
namespace cognac {
class InputManager {
public:
    enum State { STATE_0 };
};
}
typedef std::pair<const long, _object *> ObjPair;
typedef std::_Rb_tree<long, ObjPair, std::_Select1st<ObjPair>, std::less<long>, std::allocator<ObjPair> > ObjTree;
typedef std::map<long, _object *> ObjMap;
typedef std::pair<const cognac::InputManager::State, ObjMap> StatePair;
typedef std::_Rb_tree<cognac::InputManager::State, StatePair, std::_Select1st<StatePair>, std::less<cognac::InputManager::State>, std::allocator<StatePair> > StateTree;
typedef std::pair<const std::string, _object *> StrPair;
typedef std::_Rb_tree<std::string, StrPair, std::_Select1st<StrPair>, std::less<std::string>, std::allocator<StrPair> > StrTree;
typedef std::list<_object *> ObjList;
template <> ObjTree::_Link_type ObjTree::_M_create_node(const ObjPair &__x);
template <> ObjTree::iterator ObjTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const ObjPair &__v);
template <> void StrTree::_M_erase(_Link_type __x);
template <> ObjList::_Node *ObjList::_M_create_node(_object *const &__x);
template <> StateTree::iterator StateTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const StatePair &__v);
template <> StateTree::_Link_type StateTree::_M_create_node(const StatePair &__x);

template <> ObjTree::_Link_type ObjTree::_M_create_node(const ObjPair &__x)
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

template <> ObjTree::iterator ObjTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const ObjPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<ObjPair>()(__v), _S_key(__y))) {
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

template <> void StrTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> ObjList::_Node *ObjList::_M_create_node(_object *const &__x)
{
    _Node *__p = _M_get_node();
    try {
        std::_Construct(&__p->_M_data, __x);
    } catch (...) {
        _M_put_node(__p);
        throw;
    }
    return __p;
}

template <> StateTree::iterator StateTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const StatePair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<StatePair>()(__v), _S_key(__y))) {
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

template <> StateTree::_Link_type StateTree::_M_create_node(const StatePair &__x)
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
