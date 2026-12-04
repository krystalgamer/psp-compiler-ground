/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
#include <algorithm>
namespace cognac {
class CollisionGrid {
public:
    struct CollisionCellNode {
        int object, next;
    };
};
}
typedef cognac::CollisionGrid::CollisionCellNode CollisionCellNode;
typedef __gnu_cxx::__normal_iterator<unsigned *, std::vector<unsigned> > UIter;
typedef __gnu_cxx::__normal_iterator<CollisionCellNode *, std::vector<CollisionCellNode> > NIter;
namespace std {
template <> UIter fill_n<UIter, unsigned, unsigned>(UIter, unsigned, const unsigned &);
template <> void fill<UIter, unsigned>(UIter, UIter, const unsigned &);
}
template <> void std::vector<unsigned>::_M_fill_insert(UIter, unsigned, const unsigned &);
template <> void std::vector<CollisionCellNode>::_M_insert_aux(NIter, const CollisionCellNode &);
template <> UIter std::vector<unsigned>::erase(UIter, UIter);
template <> NIter std::vector<CollisionCellNode>::erase(NIter, NIter);

template <> UIter std::vector<unsigned>::erase(UIter first, UIter last)
{
    iterator i(copy(last, end(), first));
    _Destroy(i, end());
    _M_finish = _M_finish - (last - first);
    return first;
}

template <> void std::vector<unsigned>::_M_fill_insert(UIter position, unsigned n, const unsigned &x)
{
    if (n != 0) {
        if (size_type(_M_end_of_storage - _M_finish) >= n) {
            value_type x_copy = x;
            const size_type elems_after = end() - position;
            iterator old_finish(_M_finish);
            if (elems_after > n) {
                uninitialized_copy(_M_finish - n, _M_finish, _M_finish);
                _M_finish += n;
                copy_backward(position, old_finish - n, old_finish);
                fill(position, position + n, x_copy);
            } else {
                uninitialized_fill_n(_M_finish, n - elems_after, x_copy);
                _M_finish += n - elems_after;
                uninitialized_copy(position, old_finish, _M_finish);
                _M_finish += elems_after;
                fill(position, old_finish, x_copy);
            }
        } else {
            const size_type old_size = size();
            const size_type len = old_size + max(old_size, n);
            iterator new_start(_M_allocate(len));
            iterator new_finish(new_start);
            try {
                new_finish = uninitialized_copy(begin(), position, new_start);
                new_finish = uninitialized_fill_n(new_finish, n, x);
                new_finish = uninitialized_copy(position, end(), new_finish);
            } catch (...) {
                _Destroy(new_start, new_finish);
                _M_deallocate(new_start.base(), len);
                throw;
            }
            _Destroy(_M_start, _M_finish);
            _M_deallocate(_M_start, _M_end_of_storage - _M_start);
            _M_start = new_start.base();
            _M_finish = new_finish.base();
            _M_end_of_storage = new_start.base() + len;
        }
    }
}

template <> void std::vector<CollisionCellNode>::_M_insert_aux(NIter position, const CollisionCellNode &x)
{
    if (_M_finish != _M_end_of_storage) {
        _Construct(_M_finish, *(_M_finish - 1));
        ++_M_finish;
        CollisionCellNode x_copy = x;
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

template <> NIter std::vector<CollisionCellNode>::erase(NIter first, NIter last)
{
    iterator i(copy(last, end(), first));
    _Destroy(i, end());
    _M_finish = _M_finish - (last - first);
    return first;
}

namespace std {
template <> UIter fill_n<UIter, unsigned, unsigned>(UIter first, unsigned n, const unsigned &v)
{
    for (; n > 0; --n, ++first)
        *first = v;
    return first;
}
}

namespace std {
template <> NIter __uninitialized_copy_aux<NIter, NIter>(NIter first, NIter last, NIter result, __false_type)
{
    NIter cur = result;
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

namespace std {
template <> void fill<UIter, unsigned>(UIter first, UIter last, const unsigned &v)
{
    for (; first != last; ++first)
        *first = v;
}
}

