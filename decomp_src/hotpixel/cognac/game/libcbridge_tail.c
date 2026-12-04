/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <deque>
#include <string>
#include <vector>
namespace cognac {
class LibcBridge {
public:
    struct File {
        int fd;
        std::string name;
        int mode;
    };
};
}
typedef cognac::LibcBridge::File LibcFile;
typedef __gnu_cxx::__normal_iterator<LibcFile *, std::vector<LibcFile> > FileIter;
typedef std::_Deque_iterator<int, int &, int *> DqIter;
template <> void std::vector<LibcFile>::_M_insert_aux(FileIter, const LibcFile &);
template <> DqIter &DqIter::operator--();
template <> void std::deque<int>::pop_back();
template <> void std::deque<int>::_M_pop_back_aux();

template <> void std::vector<LibcFile>::_M_insert_aux(FileIter position, const LibcFile &x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        LibcFile x_copy = x;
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

template <> DqIter &DqIter::operator--()
{
    if (_M_cur == _M_first) {
        _M_set_node(_M_node - 1);
        _M_cur = _M_last;
    }
    --_M_cur;
    return *this;
}

template <> void std::deque<int>::pop_back()
{
    if (_M_finish._M_cur != _M_finish._M_first) {
        --_M_finish._M_cur;
        std::_Destroy(_M_finish._M_cur);
    } else
        _M_pop_back_aux();
}

template <> void std::deque<int>::_M_pop_back_aux()
{
    _M_deallocate_node(_M_finish._M_first);
    _M_finish._M_set_node(_M_finish._M_node - 1);
    _M_finish._M_cur = _M_finish._M_last - 1;
    std::_Destroy(_M_finish._M_cur);
}

namespace std {
template <> FileIter __uninitialized_copy_aux<FileIter, FileIter>(FileIter first, FileIter last, FileIter result, __false_type)
{
    FileIter cur = result;
    try {
        for (; first != last; ++first, ++cur)
            _Construct(&*cur, *first);
        return cur;
    } catch (...) {
        _Destroy(result, cur);
        throw;
    }
}
}

