/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <algorithm>
namespace std {
template <> unsigned *fill_n<unsigned *, unsigned, unsigned>(unsigned *__first, unsigned __n, const unsigned &__value);
}

namespace std {
template <> unsigned *fill_n<unsigned *, unsigned, unsigned>(unsigned *__first, unsigned __n, const unsigned &__value)
{
    for (; __n > 0; --__n, ++__first)
        *__first = __value;
    return __first;
}
}
