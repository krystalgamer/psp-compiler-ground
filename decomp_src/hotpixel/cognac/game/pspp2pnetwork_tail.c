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
template <> void SetTree::_M_erase(_Link_type __x);
template <> void IntDequeBase::_M_initialize_map(size_t __num_elements);
template <> void IntDequeBase::_M_create_nodes(int **__nstart, int **__nfinish);
namespace std {
template <> DIter __copy<CDIter, DIter>(CDIter __first, CDIter __last, DIter __result, random_access_iterator_tag);
}

template <> void SetTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> void IntDequeBase::_M_initialize_map(size_t __num_elements)
{
    size_t __num_nodes = __num_elements / __deque_buf_size(sizeof(int)) + 1;
    _M_map_size = max((size_t)_S_initial_map_size, __num_nodes + 2);
    _M_map = _M_allocate_map(_M_map_size);
    int **__nstart = _M_map + (_M_map_size - __num_nodes) / 2;
    int **__nfinish = __nstart + __num_nodes;
    try {
        _M_create_nodes(__nstart, __nfinish);
    } catch (...) {
        _M_deallocate_map(_M_map, _M_map_size);
        _M_map = 0;
        _M_map_size = 0;
        throw;
    }
    _M_start._M_set_node(__nstart);
    _M_finish._M_set_node(__nfinish - 1);
    _M_start._M_cur = _M_start._M_first;
    _M_finish._M_cur = _M_finish._M_first + __num_elements % __deque_buf_size(sizeof(int));
}

/* STAND-IN: the original emits only the D2 clone of the implicit-instantiated ~_Deque_base (an explicit specialization emits D2 and D1); members opened with `#define protected public` */
void hp_dq_dtor(IntDequeBase *__s)
{
    if (__s->_M_map) {
        __s->_M_destroy_nodes(__s->_M_start._M_node, __s->_M_finish._M_node + 1);
        __s->_M_deallocate_map(__s->_M_map, __s->_M_map_size);
    }
}

template <> void IntDequeBase::_M_create_nodes(int **__nstart, int **__nfinish)
{
    int **__cur;
    try {
        for (__cur = __nstart; __cur < __nfinish; ++__cur)
            *__cur = _M_allocate_node();
    } catch (...) {
        _M_destroy_nodes(__nstart, __cur);
        throw;
    }
}

namespace std {
template <> DIter __copy<CDIter, DIter>(CDIter __first, CDIter __last, DIter __result, random_access_iterator_tag)
{
    for (ptrdiff_t __n = __last - __first; __n > 0; --__n) {
        *__result = *__first;
        ++__first;
        ++__result;
    }
    return __result;
}
}
