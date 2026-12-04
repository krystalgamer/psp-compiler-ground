/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
struct CollisionCellNode {
    int object, next;
};
class CollisionGrid {
public:
    int getCellCount(unsigned, unsigned);
    int findPowerOfTwoExponent(unsigned);
    void getColRow(int, int, unsigned &, unsigned &);
    int left, top;
    int p8, pC;
    unsigned cols, rows;
    unsigned width, height;
    int shiftX, shiftY;
    int p28;
    CollisionCellNode *nodes;
    char pad30[0x44 - 0x30];
    int **cells;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _Z41__static_initialization_and_destruction_0ii_1BB220);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGridC2Eiijjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGridC1Eiijjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGridD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGridD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGrid9addObjectERKNS_9RectangleEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGrid15addObjectToCellEjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGrid5clearEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZN6cognac13CollisionGrid4dumpEv);

int CollisionGrid::getCellCount(unsigned x, unsigned y)
{
    int idx = cells[y][x];
    int n = 0;
    if (idx >= 0) {
        do {
            CollisionCellNode *nd = &nodes[idx];
            n++;
            idx = nd->next;
        } while (idx >= 0);
    }
    return n;
}

int CollisionGrid::findPowerOfTwoExponent(unsigned v)
{
    for (int i = 0; i < 32; i++) {
        if (v & (1 << i))
            return i;
    }
    return -1;
}

void CollisionGrid::getColRow(int x, int y, unsigned &col, unsigned &row)
{
    int dx = x - left;
    if (dx <= 0)
        col = 0;
    else if ((unsigned)dx >= width)
        col = cols - 1;
    else
        col = dx >> shiftX;
    int dy = top - y;
    if (dy <= 0)
        row = 0;
    else if ((unsigned)dy >= height)
        row = rows - 1;
    else
        row = dy >> shiftY;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _GLOBAL__I__ZN6cognac13CollisionGridC2Eiijjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _GLOBAL__D__ZN6cognac13CollisionGridC2Eiijjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZNSt6vectorIjSaIjEE5eraseEN9__gnu_cxx17__normal_iteratorIPjS1_EES5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZNSt6vectorIjSaIjEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPjS1_EEjRKj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZNSt6vectorIN6cognac13CollisionGrid17CollisionCellNodeESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZNSt6vectorIN6cognac13CollisionGrid17CollisionCellNodeESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZSt6fill_nIN9__gnu_cxx17__normal_iteratorIPjSt6vectorIjSaIjEEEEjjET_S7_T0_RKT1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN6cognac13CollisionGrid17CollisionCellNodeESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/collisiongrid", _ZSt4fillIN9__gnu_cxx17__normal_iteratorIPjSt6vectorIjSaIjEEEEjEvT_S7_RKT0_);
