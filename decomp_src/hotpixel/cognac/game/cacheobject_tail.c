/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
namespace cognac { template <class T, int N> unsigned getTabSize(T (&)[N]); }
template <> unsigned cognac::getTabSize<const std::string, 3>(const std::string (&)[3]);

template <> unsigned cognac::getTabSize<const std::string, 3>(const std::string (&)[3])
{
    return 3;
}
