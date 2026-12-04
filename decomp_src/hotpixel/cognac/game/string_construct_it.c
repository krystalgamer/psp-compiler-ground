/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
typedef __gnu_cxx::__normal_iterator<char *, std::string> It;
template char *std::string::_S_construct<It>(It, It, const std::allocator<char> &, std::forward_iterator_tag);
