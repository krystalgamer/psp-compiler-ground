/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
namespace cognac {
struct V3D {
    float x, y, z, w;
};
}
extern "C" const char D_00316F50[];
typedef std::vector<cognac::V3D> V3Vec;
template <> void V3Vec::reserve(size_type);

template <> void V3Vec::reserve(size_type __n)
{
    if (__n > this->max_size())
        std::__throw_length_error(D_00316F50);
    if (this->capacity() < __n) {
        const size_type __old_size = size();
        pointer __tmp = _M_allocate_and_copy(__n, _M_start, _M_finish);
        std::_Destroy(_M_start, _M_finish);
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = __tmp;
        _M_finish = __tmp + __old_size;
        _M_end_of_storage = _M_start + __n;
    }
}
