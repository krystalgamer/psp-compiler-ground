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
template <> UIter std::vector<unsigned>::erase(UIter, UIter);
template <> NIter std::vector<CollisionCellNode>::erase(NIter, NIter);

template <> UIter std::vector<unsigned>::erase(UIter first, UIter last)
{
    iterator i(copy(last, end(), first));
    _Destroy(i, end());
    _M_finish = _M_finish - (last - first);
    return first;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIjSaIjEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPjS1_EEjRKj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIN6cognac13CollisionGrid17CollisionCellNodeESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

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

