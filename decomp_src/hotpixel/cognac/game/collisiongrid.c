/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
extern "C" {
int printf(const char *, ...);
int puts(const char *);
extern const char D_0030FD5C[], D_0030FD78[], D_0030FD7C[];
}
namespace cognac {
struct Rectangle {
    int x, y, w, h;
};
class CollisionGrid {
public:
    struct CollisionCellNode {
        int object, next;
    };
    CollisionGrid(int, int, unsigned, unsigned, unsigned, unsigned);
    ~CollisionGrid();
    void clear();
    void dump();
    void addObject(const Rectangle &, unsigned);
    std::vector<unsigned> &ov() { return ovec; }
    void addObjectToCell(unsigned, unsigned, unsigned);
    std::vector<CollisionCellNode> &nv() { return nodes; }
    int getCellCount(unsigned, unsigned);
    int findPowerOfTwoExponent(unsigned);
    void getColRow(int, int, unsigned &, unsigned &);
    int left, top;
    int p8, pC;
    unsigned cols, rows;
    unsigned width, height;
    int shiftX, shiftY;
    int p28;
    std::vector<CollisionCellNode> nodes;
    std::vector<unsigned> ovec;
    int **cells;
};
}
using namespace cognac;
typedef CollisionGrid::CollisionCellNode CollisionCellNode;
typedef __gnu_cxx::__normal_iterator<unsigned *, std::vector<unsigned> > UIter;
template <> UIter std::vector<unsigned>::erase(UIter, UIter);
template <> void std::vector<unsigned>::_M_fill_insert(UIter, unsigned, const unsigned &);
template <> void std::vector<CollisionCellNode>::_M_insert_aux(__gnu_cxx::__normal_iterator<CollisionCellNode *, std::vector<CollisionCellNode> >, const CollisionCellNode &);
template <> __gnu_cxx::__normal_iterator<CollisionCellNode *, std::vector<CollisionCellNode> > std::vector<CollisionCellNode>::erase(__gnu_cxx::__normal_iterator<CollisionCellNode *, std::vector<CollisionCellNode> >, __gnu_cxx::__normal_iterator<CollisionCellNode *, std::vector<CollisionCellNode> >);

CollisionGrid::CollisionGrid(int l, int t, unsigned cw, unsigned ch, unsigned c, unsigned r) : left(l), top(t), p8(cw), pC(ch), cols(c), rows(r)
{
    cells = new int *[r];
    for (unsigned i = 0; i < r; i++) {
        int *row = new int[c];
        for (unsigned j = 0; j < c; j++)
            row[j] = -1;
        cells[i] = row;
    }
    shiftX = findPowerOfTwoExponent(p8);
    shiftY = findPowerOfTwoExponent(pC);
    p28 = 0;
    width = c * cw;
    height = r * ch;
}

CollisionGrid::~CollisionGrid()
{
    for (unsigned i = 0; i < rows; i++)
        delete[] cells[i];
    delete[] cells;
}

void CollisionGrid::addObject(const Rectangle &r, unsigned id)
{
    ov().resize(id + 1);
    unsigned c0, r0, c1, r1;
    getColRow(r.x, r.y, c0, r0);
    getColRow(r.x + r.w - 1, r.y - r.h + 1, c1, r1);
    for (unsigned row = r0; row <= r1; row++)
        for (unsigned col = c0; col <= c1; col++)
            addObjectToCell(id, col, row);
}

void CollisionGrid::addObjectToCell(unsigned object, unsigned x, unsigned y)
{
    CollisionCellNode n;
    int *cell = &cells[y][x];
    n.object = object;
    n.next = *cell;
    nv().push_back(n);
    *cell = nv().size() - 1;
}

void CollisionGrid::clear()
{
    for (unsigned r = 0; r < rows; r++)
        for (unsigned c = 0; c < cols; c++)
            cells[r][c] = -1;
    nv().erase(nv().begin(), nv().end());
}

void CollisionGrid::dump()
{
    printf(D_0030FD5C, cols, rows);
    for (unsigned row = 0; row < rows; row++) {
        for (unsigned col = 0; col < cols; col++)
            printf(D_0030FD7C, getCellCount(col, row));
        puts(D_0030FD78);
    }
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1BB220\n_Z41__static_initialization_and_destruction_0ii_1BB220 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13CollisionGridC2Eiijjjj\n_GLOBAL__I__ZN6cognac13CollisionGridC2Eiijjjj = _GLOBAL__I__ZN6cognac13CollisionGridC2Eiijjjj__asm\n"
            ".globl _GLOBAL__D__ZN6cognac13CollisionGridC2Eiijjjj\n_GLOBAL__D__ZN6cognac13CollisionGridC2Eiijjjj = _GLOBAL__D__ZN6cognac13CollisionGridC2Eiijjjj__asm\n");
}
