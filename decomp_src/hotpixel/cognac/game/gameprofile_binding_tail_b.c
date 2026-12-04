/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
#include <vector>
#include <algorithm>
struct PyMethodDef { const char *ml_name; void *ml_meth; int ml_flags; const char *ml_doc; };
struct PyGetSetDef { const char *name; void *get; void *set; const char *doc; void *closure; };
namespace cognac {
struct GameData {
    long long a, b;
    int c, d, e;
    bool f, g, h;
    GameData();
};
struct ChapterData {
    bool b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int c, d, e, f;
    ChapterData();
};
}
using cognac::GameData;
using cognac::ChapterData;
typedef std::pair<const int, ChapterData> CPair;
typedef std::_Rb_tree<int, CPair, std::_Select1st<CPair>, std::less<int>, std::allocator<CPair> > CTree;
typedef std::pair<const std::string, char> SCPair;
typedef std::_Rb_tree<std::string, SCPair, std::_Select1st<SCPair>, std::less<std::string>, std::allocator<SCPair> > SCTree;
typedef std::pair<const int, GameData> GPair;
typedef std::_Rb_tree<int, GPair, std::_Select1st<GPair>, std::less<int>, std::allocator<GPair> > GTree;
typedef std::pair<const std::string, int> SIPair;
typedef std::_Rb_tree<std::string, SIPair, std::_Select1st<SIPair>, std::less<std::string>, std::allocator<SIPair> > SITree;
typedef __gnu_cxx::__normal_iterator<PyGetSetDef *, std::vector<PyGetSetDef> > GIter;
typedef __gnu_cxx::__normal_iterator<PyMethodDef *, std::vector<PyMethodDef> > MIter;
typedef __gnu_cxx::__normal_iterator<float *, std::vector<float> > FIter;
template <> CTree::const_iterator CTree::find(const int &__k) const;
template <> CTree::iterator CTree::find(const int &__k);
template <> CTree::iterator CTree::lower_bound(const int &__k);
template <> SCTree::const_iterator SCTree::find(const std::string &__k) const;
template <> SCTree::iterator SCTree::find(const std::string &__k);
template <> SCTree::iterator SCTree::lower_bound(const std::string &__k);
template <> GTree::const_iterator GTree::find(const int &__k) const;
template <> GTree::iterator GTree::find(const int &__k);
template <> GTree::iterator GTree::lower_bound(const int &__k);
template <> SITree::const_iterator SITree::find(const std::string &__k) const;
template <> SITree::iterator SITree::find(const std::string &__k);
template <> SITree::iterator SITree::lower_bound(const std::string &__k);
template <> void std::vector<float>::_M_fill_insert(FIter __position, size_type __n, const float &__x);

template <> CTree::const_iterator CTree::find(const int &__k) const
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    const_iterator __j = const_iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}

template <> CTree::iterator CTree::find(const int &__k)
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

template <> CTree::iterator CTree::lower_bound(const int &__k)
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

template <> SCTree::const_iterator SCTree::find(const std::string &__k) const
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    const_iterator __j = const_iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}

template <> SCTree::iterator SCTree::find(const std::string &__k)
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

template <> SCTree::iterator SCTree::lower_bound(const std::string &__k)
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

template <> GTree::const_iterator GTree::find(const int &__k) const
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    const_iterator __j = const_iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}

template <> GTree::iterator GTree::find(const int &__k)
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

template <> GTree::iterator GTree::lower_bound(const int &__k)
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

template <> SITree::const_iterator SITree::find(const std::string &__k) const
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    const_iterator __j = const_iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}

template <> SITree::iterator SITree::find(const std::string &__k)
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

template <> SITree::iterator SITree::lower_bound(const std::string &__k)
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

template <> void std::vector<float>::_M_fill_insert(FIter __position, size_type __n, const float &__x)
{
    if (__n != 0) {
        if (size_type(_M_end_of_storage - _M_finish) >= __n) {
            float __x_copy = __x;
            const size_type __elems_after = end() - __position;
            iterator __old_finish(_M_finish);
            if (__elems_after > __n) {
                uninitialized_copy(_M_finish - __n, _M_finish, _M_finish);
                _M_finish += __n;
                copy_backward(__position, __old_finish - __n, __old_finish);
                fill(__position, __position + __n, __x_copy);
            } else {
                uninitialized_fill_n(_M_finish, __n - __elems_after, __x_copy);
                _M_finish += __n - __elems_after;
                uninitialized_copy(__position, __old_finish, _M_finish);
                _M_finish += __elems_after;
                fill(__position, __old_finish, __x_copy);
            }
        } else {
            const size_type __old_size = size();
            const size_type __len = __old_size + max(__old_size, __n);
            iterator __new_start(_M_allocate(__len));
            iterator __new_finish(__new_start);
            try {
                __new_finish = uninitialized_copy(begin(), __position, __new_start);
                __new_finish = uninitialized_fill_n(__new_finish, __n, __x);
                __new_finish = uninitialized_copy(__position, end(), __new_finish);
            } catch (...) {
                _Destroy(__new_start, __new_finish);
                _M_deallocate(__new_start.base(), __len);
                throw;
            }
            _Destroy(_M_start, _M_finish);
            _M_deallocate(_M_start, _M_end_of_storage - _M_start);
            _M_start = __new_start.base();
            _M_finish = __new_finish.base();
            _M_end_of_storage = __new_start.base() + __len;
        }
    }
}
