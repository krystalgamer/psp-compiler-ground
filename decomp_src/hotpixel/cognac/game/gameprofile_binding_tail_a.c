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
template <> void std::vector<PyGetSetDef>::_M_insert_aux(GIter __position, const PyGetSetDef &__x);
template <> void std::vector<PyMethodDef>::_M_insert_aux(MIter __position, const PyMethodDef &__x);
template <> CTree::iterator CTree::insert_unique(CTree::iterator __position, const CPair &__v);
template <> SCTree::iterator SCTree::insert_unique(SCTree::iterator __position, const SCPair &__v);
template <> GTree::iterator GTree::insert_unique(GTree::iterator __position, const GPair &__v);
template <> SITree::iterator SITree::insert_unique(SITree::iterator __position, const SIPair &__v);
namespace std {
template <> GIter __uninitialized_copy_aux<GIter, GIter>(GIter __first, GIter __last, GIter __result, __false_type);
}
namespace std {
template <> MIter __uninitialized_copy_aux<MIter, MIter>(MIter __first, MIter __last, MIter __result, __false_type);
}

template <> void std::vector<PyGetSetDef>::_M_insert_aux(GIter __position, const PyGetSetDef &__x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        PyGetSetDef __x_copy = __x;
        copy_backward(__position, iterator(_M_finish - 2), iterator(_M_finish - 1));
        *__position = __x_copy;
    } else {
        const size_type __old_size = size();
        const size_type __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = uninitialized_copy(iterator(_M_start), __position, __new_start);
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = uninitialized_copy(__position, iterator(_M_finish), __new_finish);
        } catch (...) {
            _Destroy(__new_start, __new_finish);
            _M_deallocate(__new_start.base(), __len);
            throw;
        }
        _Destroy(begin(), end());
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = __new_start.base();
        _M_finish = __new_finish.base();
        _M_end_of_storage = __new_start.base() + __len;
    }
}

template <> void std::vector<PyMethodDef>::_M_insert_aux(MIter __position, const PyMethodDef &__x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        PyMethodDef __x_copy = __x;
        copy_backward(__position, iterator(_M_finish - 2), iterator(_M_finish - 1));
        *__position = __x_copy;
    } else {
        const size_type __old_size = size();
        const size_type __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = uninitialized_copy(iterator(_M_start), __position, __new_start);
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = uninitialized_copy(__position, iterator(_M_finish), __new_finish);
        } catch (...) {
            _Destroy(__new_start, __new_finish);
            _M_deallocate(__new_start.base(), __len);
            throw;
        }
        _Destroy(begin(), end());
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = __new_start.base();
        _M_finish = __new_finish.base();
        _M_end_of_storage = __new_start.base() + __len;
    }
}

template <> CTree::iterator CTree::insert_unique(CTree::iterator __position, const CPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<CPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<CPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<CPair>()(__v)) && _M_key_compare(std::_Select1st<CPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> SCTree::iterator SCTree::insert_unique(SCTree::iterator __position, const SCPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<SCPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<SCPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<SCPair>()(__v)) && _M_key_compare(std::_Select1st<SCPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> GTree::iterator GTree::insert_unique(GTree::iterator __position, const GPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<GPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<GPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<GPair>()(__v)) && _M_key_compare(std::_Select1st<GPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> SITree::iterator SITree::insert_unique(SITree::iterator __position, const SIPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<SIPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<SIPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        --__before;
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<SIPair>()(__v)) && _M_key_compare(std::_Select1st<SIPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

namespace std {
template <> GIter __uninitialized_copy_aux<GIter, GIter>(GIter __first, GIter __last, GIter __result, __false_type)
{
    GIter __cur = __result;
    try {
        for (; __first != __last; ++__first, ++__cur)
            _Construct(&*__cur, *__first);
        return __cur;
    } catch (...) {
        _Destroy(__result, __cur);
        throw;
    }
}
}

namespace std {
template <> MIter __uninitialized_copy_aux<MIter, MIter>(MIter __first, MIter __last, MIter __result, __false_type)
{
    MIter __cur = __result;
    try {
        for (; __first != __last; ++__first, ++__cur)
            _Construct(&*__cur, *__first);
        return __cur;
    } catch (...) {
        _Destroy(__result, __cur);
        throw;
    }
}
}
