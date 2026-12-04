/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <vector>
extern "C" const char D_002E2360[];
typedef std::vector<unsigned short> UShortVec;
typedef __gnu_cxx::__normal_iterator<unsigned short *, UShortVec> UShortIter;
template <> void UShortVec::reserve(size_type);
template <> void UShortVec::_M_insert_aux(UShortIter, const unsigned short &);
namespace cognac { class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> { public: PspP2pGameMode(); virtual ~PspP2pGameMode(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pGameMode);

template <> void UShortVec::reserve(size_type __n)
{
    if (__n > this->max_size())
        std::__throw_length_error(D_002E2360);
    if (this->capacity() < __n) {
        const size_type __old_size = size();
        pointer __tmp = _M_allocate_and_copy(__n, _M_start, _M_finish);
        std::_Destroy(_M_start, _M_finish);
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = __tmp;
        _M_finish = __tmp + __old_size;
        _M_end_of_storage = _M_start + __n;
    }
}

template <> void UShortVec::_M_insert_aux(UShortIter position, const unsigned short &x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        unsigned short x_copy = x;
        copy_backward(position, iterator(_M_finish - 2), iterator(_M_finish - 1));
        *position = x_copy;
    } else {
        const size_type old_size = size();
        const size_type len = old_size != 0 ? 2 * old_size : 1;
        iterator new_start(_M_allocate(len));
        iterator new_finish(new_start);
        try {
            new_finish = uninitialized_copy(iterator(_M_start), position, new_start);
            _Construct(new_finish.base(), x);
            ++new_finish;
            new_finish = uninitialized_copy(position, iterator(_M_finish), new_finish);
        } catch (...) {
            _Destroy(new_start, new_finish);
            _M_deallocate(new_start.base(), len);
            throw;
        }
        _Destroy(begin(), end());
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
        _M_start = new_start.base();
        _M_finish = new_finish.base();
        _M_end_of_storage = new_start.base() + len;
    }
}

template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
