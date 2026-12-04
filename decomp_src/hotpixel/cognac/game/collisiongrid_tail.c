/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
#include <algorithm>
typedef __gnu_cxx::__normal_iterator<unsigned *, std::vector<unsigned> > UIter;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIjSaIjEE5eraseEN9__gnu_cxx17__normal_iteratorIPjS1_EES5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIjSaIjEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPjS1_EEjRKj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIN6cognac13CollisionGrid17CollisionCellNodeESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZNSt6vectorIN6cognac13CollisionGrid17CollisionCellNodeESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_);

namespace std {
template <> UIter fill_n<UIter, unsigned, unsigned>(UIter first, unsigned n, const unsigned &v)
{
    for (; n > 0; --n, ++first)
        *first = v;
    return first;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid_tail", _ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN6cognac13CollisionGrid17CollisionCellNodeESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type);

namespace std {
template <> void fill<UIter, unsigned>(UIter first, UIter last, const unsigned &v)
{
    for (; first != last; ++first)
        *first = v;
}
}

