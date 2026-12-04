/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <string>
#include <new>
extern "C++" { extern const char D_002DEB80[]; }
extern void hp_exc_base_dtor(void *) __asm__("_ZNSt9exceptionD2Ev");
template <> std::list<std::string>::_Node *std::list<std::string>::_M_create_node(const std::string &__x);

template <> std::list<std::string>::_Node *std::list<std::string>::_M_create_node(const std::string &__x)
{
    _Node *__p = _M_get_node();
    try {
        std::_Construct(&__p->_M_data, __x);
    } catch (...) {
        _M_put_node(__p);
        throw;
    }
    return __p;
}
