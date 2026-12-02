/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/src/istream-inst.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates);
   the module has no DWARF for it.  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include <ostream>
#include <locale>
#undef _GLIBCPP_FULLY_COMPLIANT_HEADERS
#include <istream>
#define _GLIBCPP_FULLY_COMPLIANT_HEADERS 1
#include "../gcc1.9.2_src/libstdc++-v3/include/bits/istream.tcc"
#include "../gcc1.9.2_src/libstdc++-v3/src/istream-inst.cc"
