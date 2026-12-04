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
template <> V3Vec &V3Vec::operator=(const V3Vec &__x);
template <> FVec &FVec::operator=(const FVec &__x);
template <> CVec &CVec::operator=(const CVec &__x);
template <> float cognac::absmod<float>(const float &__a, const float &__b);
namespace std {
template <> cognac::V3D *__uninitialized_copy_aux<V3CIter, cognac::V3D *>(V3CIter __first, V3CIter __last, cognac::V3D *__result, __false_type);
}
namespace std {
template <> RwRGBA *__uninitialized_copy_aux<CCIter, RwRGBA *>(CCIter __first, CCIter __last, RwRGBA *__result, __false_type);
}
namespace std {
template <> RwRGBA *__uninitialized_fill_n_aux<RwRGBA *, unsigned, RwRGBA>(RwRGBA *__first, unsigned __n, const RwRGBA &__x, __false_type);
}
namespace std {
template <> cognac::V3D *__uninitialized_fill_n_aux<cognac::V3D *, unsigned, cognac::V3D>(cognac::V3D *__first, unsigned __n, const cognac::V3D &__x, __false_type);
}
template <> template <> cognac::V3D *V3Vec::_M_allocate_and_copy<V3CIter>(unsigned __n, V3CIter __first, V3CIter __last);
template <> template <> float *FVec::_M_allocate_and_copy<FCIter>(unsigned __n, FCIter __first, FCIter __last);
template <> template <> RwRGBA *CVec::_M_allocate_and_copy<CCIter>(unsigned __n, CCIter __first, CCIter __last);

template <> V3Vec &V3Vec::operator=(const V3Vec &__x)
{
    if (&__x != this) {
        const size_type __xlen = __x.size();
        if (__xlen > capacity()) {
            pointer __tmp = _M_allocate_and_copy(__xlen, __x.begin(), __x.end());
            _Destroy(_M_start, _M_finish);
            _M_deallocate(_M_start, _M_end_of_storage - _M_start);
            _M_start = __tmp;
            _M_end_of_storage = _M_start + __xlen;
        } else if (size() >= __xlen) {
            iterator __i(copy(__x.begin(), __x.end(), begin()));
            _Destroy(__i, end());
        } else {
            copy(__x.begin(), __x.begin() + size(), _M_start);
            uninitialized_copy(__x.begin() + size(), __x.end(), _M_finish);
        }
        _M_finish = _M_start + __xlen;
    }
    return *this;
}

template <> FVec &FVec::operator=(const FVec &__x)
{
    if (&__x != this) {
        const size_type __xlen = __x.size();
        if (__xlen > capacity()) {
            pointer __tmp = _M_allocate_and_copy(__xlen, __x.begin(), __x.end());
            _Destroy(_M_start, _M_finish);
            _M_deallocate(_M_start, _M_end_of_storage - _M_start);
            _M_start = __tmp;
            _M_end_of_storage = _M_start + __xlen;
        } else if (size() >= __xlen) {
            iterator __i(copy(__x.begin(), __x.end(), begin()));
            _Destroy(__i, end());
        } else {
            copy(__x.begin(), __x.begin() + size(), _M_start);
            uninitialized_copy(__x.begin() + size(), __x.end(), _M_finish);
        }
        _M_finish = _M_start + __xlen;
    }
    return *this;
}

template <> CVec &CVec::operator=(const CVec &__x)
{
    if (&__x != this) {
        const size_type __xlen = __x.size();
        if (__xlen > capacity()) {
            pointer __tmp = _M_allocate_and_copy(__xlen, __x.begin(), __x.end());
            _Destroy(_M_start, _M_finish);
            _M_deallocate(_M_start, _M_end_of_storage - _M_start);
            _M_start = __tmp;
            _M_end_of_storage = _M_start + __xlen;
        } else if (size() >= __xlen) {
            iterator __i(copy(__x.begin(), __x.end(), begin()));
            _Destroy(__i, end());
        } else {
            copy(__x.begin(), __x.begin() + size(), _M_start);
            uninitialized_copy(__x.begin() + size(), __x.end(), _M_finish);
        }
        _M_finish = _M_start + __xlen;
    }
    return *this;
}

template <> float cognac::absmod<float>(const float &__a, const float &__b)
{
    float __r = (float)fmod(__a, __b);
    if (0 < __r) return __r; else return __r + __b;
}

namespace std {
template <> cognac::V3D *__uninitialized_copy_aux<V3CIter, cognac::V3D *>(V3CIter __first, V3CIter __last, cognac::V3D *__result, __false_type)
{
    cognac::V3D *__cur = __result;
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
template <> RwRGBA *__uninitialized_copy_aux<CCIter, RwRGBA *>(CCIter __first, CCIter __last, RwRGBA *__result, __false_type)
{
    RwRGBA *__cur = __result;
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
template <> RwRGBA *__uninitialized_fill_n_aux<RwRGBA *, unsigned, RwRGBA>(RwRGBA *__first, unsigned __n, const RwRGBA &__x, __false_type)
{
    RwRGBA *__cur = __first;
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

namespace std {
template <> cognac::V3D *__uninitialized_fill_n_aux<cognac::V3D *, unsigned, cognac::V3D>(cognac::V3D *__first, unsigned __n, const cognac::V3D &__x, __false_type)
{
    cognac::V3D *__cur = __first;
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

template <> template <> cognac::V3D *V3Vec::_M_allocate_and_copy<V3CIter>(unsigned __n, V3CIter __first, V3CIter __last)
{
    pointer __result = _M_allocate(__n);
    try {
        uninitialized_copy(__first, __last, __result);
        return __result;
    } catch (...) {
        _M_deallocate(__result, __n);
        throw;
    }
}

template <> template <> float *FVec::_M_allocate_and_copy<FCIter>(unsigned __n, FCIter __first, FCIter __last)
{
    pointer __result = _M_allocate(__n);
    try {
        uninitialized_copy(__first, __last, __result);
        return __result;
    } catch (...) {
        _M_deallocate(__result, __n);
        throw;
    }
}

template <> template <> RwRGBA *CVec::_M_allocate_and_copy<CCIter>(unsigned __n, CCIter __first, CCIter __last)
{
    pointer __result = _M_allocate(__n);
    try {
        uninitialized_copy(__first, __last, __result);
        return __result;
    } catch (...) {
        _M_deallocate(__result, __n);
        throw;
    }
}
