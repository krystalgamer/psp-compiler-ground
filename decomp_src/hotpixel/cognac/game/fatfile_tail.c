/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
namespace fatFileMaker {
class FatFile {
public:
    struct FatFileHeaderEntry {
        char name[0x80];
        unsigned offset;
        unsigned size;
    };
};
}
typedef fatFileMaker::FatFile::FatFileHeaderEntry Entry;
typedef std::vector<Entry> EV;
typedef EV::iterator EIter;
template <> EIter EV::erase(EIter, EIter);
template <> void EV::_M_insert_aux(EIter, const Entry &);
namespace std {
template <> EIter __uninitialized_copy_aux(EIter, EIter, EIter, __false_type);
}

template <> EIter EV::erase(EIter __first, EIter __last)
{
    iterator __i(copy(__last, end(), __first));
    _Destroy(__i, end());
    _M_finish = _M_finish - (__last - __first);
    return __first;
}

template <> void EV::_M_insert_aux(EIter position, const Entry &x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        Entry x_copy = x;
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

namespace std {
template <> EIter __uninitialized_copy_aux(EIter __first, EIter __last, EIter __result, __false_type)
{
    EIter __cur = __result;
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
