/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <time.h>
typedef std::list<tm> TmList;

template <> TmList::iterator TmList::insert(TmList::iterator, const tm &);
template <> TmList::_Node *TmList::_M_create_node(const tm &);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager_tail", _ZN2zs4util9SingletonIN6cognac15SaveDataManagerENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager_tail", _ZN2zs4util9SingletonIN6cognac15SaveDataManagerENS0_21DefaultCreationPolicyIS3_EEED0Ev);

template <> TmList::iterator TmList::insert(TmList::iterator __position, const tm &__x)
{
    _Node *__tmp = _M_create_node(__x);
    __tmp->_M_next = __position._M_node;
    __tmp->_M_prev = __position._M_node->_M_prev;
    __position._M_node->_M_prev->_M_next = __tmp;
    __position._M_node->_M_prev = __tmp;
    return __tmp;
}

template <> TmList::_Node *TmList::_M_create_node(const tm &__x)
{
    _Node *__p = _M_get_node();
    try {
        _Construct(&__p->_M_data, __x);
    } catch (...) {
        _M_put_node(__p);
        throw;
    }
    return __p;
}
