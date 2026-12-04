/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include "zs_singleton.h"
namespace cognac {
class PspPowerObserver;
class CallbackHandler;
}
typedef cognac::PspPowerObserver *ObsPtr;
typedef std::list<ObsPtr> ObserverList;
typedef std::_List_base<ObsPtr, std::allocator<ObsPtr> > ObserverBase;
template <> ObserverList::iterator ObserverList::insert(ObserverList::iterator, ObsPtr const &);
template <> void ObserverList::remove(ObsPtr const &);
template <> ObserverList::_Node *ObserverList::_M_create_node(ObsPtr const &);
template <> ObserverList::iterator ObserverList::erase(ObserverList::iterator);

template <> ObserverList::iterator ObserverList::insert(ObserverList::iterator __position, ObsPtr const &__x)
{
    _Node *__tmp = _M_create_node(__x);
    __tmp->_M_next = __position._M_node;
    __tmp->_M_prev = __position._M_node->_M_prev;
    __position._M_node->_M_prev->_M_next = __tmp;
    __position._M_node->_M_prev = __tmp;
    return __tmp;
}

template <> void ObserverList::remove(ObsPtr const &__value)
{
    iterator __first = begin();
    iterator __last = end();
    while (__first != __last) {
        iterator __next = __first;
        ++__next;
        if (*__first == __value)
            erase(__first);
        __first = __next;
    }
}

template <> ObserverList::_Node *ObserverList::_M_create_node(ObsPtr const &__x)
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

template <> ObserverList::iterator ObserverList::erase(ObserverList::iterator __position)
{
    _List_node_base *__next_node = __position._M_node->_M_next;
    _List_node_base *__prev_node = __position._M_node->_M_prev;
    _Node *__n = static_cast<_Node *>(__position._M_node);
    __prev_node->_M_next = __next_node;
    __next_node->_M_prev = __prev_node;
    std::_Destroy(&__n->_M_data);
    _M_put_node(__n);
    return iterator(static_cast<_Node *>(__next_node));
}
