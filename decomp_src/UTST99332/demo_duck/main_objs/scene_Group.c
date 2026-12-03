/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define SCENE_BVDATA_CREATE
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor, keyed to Group::_magic_number
   (initialized .data, defined at the top of the original; it stays asm data here, so cc1plus keys them to the
   constructor) */
__asm__(".globl _GLOBAL__I__ZN5scene5Group13_magic_numberE\n_GLOBAL__I__ZN5scene5Group13_magic_numberE = _GLOBAL__I__ZN5scene5GroupC2ESsb");
__asm__(".globl _GLOBAL__D__ZN5scene5Group13_magic_numberE\n_GLOBAL__D__ZN5scene5Group13_magic_numberE = _GLOBAL__D__ZN5scene5GroupC2ESsb");
SCENE_ALLOC_FIRST_USE
/* linkonce order: this object's .gnu.linkonce.t sections in Sony's link order */
SCENE_LINKONCE_ORDER(
    SCENE_LINKONCE(_ZNK5scene5Group11getTypeNameEv)
    SCENE_LINKONCE(_ZNK5scene5Group5cloneESs)
    SCENE_LINKONCE(_ZNK5scene5Group7isGroupEv)
    SCENE_LINKONCE(_ZNK5scene5Group10isClonableEv)
    SCENE_LINKONCE(_ZNSt4listIN6common6handleIN5scene4NodeEEESaIS4_EEaSERKS6_)
    SCENE_LINKONCE(_ZNSt4listIN6common6handleIN5scene4NodeEEESaIS4_EE5eraseESt14_List_iteratorIS4_RS4_PS4_E)
);

extern const char D_0016B744[];

/* the strings stay in the module's .rodata (asm) */
extern const char D_0016B7D0[];     /* " " */
extern const char D_0016B7D4[];     /* " *** error " */
extern const char D_0016B7EC[];     /* "../lib/scene/Group.cpp" */
extern const char D_0016B8BC[];     /* "_children.empty()" */
extern const char clearChildren_name[] __asm__("_ZZN5scene5Group13clearChildrenEbE19__PRETTY_FUNCTION__");

/* inline in the class (weak copies emitted with the vtable, in the object's tail) */
SGL_LINKONCE_BEGIN
inline const char *scene::Group::getTypeName() const
{
    return D_0016B744;
}

inline bool scene::Group::isGroup() const
{
    return true;
}

inline bool scene::Group::isClonable() const
{
    return true;
}
inline common::handle<scene::Node> scene::Group::clone(std::string suffix) const
{
    std::string name = getBasename();
    name += suffix;
    common::handle<Group> h(new Group(name.c_str(), false));
    *h = *this;
    h->setName(name.c_str());
    h->_m._mapped = false;
    while (h->getParentCount())
        h->decrParentCount();
    return h;
}
SGL_LINKONCE_END

scene::Group::Group(std::string name, bool b) : Node(name, b)
{
    set_default_name();
}

scene::Group::~Group()
{
    clearChildren(true);
}

void scene::Group::addChild(common::handle<Node> n)
{
    if (hnull(n))
        return;
    n->incrParentCount();
    _children.push_back(n);
}

extern const char D_0016B7E0[];
extern const char D_0016B804[];
extern const char addChild2_name[] __asm__("_ZZN5scene5Group8addChildEN6common6handleIS0_EENS2_INS_4NodeEEEE19__PRETTY_FUNCTION__");
void scene::Group::addChild(common::handle<Group> _T1, common::handle<Node> _T2)
{
    SCENE_ASSERT(_T1.valid(), D_0016B7D4, D_0016B7E0, D_0016B7EC, addChild2_name, 45, D_0016B7D0);
    SCENE_ASSERT(_T2.valid(), D_0016B7D4, D_0016B804, D_0016B7EC, addChild2_name, 46, D_0016B7D0);
    addChild(_T1);
    _T1->addChild(_T2);
}

extern const char D_0016B888[];
extern const char addChild3_name[] __asm__("_ZZN5scene5Group8addChildEN6common6handleIS0_EES3_NS2_INS_4NodeEEEE19__PRETTY_FUNCTION__");
void scene::Group::addChild(common::handle<Group> _T1, common::handle<Group> _T2, common::handle<Node> _T3)
{
    SCENE_ASSERT(_T1.valid(), D_0016B7D4, D_0016B7E0, D_0016B7EC, addChild3_name, 57, D_0016B7D0);
    SCENE_ASSERT(_T2.valid(), D_0016B7D4, D_0016B804, D_0016B7EC, addChild3_name, 58, D_0016B7D0);
    SCENE_ASSERT(_T3.valid(), D_0016B7D4, D_0016B888, D_0016B7EC, addChild3_name, 59, D_0016B7D0);
    addChild(_T1);
    _T1->addChild(_T2);
    _T2->addChild(_T3);
}

/* STAND-IN: std::find's input-iterator loop with the handle passed by value (the copy's refcount++/invalidate
   around the loop and the iterator kept in memory reproduce the original) */
static inline std::list<common::handle<scene::Node> >::iterator find_child(std::list<common::handle<scene::Node> > &l, common::handle<scene::Node> h)
{
    std::list<common::handle<scene::Node> >::iterator it = l.begin();
    while (it != l.end() && !(*it == h))
        ++it;
    return it;
}
void scene::Group::removeChild(common::handle<Node> n)
{
    if (hnull(n))
        return;
    std::list<common::handle<Node> >::iterator it = find_child(_children, n);
    if (it == _children.end())
        return;
    n->decrParentCount();
    _children.erase(it);
}

void scene::Group::clearChildren(bool decr)
{
    for (std::list<common::handle<Node> >::iterator it = _children.begin(); it != _children.end(); ++it) {
        if (hnull(*it))
            continue;
        if (decr)
            (*it)->decrParentCount();
    }
    _children.clear();
    SCENE_ASSERT(_children.empty(), D_0016B7D4, D_0016B8BC, D_0016B7EC, clearChildren_name, 104, D_0016B7D0);
}

void scene::Group::flatten(math::TransformStack &ts)
{
    for (std::list<common::handle<Node> >::iterator it = _children.begin(); it != _children.end(); ++it)
        (*it)->flatten(ts);
}

const std::list<common::handle<scene::Node> > &scene::Group::children()
{
    return _children;
}

const std::list<common::handle<scene::Node> > &scene::Group::children() const
{
    return _children;
}

void scene::Group::traverse(TraversalType type, sgl::Frustum &frustum, const math::matrix &m0, const math::matrix &m1,
                            const math::matrix &m2, const sh::VectorRGB &light, float f)
{
    TraversalVarStack tvs(type, frustum, m0, m1, m2, light, f);
    traverse(tvs);
}

/* used by clone() */
template std::list<common::handle<scene::Node> > &std::list<common::handle<scene::Node> >::operator=(const std::list<common::handle<scene::Node> > &);
template std::list<common::handle<scene::Node> >::iterator std::list<common::handle<scene::Node> >::erase(std::list<common::handle<scene::Node> >::iterator);
