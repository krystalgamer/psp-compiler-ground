/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <sstream>
typedef std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char> > SB;
template char *std::string::_S_construct<char *>(char *, char *, const std::allocator<char> &, std::forward_iterator_tag);
/* str() is already output in the original (pspprofilerdata_tail), so overflow() calls it instead of inlining it */
template std::string SB::str() const;
template int SB::_M_really_sync(unsigned, unsigned);
template std::streambuf *SB::setbuf(char *, std::streamsize);
template SB::pos_type SB::seekoff(SB::off_type, std::ios_base::seekdir, std::ios_base::openmode);
template SB::pos_type SB::seekpos(SB::pos_type, std::ios_base::openmode);
template SB::int_type SB::underflow();
template SB::int_type SB::pbackfail(SB::int_type);
template SB::int_type SB::overflow(SB::int_type);
