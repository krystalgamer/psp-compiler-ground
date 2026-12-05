/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <map>
#include "zs_singleton.h"
struct _object;
struct _typeobject {
    char pad0[0x18];
    void (*tp_dealloc)(_object *);
};
struct _object {
    int ob_refcnt;
    _typeobject *ob_type;
};
extern "C" _typeobject *_PyExt_GetObjType(_object *);
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
class Particles {
public:
    void *getPositions();
    char pad[0x94];
    unsigned count;
};
struct Rectangle { int x, y; unsigned w, h; };
struct CollisionGrid {
    CollisionGrid(int, int, unsigned, unsigned, unsigned, unsigned);
    ~CollisionGrid();
    char pad[0x48];
    void clear();
    void addObject(const Rectangle &, unsigned);
};
class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> {
public:
    ParticlesCollider();
    virtual ~ParticlesCollider();
    struct CollidableParticles {
        _object *obj;
        unsigned w, h;
        unsigned dx, dy;
        CollisionGrid *grid;
    };
    struct Rect {
        int x, y;
        unsigned w, h;
    };
    class ParticlesCollisionChecker {
    public:
        const Rect *getCurrentRect() const;
        void setParticle() __attribute__((noinline)); /* STAND-IN: original does not inline it into nextParticle */
        bool nextParticle();
        void checkPossibleCollision(unsigned);
        int pad0;
        Particles *particles;
        unsigned index;
        int pad1;
        Rect rect;
        unsigned width, height;
        int pad2;
        float *pos;
        unsigned stride;
    };
    typedef std::map<Particles *, CollidableParticles> CollidableMap;
    CollisionGrid *getCollisionGrid(Particles *);
    void update();
    int removeAllCollidableParticles();
    int scaleCollidableParticles(Particles *, float);
    int addCollidableParticles(Particles *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    int removeCollidableParticles(Particles *);
    void updateCollidableParticles(CollidableParticles *);
    CollidableMap collidables;
};
typedef std::pair<Particles *const, ParticlesCollider::CollidableParticles> CollidablePair;
typedef std::_Rb_tree<Particles *, CollidablePair, std::_Select1st<CollidablePair>, std::less<Particles *>, std::allocator<CollidablePair> > CollidableTree;
extern CollidableTree::iterator collidableFind(void *, Particles *const &) throw() __asm__("_ZNSt8_Rb_treeIPN6cognac9ParticlesESt4pairIKS2_NS0_17ParticlesCollider19CollidableParticlesEESt10_Select1stIS7_ESt4lessIS2_ESaIS7_EE4findERS4_");
}
extern template class zs::util::Singleton<cognac::ParticlesCollider>;
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);
using namespace cognac;

ParticlesCollider::ParticlesCollider()
{
}

ParticlesCollider::~ParticlesCollider()
{
    removeAllCollidableParticles();
}

extern std::pair<CollidableTree::iterator, bool> collidableInsert(void *, const CollidablePair &) __asm__("_ZNSt8_Rb_treeIPN6cognac9ParticlesESt4pairIKS2_NS0_17ParticlesCollider19CollidableParticlesEESt10_Select1stIS7_ESt4lessIS2_ESaIS7_EE13insert_uniqueERKS7_");
int ParticlesCollider::addCollidableParticles(Particles *p, unsigned w, unsigned h, unsigned a, unsigned b, unsigned c, unsigned d)
{
    CollidableParticles cp;
    ((_object *)p)->ob_refcnt++;
    cp.obj = (_object *)p;
    cp.w = w;
    cp.h = h;
    cp.dx = w >> 1;
    cp.dy = h >> 1;
    cp.grid = new CollisionGrid(0, 0x110, a, b, c, d);
    if (!collidableInsert(&collidables, CollidablePair(p, cp)).second) {
        delete cp.grid;
        return -1;
    }
    return 0;
}

int ParticlesCollider::scaleCollidableParticles(Particles *p, float s)
{
    CollidableMap::iterator it = collidableFind(&collidables, p);
    if (it == collidables.end())
        return -1;
    CollidableParticles &c = it->second;
    c.w = (unsigned)(c.w * s);
    c.h = (unsigned)(c.h * s);
    c.dx = (unsigned)(c.dx * s);
    c.dy = (unsigned)(c.dy * s);
    return 0;
}

int ParticlesCollider::removeCollidableParticles(Particles *p)
{
    CollidableMap::iterator it = collidableFind(&collidables, p);
    if (it != collidables.end()) {
        if (it->second.grid)
            delete it->second.grid;
        Py_DECREF(it->second.obj);
        collidables.erase(it);
        return 0;
    }
    return -1;
}

int ParticlesCollider::removeAllCollidableParticles()
{
    for (CollidableMap::iterator it = collidables.begin(); it != collidables.end(); ++it) {
        if (it->second.grid)
            delete it->second.grid;
        Py_DECREF(it->second.obj);
    }
    collidables.clear();
    return 0;
}

void ParticlesCollider::update()
{
    for (CollidableMap::iterator it = collidables.begin(); it != collidables.end(); ++it)
        updateCollidableParticles(&it->second);
}

struct PosArr20 { float *data; int pad; unsigned stride; };
struct PS20 { float *p; unsigned s; };
void ParticlesCollider::updateCollidableParticles(CollidableParticles *c)
{
    c->grid->clear();
    PosArr20 *pa = (PosArr20 *)((Particles *)c->obj)->getPositions();
    PS20 cur;
    PS20 it;
    it.p = pa->data;
    it.s = pa->stride;
    cur = it;
    for (int i = 0; i < (int)((Particles *)c->obj)->count; i++) {
        Rectangle r;
        r.x = (int)cur.p[0] - c->dx;
        r.y = (int)cur.p[1] + c->dy;
        r.w = c->w;
        r.h = c->h;
        c->grid->addObject(r, i);
        cur.p = (float *)((char *)cur.p + cur.s);
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider7collideEPNS_9ParticlesES2_jjPFvjjPvES3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider25ParticlesCollisionCheckerC2EPNS0_19CollidableParticlesEPNS_9ParticlesEjjRPFvjjPvES6_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider25ParticlesCollisionCheckerC1EPNS0_19CollidableParticlesEPNS_9ParticlesEjjRPFvjjPvES6_);

void ParticlesCollider::ParticlesCollisionChecker::setParticle()
{
    Rect *r = &rect;
    float *p = pos;
    unsigned w = width, h = height;
    r->w = w;
    r->x = (int)p[0] - (w >> 1);
    r->y = (int)p[1] + (h >> 1);
    r->h = h;
}

bool ParticlesCollider::ParticlesCollisionChecker::nextParticle()
{
    bool r = false;
    index++;
    pos = (float *)((char *)pos + stride);
    if (index < particles->count) {
        setParticle();
        r = true;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider25ParticlesCollisionChecker22checkPossibleCollisionEj);

const ParticlesCollider::Rect *ParticlesCollider::ParticlesCollisionChecker::getCurrentRect() const
{
    return &rect;
}
CollisionGrid *ParticlesCollider::getCollisionGrid(Particles *p)
{
    CollisionGrid *g = 0;
    CollidableTree::iterator it = collidableFind(&collidables, p);
    if (it != collidables.end())
        g = it->second.grid;
    return g;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1CEAD4\n_Z41__static_initialization_and_destruction_0ii_1CEAD4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac17ParticlesColliderC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac17ParticlesColliderC2Ev\n");
}
