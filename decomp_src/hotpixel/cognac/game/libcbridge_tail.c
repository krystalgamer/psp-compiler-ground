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
template <> DqIter &DqIter::operator--();
template <> void std::deque<int>::pop_back();
template <> void std::deque<int>::_M_pop_back_aux();

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge_tail", _ZNSt6vectorIN6cognac10LibcBridge4FileESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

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

