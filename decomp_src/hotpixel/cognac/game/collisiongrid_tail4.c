/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
namespace cognac {
struct Rectangle {
    int x, y, w, h;
};
class ParticlesCollider {
public:
    class ParticlesCollisionChecker {
    public:
        void checkPossibleCollision(unsigned);
    };
};
class CollisionGrid {
public:
    struct CollisionCellNode {
        int object, next;
    };
    template <class C> void checkPossibleCollisions(const Rectangle &, C &);
    template <class C> void checkPossibleCollisionsInCell(unsigned, unsigned, C &);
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
typedef cognac::ParticlesCollider::ParticlesCollisionChecker Checker;
template <> void cognac::CollisionGrid::checkPossibleCollisions<Checker>(const Rectangle &, Checker &);
template <> void cognac::CollisionGrid::checkPossibleCollisionsInCell<Checker>(unsigned, unsigned, Checker &);

template <> void cognac::CollisionGrid::checkPossibleCollisions<Checker>(const Rectangle &r, Checker &c)
{
    unsigned c0, r0, c1, r1;
    p28++;
    getColRow(r.x, r.y, c0, r0);
    getColRow(r.x + r.w - 1, r.y - r.h + 1, c1, r1);
    for (unsigned row = r0; row <= r1; row++)
        for (unsigned col = c0; col <= c1; col++)
            checkPossibleCollisionsInCell(col, row, c);
}

template <> void cognac::CollisionGrid::checkPossibleCollisionsInCell<Checker>(unsigned col, unsigned row, Checker &c)
{
    int idx = cells[row][col];
    while (idx >= 0) {
        CollisionCellNode &n = nodes[idx];
        unsigned &mark = ovec[n.object];
        if (mark != (unsigned)p28) {
            c.checkPossibleCollision(n.object);
            mark = p28;
        }
        idx = n.next;
    }
}
