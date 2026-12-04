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
template <> void HashTree::_M_erase(_Link_type);
template <> std::pair<HashTree::iterator, bool> HashTree::insert_unique(const HashPair &);
template <> HashTree::iterator HashTree::find(const unsigned &);
template <> void StrSetTree::_M_erase(_Link_type);
template <> std::pair<StrSetTree::iterator, bool> StrSetTree::insert_unique(const std::string &);
template <> void EntryVec::_M_insert_aux(EntryIter, const EntryPtr &);
namespace std {
template <> void __introsort_loop(EntryIter, EntryIter, int, bool (*)(EntryPtr, EntryPtr));
}
template <> EntryVec::iterator EntryVec::erase(EntryIter, EntryIter);
template <> void HashTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> void StrSetTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> void EntryVec::_M_insert_aux(EntryIter position, const EntryPtr &x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        EntryPtr x_copy = x;
        copy_backward(position, iterator(_M_finish - 2), iterator(_M_finish - 1));
        *position = x_copy;
    } else {
        const size_type old_size = size();
        const size_type len = old_size != 0 ? 2 * old_size : 1;
        iterator new_start(_M_allocate(len));
        iterator new_finish(new_start);
        try {
            new_finish = uninitialized_copy(iterator(_M_start), position, new_start);
            _Construct(new_finish.base(), x);
            ++new_finish;
            new_finish = uninitialized_copy(position, iterator(_M_finish), new_finish);
        } catch (...) {
            _Destroy(new_start, new_finish);
            _M_deallocate(new_start.base(), len);
            throw;
        }
        _Destroy(begin(), end());
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = new_start.base();
        _M_finish = new_finish.base();
        _M_end_of_storage = new_start.base() + len;
    }
}

template <> std::pair<StrSetTree::iterator, bool> StrSetTree::insert_unique(const std::string &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Identity<std::string>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Identity<std::string>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

namespace std {
template <> void __introsort_loop(EntryIter __first, EntryIter __last, int __depth_limit, bool (*__comp)(EntryPtr, EntryPtr))
{
    while (__last - __first > _M_threshold) {
        if (__depth_limit == 0) {
            partial_sort(__first, __last, __last, __comp);
            return;
        }
        --__depth_limit;
        EntryIter __cut = __unguarded_partition(__first, __last, EntryPtr(__median(*__first, *(__first + (__last - __first) / 2), *(__last - 1), __comp)), __comp);
        __introsort_loop(__cut, __last, __depth_limit, __comp);
        __last = __cut;
    }
}
}

template <> HashTree::iterator HashTree::find(const unsigned &__k)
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

template <> std::pair<HashTree::iterator, bool> HashTree::insert_unique(const HashPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<HashPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<HashPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> EntryVec::iterator EntryVec::erase(EntryIter __first, EntryIter __last)
{
    iterator __i(copy(__last, end(), __first));
    _Destroy(__i, end());
    _M_finish = _M_finish - (__last - __first);
    return __first;
}

