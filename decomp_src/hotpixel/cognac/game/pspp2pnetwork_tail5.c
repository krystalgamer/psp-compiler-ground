/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#define protected public
#include <set>
#include <deque>
#include <algorithm>
#include "zs_singleton.h"
struct _object;
typedef _object *ObjPtr;
typedef std::_Rb_tree<ObjPtr, ObjPtr, std::_Identity<ObjPtr>, std::less<ObjPtr>, std::allocator<ObjPtr> > SetTree;
typedef std::deque<int> IntDeque;
typedef std::_Deque_base<int, std::allocator<int> > IntDequeBase;
typedef std::_Deque_iterator<int, const int &, const int *> CDIter;
typedef std::_Deque_iterator<int, int &, int *> DIter;
extern void hp_dq_dtor(std::_Deque_base<int, std::allocator<int> > *) __asm__("_ZNSt11_Deque_baseIiSaIiEED2Ev");
extern void hp_increment(std::_Rb_tree_base_iterator *) __asm__("_ZNSt22_Rb_tree_base_iterator12_M_incrementEv");
template <> SetTree::_Link_type SetTree::_M_create_node(const ObjPtr &__x);

template <> SetTree::_Link_type SetTree::_M_create_node(const ObjPtr &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}
