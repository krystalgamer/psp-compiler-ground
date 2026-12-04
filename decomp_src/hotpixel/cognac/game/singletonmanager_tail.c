/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
typedef void (*DestructorFn)();
template void std::_List_base<DestructorFn, std::allocator<DestructorFn> >::__clear();
template std::list<DestructorFn>::iterator std::list<DestructorFn>::insert(std::list<DestructorFn>::iterator, const DestructorFn &);
template std::list<DestructorFn>::iterator std::list<DestructorFn>::erase(std::list<DestructorFn>::iterator);
