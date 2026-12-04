/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <algorithm>
#include <map>
#include <set>
#include <string>
#include <vector>
class LeakLogger {
public:
    struct LogEntry {
        std::string container, caller;
        int line;
        char pad0c[0x14];
        int *refCountPtr;
    };
};
typedef LeakLogger::LogEntry *EntryPtr;
typedef std::pair<const unsigned, EntryPtr> HashPair;
typedef std::_Rb_tree<unsigned, HashPair, std::_Select1st<HashPair>, std::less<unsigned>, std::allocator<HashPair> > HashTree;
typedef std::_Rb_tree<std::string, std::string, std::_Identity<std::string>, std::less<std::string>, std::allocator<std::string> > StrSetTree;
typedef std::vector<EntryPtr> EntryVec;
typedef __gnu_cxx::__normal_iterator<EntryPtr *, EntryVec> EntryIter;
namespace std {
template <> const EntryPtr &__median(const EntryPtr &, const EntryPtr &, const EntryPtr &, bool (*)(EntryPtr, EntryPtr));
template <> EntryIter __unguarded_partition(EntryIter, EntryIter, EntryPtr, bool (*)(EntryPtr, EntryPtr));
template <> void __final_insertion_sort(EntryIter, EntryIter, bool (*)(EntryPtr, EntryPtr));
template <> void __unguarded_linear_insert(EntryIter, EntryPtr, bool (*)(EntryPtr, EntryPtr));
template <> void partial_sort(EntryIter, EntryIter, EntryIter, bool (*)(EntryPtr, EntryPtr));
template <> void sort_heap(EntryIter, EntryIter, bool (*)(EntryPtr, EntryPtr));
template <> void __insertion_sort(EntryIter, EntryIter, bool (*)(EntryPtr, EntryPtr));
template <> void make_heap(EntryIter, EntryIter, bool (*)(EntryPtr, EntryPtr));
template <> void __adjust_heap(EntryIter, int, int, EntryPtr, bool (*)(EntryPtr, EntryPtr));
template <> void __push_heap(EntryIter, int, int, EntryPtr, bool (*)(EntryPtr, EntryPtr));
}
template <> StrSetTree::iterator StrSetTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const std::string &);
template <> HashTree::iterator HashTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const HashPair &);
template <> StrSetTree::_Link_type StrSetTree::_M_create_node(const std::string &);
template <> HashTree::_Link_type HashTree::_M_create_node(const HashPair &);

namespace std {
template <> const EntryPtr &__median(const EntryPtr &__a, const EntryPtr &__b, const EntryPtr &__c, bool (*__comp)(EntryPtr, EntryPtr))
{
    if (__comp(__a, __b))
        if (__comp(__b, __c))
            return __b;
        else if (__comp(__a, __c))
            return __c;
        else
            return __a;
    else if (__comp(__a, __c))
        return __a;
    else if (__comp(__b, __c))
        return __c;
    else
        return __b;
}

template <> EntryIter __unguarded_partition(EntryIter __first, EntryIter __last, EntryPtr __pivot, bool (*__comp)(EntryPtr, EntryPtr))
{
    while (true) {
        while (__comp(*__first, __pivot))
            ++__first;
        --__last;
        while (__comp(__pivot, *__last))
            --__last;
        if (!(__first < __last))
            return __first;
        iter_swap(__first, __last);
        ++__first;
    }
}

template <> void __final_insertion_sort(EntryIter __first, EntryIter __last, bool (*__comp)(EntryPtr, EntryPtr))
{
    if (__last - __first > _M_threshold) {
        __insertion_sort(__first, __first + _M_threshold, __comp);
        __unguarded_insertion_sort(__first + _M_threshold, __last, __comp);
    } else
        __insertion_sort(__first, __last, __comp);
}

template <> void __unguarded_linear_insert(EntryIter __last, EntryPtr __val, bool (*__comp)(EntryPtr, EntryPtr))
{
    EntryIter __next = __last;
    --__next;
    while (__comp(__val, *__next)) {
        *__last = *__next;
        __last = __next;
        --__next;
    }
    *__last = __val;
}
}

template <> StrSetTree::iterator StrSetTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const std::string &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Identity<std::string>()(__v), _S_key(__y))) {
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

namespace std {
template <> void partial_sort(EntryIter __first, EntryIter __middle, EntryIter __last, bool (*__comp)(EntryPtr, EntryPtr))
{
    make_heap(__first, __middle, __comp);
    for (EntryIter __i = __middle; __i < __last; ++__i)
        if (__comp(*__i, *__first))
            __pop_heap(__first, __middle, __i, EntryPtr(*__i), __comp);
    sort_heap(__first, __middle, __comp);
}
}

template <> HashTree::iterator HashTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const HashPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<HashPair>()(__v), _S_key(__y))) {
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

namespace std {
template <> void sort_heap(EntryIter __first, EntryIter __last, bool (*__comp)(EntryPtr, EntryPtr))
{
    while (__last - __first > 1)
        pop_heap(__first, __last--, __comp);
}

template <> void __insertion_sort(EntryIter __first, EntryIter __last, bool (*__comp)(EntryPtr, EntryPtr))
{
    if (__first == __last)
        return;
    for (EntryIter __i = __first + 1; __i != __last; ++__i) {
        EntryPtr __val = *__i;
        if (__comp(__val, *__first)) {
            copy_backward(__first, __i, __i + 1);
            *__first = __val;
        } else
            __unguarded_linear_insert(__i, __val, __comp);
    }
}
}

template <> StrSetTree::_Link_type StrSetTree::_M_create_node(const std::string &__x)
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

namespace std {
template <> void make_heap(EntryIter __first, EntryIter __last, bool (*__comp)(EntryPtr, EntryPtr))
{
    if (__last - __first < 2)
        return;
    int __len = __last - __first;
    int __parent = (__len - 2) / 2;
    while (true) {
        __adjust_heap(__first, __parent, __len, EntryPtr(*(__first + __parent)), __comp);
        if (__parent == 0)
            return;
        __parent--;
    }
}

template <> void __adjust_heap(EntryIter __first, int __holeIndex, int __len, EntryPtr __value, bool (*__comp)(EntryPtr, EntryPtr))
{
    int __topIndex = __holeIndex;
    int __secondChild = 2 * __holeIndex + 2;
    while (__secondChild < __len) {
        if (__comp(*(__first + __secondChild), *(__first + (__secondChild - 1))))
            __secondChild--;
        *(__first + __holeIndex) = *(__first + __secondChild);
        __holeIndex = __secondChild;
        __secondChild = 2 * (__secondChild + 1);
    }
    if (__secondChild == __len) {
        *(__first + __holeIndex) = *(__first + (__secondChild - 1));
        __holeIndex = __secondChild - 1;
    }
    __push_heap(__first, __holeIndex, __topIndex, __value, __comp);
}
}

template <> HashTree::_Link_type HashTree::_M_create_node(const HashPair &__x)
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

namespace std {
template <> void __push_heap(EntryIter __first, int __holeIndex, int __topIndex, EntryPtr __value, bool (*__comp)(EntryPtr, EntryPtr))
{
    int __parent = (__holeIndex - 1) / 2;
    while (__holeIndex > __topIndex && __comp(*(__first + __parent), __value)) {
        *(__first + __holeIndex) = *(__first + __parent);
        __holeIndex = __parent;
        __parent = (__holeIndex - 1) / 2;
    }
    *(__first + __holeIndex) = __value;
}
}
