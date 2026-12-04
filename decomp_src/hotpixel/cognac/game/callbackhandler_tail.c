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
template <> void ObserverBase::__clear();

template <> void ObserverBase::__clear()
{
    _List_node<ObsPtr> *__cur = static_cast<_List_node<ObsPtr> *>(_M_node->_M_next);
    while (__cur != _M_node) {
        _List_node<ObsPtr> *__tmp = __cur;
        __cur = static_cast<_List_node<ObsPtr> *>(__cur->_M_next);
        std::_Destroy(&__tmp->_M_data);
        _M_put_node(__tmp);
    }
    _M_node->_M_next = _M_node;
    _M_node->_M_prev = _M_node;
}
