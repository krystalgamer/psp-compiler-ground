/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include <exception>
namespace cognac { template <class T> int collisionTest(T, T, T, T, T); }
template <> int cognac::collisionTest<float>(float x, float y, float w, float h, float r)
{
    if (w < 0 || h < 0)
        throw std::exception();
    if (x < y)
        return y - h + r < x + w ? 0 : -1;
    return x - w + r < y + h ? 0 : -1;
}
typedef __gnu_cxx::__normal_iterator<char *, std::string> It;
char *sconstruct(It, It, const std::allocator<char> &, std::forward_iterator_tag) __asm__("_ZNSs12_S_constructIN9__gnu_cxx17__normal_iteratorIPcSsEEEES2_T_S4_RKSaIcESt20forward_iterator_tag");
void strctor(std::string *self, It b, It e, const std::allocator<char> &a) __asm__("_ZNSsC1IN9__gnu_cxx17__normal_iteratorIPcSsEEEET_S4_RKSaIcE");
void strctor(std::string *self, It b, It e, const std::allocator<char> &a)
{
    *(char **)self = sconstruct(b, e, a, std::forward_iterator_tag());
}
