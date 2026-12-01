/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3sgl2RTC2Ev");
__asm__(".globl _GLOBAL__D__ZN3sgl2RTC2Ev");

extern const char D_0017061C[];     /* "BVTRee max depth=" */
extern const char D_00170630[];     /* "\n" */
extern const char D_00170634[];     /* "Model num vertices=" */
extern const char D_001706B0[];     /* "../lib/sh/RT.cpp" */
extern const char D_001706C4[];     /* " *** error " */
extern const char D_001708B8[];     /* "you must call start() before using the raytracer" */
extern const char D_001708EC[];     /* "_ready" */
extern const char trace_name[] __asm__("_ZZN3sgl2RT5traceERNS0_3RayEE19__PRETTY_FUNCTION__");

sgl::RT::RT() : _mesh(false), _ready(false)
{
}

void sgl::RT::start()
{
    build_bv_tree(true, 1);
    common::Log() << D_0017061C << *(const unsigned int *)((const char *)&_bvh + 0x168) << D_00170630;
    common::Log() << D_00170634 << (unsigned int)_mesh.getVertices().size() << D_00170630;
    _ready = true;
}

void sgl::RT::add(const Mesh &m, unsigned int)
{
    int i = 0;
    for (std::vector<sgl::Triangle>::const_iterator it = m.getTriangles().begin(); it != m.getTriangles().end(); ++it, ++i)
        _triangles.push_back(Triangle(m.getTriangleVertexPosition(i, 0), m.getTriangleVertexPosition(i, 1), m.getTriangleVertexPosition(i, 2)));
}

/* STAND-IN: float pointer view of the array-based original vector (the w store goes through &_dir, the length reads
   w as the stored zero) */
static inline void ray_normalize(math::vector_xyzw &v)
{
    float zero = 0;
    float *p = &v.x;
    p[3] = zero;
    float l = sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2] + p[3] * p[3]);
    float s = l == zero ? zero : 1.0f / l;
    v = v * s;
}
sgl::RT::Ray::Ray(math::vector_xyzw o, math::vector_xyzw d, Type t)
    : _origin(o), _dir(d), _type(t), _triangle(-1), _f3C(true), _any(t == 1)
{
    _origin.w = 1.0f;
    ray_normalize(_dir);
}


void sgl::RT::barycentricCoords(const Ray &r, float &u, float &v, float &w) const
{
    if (r._triangle == -1)
        return;
    Position a, b, c;
    _mesh.getTriangleVertexPosition(r._triangle, a, b, c);
    float A = math::area(a, r._hit, c);
    float B = math::area(b, r._hit, a);
    v = A * _triangles[r._triangle]._f34;
    w = B * _triangles[r._triangle]._f34;
    u = 1 - w - v;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZN3sgl2RT5shadeERNS0_3RayE);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZN3sgl2RT6renderEN4math6matrixEfiii);

sgl::RT::Triangle::Triangle() : _f38(0)
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZN3sgl2RT8TriangleC2ENS_8PositionES2_S2_);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZN3sgl2RT8TriangleC1ENS_8PositionES2_S2_);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZNK3sgl2RT8Triangle9intersectERNS0_3RayE);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_RT", _ZN3sgl2RT13build_bv_treeEPN3BVH4NodeEbj);

extern const char D_001706E0[], D_00170880[];
extern const char bbt_name[] __asm__("_ZZN3sgl2RT13build_bv_treeEbjE19__PRETTY_FUNCTION__");
void sgl::RT::build_bv_tree(bool b, unsigned int n)
{
    SGL_ASSERT(n != 0, D_001706C4, D_00170880, D_001706B0, bbt_name, 467, D_001706E0);
    if (_triangles.empty())
        return;
    std::vector<unsigned int> &v = _bvh._root._items;
    v.resize(0);
    for (unsigned int i = 0; i != _triangles.size(); i++)
        v.push_back(i);
    build_bv_tree(&_bvh._root, b, n);
}

void sgl::RT::bvtree_trace(BVH::Node *n, Ray &r)
{
    if (!n)
        return;
    if (r._any && r._triangle != -1)
        return;
    float t;
    if (!n->_bv.intersect(t, r._origin, r._dir))
        return;
    if (!n->_items.empty())
        for (std::vector<unsigned int>::iterator it = n->_items.begin(); it != n->_items.end(); ++it)
            if (_triangles[*it].intersect(r))
                r._triangle = *it;
    if (n->_leaf)
        return;
    BVH::Node *c0 = n->_child[0];
    bvtree_trace(c0, r);
    BVH::Node *c1 = n->_child[1];
    bvtree_trace(c1, r);
}

void sgl::RT::dumb_trace(Ray &r)
{
    int i = 0;
    for (std::vector<Triangle>::iterator it = _triangles.begin(); it != _triangles.end(); ++it, ++i)
        if (it->intersect(r)) {
            r._triangle = i;
            if (r._any)
                break;
        }
}

void sgl::RT::trace(Ray &r)
{
    SGL_ASSERT(_ready, D_001706C4, D_001708EC, D_001706B0, trace_name, 530, D_001708B8);
    bvtree_trace(&_bvh._root, r);
}

const void *sgl::RT::getBVTree() const
{
    return &_bvh;
}

const sgl::Mesh *sgl::RT::getMesh() const
{
    return &_mesh;
}

sgl::Mesh *sgl::RT::getMesh()
{
    return &_mesh;
}

void sgl::RT::setTestLight(math::vector_xyzw v)
{
    _testLight = v;
}

const math::vector_xyzw &sgl::RT::getTestLight() const
{
    return _testLight;
}

/* template instances used by the asm above (add, render, build_bv_tree): referenced from a discarded
   function, before math::min_/max_ are defined (no inlining), in Sony's instantiation order */
namespace math {
template<class T> T min_(T, T, T);
template<class T> T max_(T, T, T);
}
extern "C" void sgl_RT_instances(std::vector<sgl::RT::Triangle> *v, const sgl::RT::Triangle *t)
    __attribute__((section(".discard.asm")));
extern "C" void sgl_RT_instances(std::vector<sgl::RT::Triangle> *v, const sgl::RT::Triangle *t)
{
    math::min_(0.0f, 0.0f, 0.0f);
    math::max_(0.0f, 0.0f, 0.0f);
    v->push_back(*t);
}

namespace math {
template<class T> T min_(T a, T b, T c)
{
    return a <= b ? (a <= c ? a : c) : (b <= c ? b : c);
}
template<class T> T max_(T a, T b, T c)
{
    return b <= a ? (c <= a ? a : c) : (c <= b ? b : c);
}
}
