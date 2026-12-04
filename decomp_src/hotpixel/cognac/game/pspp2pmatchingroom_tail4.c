/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
typedef std::vector<unsigned short> UVec;
template <> template <> unsigned short *UVec::_M_allocate_and_copy<unsigned short *>(unsigned __n, unsigned short *__first, unsigned short *__last);

template <> template <> unsigned short *UVec::_M_allocate_and_copy<unsigned short *>(unsigned __n, unsigned short *__first, unsigned short *__last)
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
