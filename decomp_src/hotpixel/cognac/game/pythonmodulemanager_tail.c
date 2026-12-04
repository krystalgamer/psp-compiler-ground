/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include <algorithm>
typedef __gnu_cxx::__normal_iterator<const char *, std::string> CStrIter;
typedef __gnu_cxx::__normal_iterator<char *, std::string> StrIter;

#include <map>
struct _object;
typedef std::pair<const std::string, _object *> ObjPair;
typedef std::_Rb_tree<std::string, ObjPair, std::_Select1st<ObjPair>, std::less<std::string>, std::allocator<ObjPair> > ObjTree;
template <> ObjTree::iterator ObjTree::lower_bound(const std::string &);
template <> ObjTree::iterator ObjTree::insert_unique(ObjTree::iterator, const ObjPair &);
template <> std::pair<ObjTree::iterator, bool> ObjTree::insert_unique(const ObjPair &);
template <> ObjTree::iterator ObjTree::find(const std::string &);
template <> ObjTree::iterator ObjTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const ObjPair &);
template <> ObjTree::_Link_type ObjTree::_M_create_node(const ObjPair &);

template <> ObjTree::iterator ObjTree::lower_bound(const std::string &__k)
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

namespace std {
template <> StrIter transform<CStrIter, StrIter, int (*)(int)>(CStrIter first, CStrIter last, StrIter result, int (*op)(int))
{
    for (; first != last; ++first, ++result)
        *result = op(*first);
    return result;
}
}

template <> ObjTree::iterator ObjTree::insert_unique(ObjTree::iterator __position, const ObjPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<ObjPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<ObjPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<ObjPair>()(__v)) && _M_key_compare(std::_Select1st<ObjPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> std::pair<ObjTree::iterator, bool> ObjTree::insert_unique(const ObjPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<ObjPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<ObjPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> ObjTree::iterator ObjTree::find(const std::string &__k)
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

