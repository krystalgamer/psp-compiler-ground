/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
#include <algorithm>
extern "C" double fmod(double, double);
namespace cognac {
struct V3D { float x, y, z, w; };
template <class T> T absmod(const T &, const T &);
}
struct RwRGBA { unsigned char red, green, blue, alpha; };
typedef std::vector<cognac::V3D> V3Vec;
typedef std::vector<float> FVec;
typedef std::vector<RwRGBA> CVec;
typedef __gnu_cxx::__normal_iterator<const cognac::V3D *, V3Vec> V3CIter;
typedef __gnu_cxx::__normal_iterator<const float *, FVec> FCIter;
typedef __gnu_cxx::__normal_iterator<const RwRGBA *, CVec> CCIter;
typedef __gnu_cxx::__normal_iterator<cognac::V3D *, V3Vec> V3Iter;
template <> V3Vec::iterator V3Vec::erase(V3Iter __first, V3Iter __last);
namespace std {
template <> cognac::V3D * __uninitialized_copy_aux<cognac::V3D *, cognac::V3D *>(cognac::V3D * __first, cognac::V3D * __last, cognac::V3D * __result, __false_type);
}
template <> void V3Vec::_M_fill_insert(V3Iter __position, size_type __n, const cognac::V3D &__x);
template <> void std::vector<cognac::V3D>::_M_insert_aux(V3Iter __position, const cognac::V3D &__x);
namespace std {
template <> void fill<V3Iter, cognac::V3D>(V3Iter __first, V3Iter __last, const cognac::V3D &__value);
}
namespace std {
template <> cognac::V3D * __uninitialized_copy_aux<V3Iter, cognac::V3D *>(V3Iter __first, V3Iter __last, cognac::V3D * __result, __false_type);
}
namespace std {
template <> V3Iter __uninitialized_copy_aux<V3Iter, V3Iter>(V3Iter __first, V3Iter __last, V3Iter __result, __false_type);
}
namespace std {
template <> V3Iter __uninitialized_fill_n_aux<V3Iter, unsigned, cognac::V3D>(V3Iter __first, unsigned __n, const cognac::V3D &__x, __false_type);
}

template <> V3Vec::iterator V3Vec::erase(V3Iter __first, V3Iter __last)
{
    iterator __i(copy(__last, end(), __first));
    _Destroy(__i, end());
    _M_finish = _M_finish - (__last - __first);
    return __first;
}

namespace std {
template <> cognac::V3D * __uninitialized_copy_aux<cognac::V3D *, cognac::V3D *>(cognac::V3D * __first, cognac::V3D * __last, cognac::V3D * __result, __false_type)
{
    cognac::V3D * __cur = __result;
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

template <> void V3Vec::_M_fill_insert(V3Iter __position, size_type __n, const cognac::V3D &__x)
{
    if (__n != 0) {
        if (size_type(_M_end_of_storage - _M_finish) >= __n) {
            cognac::V3D __x_copy = __x;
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

template <> void std::vector<cognac::V3D>::_M_insert_aux(V3Iter __position, const cognac::V3D &__x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        cognac::V3D __x_copy = __x;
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

namespace std {
template <> void fill<V3Iter, cognac::V3D>(V3Iter __first, V3Iter __last, const cognac::V3D &__value)
{
    for (; __first != __last; ++__first)
        *__first = __value;
}
}

namespace std {
template <> cognac::V3D * __uninitialized_copy_aux<V3Iter, cognac::V3D *>(V3Iter __first, V3Iter __last, cognac::V3D * __result, __false_type)
{
    cognac::V3D * __cur = __result;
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
template <> V3Iter __uninitialized_copy_aux<V3Iter, V3Iter>(V3Iter __first, V3Iter __last, V3Iter __result, __false_type)
{
    V3Iter __cur = __result;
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
template <> V3Iter __uninitialized_fill_n_aux<V3Iter, unsigned, cognac::V3D>(V3Iter __first, unsigned __n, const cognac::V3D &__x, __false_type)
{
    V3Iter __cur = __first;
    try {
        for (; __n > 0; --__n, ++__cur)
            _Construct(&*__cur, __x);
        return __cur;
    } catch (...) {
        _Destroy(__first, __cur);
        throw;
    }
}
}
