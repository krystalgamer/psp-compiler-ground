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


void hp_increment(std::_Rb_tree_base_iterator *self)
{
    typedef std::_Rb_tree_node_base *_Base_ptr;
    if (self->_M_node->_M_right != 0) {
        self->_M_node = self->_M_node->_M_right;
        while (self->_M_node->_M_left != 0)
            self->_M_node = self->_M_node->_M_left;
    } else {
        _Base_ptr __y = self->_M_node->_M_parent;
        while (self->_M_node == __y->_M_right) {
            self->_M_node = __y;
            __y = __y->_M_parent;
        }
        if (self->_M_node->_M_right != __y)
            self->_M_node = __y;
    }
}
