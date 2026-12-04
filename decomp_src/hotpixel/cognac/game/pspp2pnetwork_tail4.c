/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#define protected public
#include <set>
#include <deque>
#include <algorithm>
#include "zs_singleton.h"
struct _object;
typedef _object *ObjPtr;
typedef std::_Rb_tree<ObjPtr, ObjPtr, std::_Identity<ObjPtr>, std::less<ObjPtr>, std::allocator<ObjPtr> > SetTree;
typedef std::deque<int> IntDeque;
typedef std::_Deque_base<int, std::allocator<int> > IntDequeBase;
typedef std::_Deque_iterator<int, const int &, const int *> CDIter;
typedef std::_Deque_iterator<int, int &, int *> DIter;
extern void hp_dq_dtor(std::_Deque_base<int, std::allocator<int> > *) __asm__("_ZNSt11_Deque_baseIiSaIiEED2Ev");
extern void hp_increment(std::_Rb_tree_base_iterator *) __asm__("_ZNSt22_Rb_tree_base_iterator12_M_incrementEv");
template <> void IntDeque::_M_push_back_aux(const int &__t);
template <> void IntDeque::_M_pop_front_aux();
template <> std::pair<SetTree::iterator, bool> SetTree::insert_unique(const ObjPtr &__v);
template <> SetTree::size_type SetTree::erase(const ObjPtr &__x);
template <> void IntDequeBase::_M_destroy_nodes(int **__nstart, int **__nfinish);
template <> void IntDeque::_M_reallocate_map(size_type __nodes_to_add, bool __add_at_front);
template <> SetTree::iterator SetTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const ObjPtr &__v);
template <> SetTree::iterator SetTree::lower_bound(const ObjPtr &__k);
template <> SetTree::iterator SetTree::upper_bound(const ObjPtr &__k);
template <> void SetTree::erase(SetTree::iterator __first, SetTree::iterator __last);

template <> void IntDeque::_M_push_back_aux(const int &__t)
{
    int __t_copy = __t;
    _M_reserve_map_at_back();
    *(_M_finish._M_node + 1) = _M_allocate_node();
    try {
        _Construct(_M_finish._M_cur, __t_copy);
        _M_finish._M_set_node(_M_finish._M_node + 1);
        _M_finish._M_cur = _M_finish._M_first;
    } catch (...) {
        _M_deallocate_node(*(_M_finish._M_node + 1));
        throw;
    }
}

template <> void IntDeque::_M_pop_front_aux()
{
    _Destroy(_M_start._M_cur);
    _M_deallocate_node(_M_start._M_first);
    _M_start._M_set_node(_M_start._M_node + 1);
    _M_start._M_cur = _M_start._M_first;
}

template <> std::pair<SetTree::iterator, bool> SetTree::insert_unique(const ObjPtr &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Identity<ObjPtr>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Identity<ObjPtr>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> SetTree::size_type SetTree::erase(const ObjPtr &__x)
{
    std::pair<iterator, iterator> __p = equal_range(__x);
    size_type __n = std::distance(__p.first, __p.second);
    erase(__p.first, __p.second);
    return __n;
}

template <> void IntDequeBase::_M_destroy_nodes(int **__nstart, int **__nfinish)
{
    for (int **__n = __nstart; __n < __nfinish; ++__n)
        _M_deallocate_node(*__n);
}

template <> void IntDeque::_M_reallocate_map(size_type __nodes_to_add, bool __add_at_front)
{
    size_type __old_num_nodes = _M_finish._M_node - _M_start._M_node + 1;
    size_type __new_num_nodes = __old_num_nodes + __nodes_to_add;
    _Map_pointer __new_nstart;
    if (_M_map_size > 2 * __new_num_nodes) {
        __new_nstart = _M_map + (_M_map_size - __new_num_nodes) / 2 + (__add_at_front ? __nodes_to_add : 0);
        if (__new_nstart < _M_start._M_node)
            copy(_M_start._M_node, _M_finish._M_node + 1, __new_nstart);
        else
            copy_backward(_M_start._M_node, _M_finish._M_node + 1, __new_nstart + __old_num_nodes);
    } else {
        size_type __new_map_size = _M_map_size + max(_M_map_size, __nodes_to_add) + 2;
        _Map_pointer __new_map = _M_allocate_map(__new_map_size);
        __new_nstart = __new_map + (__new_map_size - __new_num_nodes) / 2 + (__add_at_front ? __nodes_to_add : 0);
        copy(_M_start._M_node, _M_finish._M_node + 1, __new_nstart);
        _M_deallocate_map(_M_map, _M_map_size);
        _M_map = __new_map;
        _M_map_size = __new_map_size;
    }
    _M_start._M_set_node(__new_nstart);
    _M_finish._M_set_node(__new_nstart + __old_num_nodes - 1);
}

template <> SetTree::iterator SetTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const ObjPtr &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Identity<ObjPtr>()(__v), _S_key(__y))) {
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

template <> SetTree::iterator SetTree::lower_bound(const ObjPtr &__k)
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

template <> SetTree::iterator SetTree::upper_bound(const ObjPtr &__k)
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

template <> void SetTree::erase(SetTree::iterator __first, SetTree::iterator __last)
{
    if (__first == begin() && __last == end())
        clear();
    else
        while (__first != __last)
            erase(__first++);
}
