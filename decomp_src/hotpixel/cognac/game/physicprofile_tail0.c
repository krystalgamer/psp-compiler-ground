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
template <> template <> cognac::V3D *V3Vec::_M_allocate_and_copy<cognac::V3D *>(unsigned __n, cognac::V3D *__first, cognac::V3D *__last);

template <> template <> cognac::V3D *V3Vec::_M_allocate_and_copy<cognac::V3D *>(unsigned __n, cognac::V3D *__first, cognac::V3D *__last)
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
