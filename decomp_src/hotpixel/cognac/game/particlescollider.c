/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include "zs_singleton.h"
namespace cognac {
class Particles {
public:
    char pad[0x94];
    unsigned count;
};
struct CollisionGrid;
class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> {
public:
    ParticlesCollider();
    virtual ~ParticlesCollider();
    struct CollidableParticles {
        char pad[0x14];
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
    void updateCollidableParticles(CollidableParticles *);
    CollidableMap collidables;
};
typedef std::pair<Particles *const, ParticlesCollider::CollidableParticles> CollidablePair;
typedef std::_Rb_tree<Particles *, CollidablePair, std::_Select1st<CollidablePair>, std::less<Particles *>, std::allocator<CollidablePair> > CollidableTree;
extern CollidableTree::iterator collidableFind(void *, Particles *const &) throw() __asm__("_ZNSt8_Rb_treeIPN6cognac9ParticlesESt4pairIKS2_NS0_17ParticlesCollider19CollidableParticlesEESt10_Select1stIS7_ESt4lessIS2_ESaIS7_EE4findERS4_");
}
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _Z41__static_initialization_and_destruction_0ii_1CEAD4);

ParticlesCollider::ParticlesCollider()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesColliderD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesColliderD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesColliderD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider22addCollidableParticlesEPNS_9ParticlesEjjjjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider24scaleCollidableParticlesEPNS_9ParticlesEf);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider25removeCollidableParticlesEPNS_9ParticlesE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider28removeAllCollidableParticlesEv);

void ParticlesCollider::update()
{
    for (CollidableMap::iterator it = collidables.begin(); it != collidables.end(); ++it)
        updateCollidableParticles(&it->second);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZN6cognac17ParticlesCollider25updateCollidableParticlesEPNS0_19CollidableParticlesE);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _GLOBAL__I__ZN6cognac17ParticlesColliderC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _GLOBAL__D__ZN6cognac17ParticlesColliderC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZNSt8_Rb_treeIPN6cognac9ParticlesESt4pairIKS2_NS0_17ParticlesCollider19CollidableParticlesEESt10_Select1stIS7_ESt4lessIS2_ESaIS7_EE8_M_eraseEPSt13_Rb_tree_nodeIS7_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/particlescollider", _ZNSt8_Rb_treeIPN6cognac9ParticlesESt4pairIKS2_NS0_17ParticlesCollider19CollidableParticlesEESt10_Select1stIS7_ESt4lessIS2_ESaIS7_EE13insert_uniqueERKS7_);
