/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <vector>
#include "zs_singleton.h"
namespace cognac {
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager> {
public:
    struct AllocatedBlock { void *ptr; unsigned size; };
    struct CancelCallback { void (*fn)(void *); void *arg; };
    virtual ~PspVolatileMemManager();
};
}
typedef cognac::PspVolatileMemManager::AllocatedBlock Blk;
typedef cognac::PspVolatileMemManager::CancelCallback Cb;
typedef std::vector<Blk> BlkVec;
typedef __gnu_cxx::__normal_iterator<Blk *, BlkVec> BlkIter;
typedef std::list<Cb> CbList;
typedef std::_List_base<Cb, std::allocator<Cb> > CbBase;
template <> void zs::util::Singleton<cognac::PspVolatileMemManager>::destroyInstance();
template <> void CbBase::__clear();
template <> CbList::iterator CbList::insert(CbList::iterator __position, Cb const &__x);
template <> BlkVec::iterator BlkVec::erase(BlkIter __first, BlkIter __last);
template <> void std::vector<Blk>::_M_insert_aux(BlkIter __position, const Blk &__x);
template <> BlkVec::iterator BlkVec::erase(BlkIter __position);
namespace std {
template <> BlkIter __uninitialized_copy_aux<BlkIter, BlkIter>(BlkIter __first, BlkIter __last, BlkIter __result, __false_type);
}

template <> void zs::util::Singleton<cognac::PspVolatileMemManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void CbBase::__clear()
{
    _List_node<Cb> *__cur = static_cast<_List_node<Cb> *>(_M_node->_M_next);
    while (__cur != _M_node) {
        _List_node<Cb> *__tmp = __cur;
        __cur = static_cast<_List_node<Cb> *>(__cur->_M_next);
        std::_Destroy(&__tmp->_M_data);
        _M_put_node(__tmp);
    }
    _M_node->_M_next = _M_node;
    _M_node->_M_prev = _M_node;
}

template <> CbList::iterator CbList::insert(CbList::iterator __position, Cb const &__x)
{
    _Node *__tmp = _M_create_node(__x);
    __tmp->_M_next = __position._M_node;
    __tmp->_M_prev = __position._M_node->_M_prev;
    __position._M_node->_M_prev->_M_next = __tmp;
    __position._M_node->_M_prev = __tmp;
    return __tmp;
}

template <> BlkVec::iterator BlkVec::erase(BlkIter __first, BlkIter __last)
{
    iterator __i(copy(__last, end(), __first));
    _Destroy(__i, end());
    _M_finish = _M_finish - (__last - __first);
    return __first;
}

template <> void std::vector<Blk>::_M_insert_aux(BlkIter __position, const Blk &__x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        Blk __x_copy = __x;
        copy_backward(__position, iterator(_M_finish - 2), iterator(_M_finish - 1));
        *__position = __x_copy;
    } else {
        const size_type __old_size = size();
        const size_type __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = uninitialized_copy(iterator(_M_start), __position, __new_start);
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = uninitialized_copy(__position, iterator(_M_finish), __new_finish);
        } catch (...) {
            _Destroy(__new_start, __new_finish);
            _M_deallocate(__new_start.base(), __len);
            throw;
        }
        _Destroy(begin(), end());
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = __new_start.base();
        _M_finish = __new_finish.base();
        _M_end_of_storage = __new_start.base() + __len;
    }
}

template <> BlkVec::iterator BlkVec::erase(BlkIter __position)
{
    if (__position + 1 != end())
        copy(__position + 1, end(), __position);
    --_M_finish;
    _Destroy(_M_finish);
    return __position;
}

namespace std {
template <> BlkIter __uninitialized_copy_aux<BlkIter, BlkIter>(BlkIter __first, BlkIter __last, BlkIter __result, __false_type)
{
    BlkIter __cur = __result;
    try {
        for (; __first != __last; ++__first, ++__cur)
            _Construct(&*__cur, *__first);
        return __cur;
    } catch (...) {
        _Destroy(__result, __cur);
        throw;
    }
}
}
