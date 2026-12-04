/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <sstream>
template std::string std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char> >::str() const;
std::string ptail_use(int a, std::ostringstream *p) __attribute__((section(".discard.text")));
std::string ptail_use(int a, std::ostringstream *p)
{
    std::ostringstream os;
    os << a;
    delete p;
    return os.str();
}
