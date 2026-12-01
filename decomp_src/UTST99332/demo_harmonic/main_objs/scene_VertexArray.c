/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN5scene11VertexArrayC2Ev\n_GLOBAL__I__ZN5scene11VertexArrayC2Ev = _GLOBAL__I__ZN5scene11VertexArrayC2Ev__asm");
__asm__(".globl _GLOBAL__D__ZN5scene11VertexArrayC2Ev\n_GLOBAL__D__ZN5scene11VertexArrayC2Ev = _GLOBAL__D__ZN5scene11VertexArrayC2Ev__asm");

extern "C" const char D_0016A4B4[], D_0016A4C0[], D_0016A4C4[], D_0016A4D8[];
extern const char VertexArray_use_name[] __asm__("_ZZN5scene11VertexArray3useENS_4PassEE19__PRETTY_FUNCTION__");
SCENE_ALLOC_FIRST_USE
/* linkonce order: this object's .gnu.linkonce.t sections in Sony's link order */
SCENE_LINKONCE_ORDER(
    SCENE_LINKONCE(_ZNSt6vectorIN14vertex_formats16T2F_C4UB_N3F_V3FESaIS1_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS1_S3_EES7_)
    SCENE_LINKONCE(_ZNSt6vectorIN14vertex_formats16T2F_C4UB_N3F_V3FESaIS1_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS1_S3_EEjRKS1_)
    SCENE_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPN14vertex_formats16T2F_C4UB_N3F_V3FESt6vectorIS3_SaIS3_EEEES3_EvT_S9_RKT0_)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIPN14vertex_formats16T2F_C4UB_N3F_V3FES2_ET0_T_S4_S3_12__false_type)
    SCENE_LINKONCE(_ZSt26__uninitialized_fill_n_auxIPN14vertex_formats16T2F_C4UB_N3F_V3FEjS1_ET_S3_T0_RKT1_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN14vertex_formats16T2F_C4UB_N3F_V3FESt6vectorIS3_SaIS3_EEEES4_ET0_T_SA_S9_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN14vertex_formats16T2F_C4UB_N3F_V3FESt6vectorIS3_SaIS3_EEEES8_ET0_T_SA_S9_12__false_type)
    SCENE_LINKONCE(_ZSt26__uninitialized_fill_n_auxIN9__gnu_cxx17__normal_iteratorIPN14vertex_formats16T2F_C4UB_N3F_V3FESt6vectorIS3_SaIS3_EEEEjS3_ET_S9_T0_RKT1_12__false_type)
);

scene::VertexArray::VertexArray() : _f0(false), _f34(false), _v_ptr(&_v38)
{
}

void scene::VertexArray::extractFrom(const MeshData &md)
{
    std::vector<short> v;
    extractFrom(md, v);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/scene_VertexArray", _ZN5scene11VertexArray11extractFromERKNS_8MeshDataESt6vectorIsSaIsEE);

extern "C" const char D_0016A548[], D_0016A560[];
extern const char crt_name[] __asm__("_ZZN5scene11VertexArray19calcRefmapTexcoordsERKNS_17TraversalVarStackEE19__PRETTY_FUNCTION__");

void scene::VertexArray::calcRefmapTexcoords(const TraversalVarStack &s)
{
    SGL_ASSERT(_f34, D_0016A4B4, D_0016A560, D_0016A4D8, crt_name, 0x6F, D_0016A4C0);
    SGL_ASSERT(_v_ptr == &_v44, D_0016A4B4, D_0016A548, D_0016A4D8, crt_name, 0x73, D_0016A4C0);
    const math::vector_xyzw &eye = s._stack.top().v130;
    const math::matrix &m = s._stack.top().mF0;
    for (std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator v = _v_ptr->begin(); v != _v_ptr->end(); ++v) {
        sgl::Position P(v->v[0], v->v[1], v->v[2], 1.0f);
        sgl::Normal N(v->n[0], v->n[1], v->n[2]);
        math::vector_xyzw e = eye - P;
        float zero = 0;
        e[3] = zero;
        e.normalize();
        math::vector_xyzw R = (N * 2.0f * math::dot(N, e) - e) * m;
        float a = acosf(R.z) * 0.31830987f;
        float k = a / sqrtf(R.x * R.x + R.y * R.y);
        v->t[0] = (R.x * k + 1.0f) * 0.5f;
        v->t[1] = (R.y * k + 1.0f) * 0.5f;
    }
}

extern "C" const char D_0016A5D0[], D_0016A5FC[], D_0016A614[];
extern const char csc_name[] __asm__("_ZZN5scene11VertexArray13calcShlColorsERKN2sh9VectorRGBERKN3sgl20TransferVectorVectorEE19__PRETTY_FUNCTION__");

bool scene::VertexArray::calcShlColors(const sh::VectorRGB &light, const sgl::TransferVectorVector &tv)
{
    if (Graph::disable_sh_calculation)
        return false;
    if (tv.empty())
        return false;
    if (_light.r.equal(light.r, 1e-4f) && _light.g.equal(light.g, 1e-4f) && _light.b.equal(light.b, 1e-4f))
        return false;
    SGL_ASSERT(tv.size() == _v_ptr->size(), D_0016A4B4, D_0016A5D0, D_0016A4D8, csc_name, 0xAC, D_0016A4C0);
    SGL_ASSERT(_v_ptr == &_v38, D_0016A4B4, D_0016A5FC, D_0016A4D8, csc_name, 0xAE, D_0016A4C0);
    if (_f34)
        SGL_ASSERT(_v44.size() == _v38.size(), D_0016A4B4, D_0016A614, D_0016A4D8, csc_name, 0xB2, D_0016A4C0);
    std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator d = _v44.begin();
    std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator v = _v_ptr->begin();
    unsigned int alpha = 0x80000000;
    __asm__(
        ".set push\n"
        ".set noreorder\n"
        "lv.q C100, %0\n"
        "lv.q C110, %1\n"
        "lv.q C120, %2\n"
        "lv.s S130, %3\n"
        ".set pop\n"
        : : "m"(light.r), "m"(light.g), "m"(light.b), "m"(alpha));
    for (sgl::TransferVectorVector::const_iterator t = tv.begin(); t != tv.end(); ++t, ++v) {
        vertex_formats::T2F_C4UB_N3F_V3F *p = &*v;
        /* STAND-IN: the original converts the vertex pointer to its colour part (a base class at offset 8: null check) */
        unsigned char (*c)[4] = p ? &p->c : 0;
        __asm__(
            ".set push\n"
            ".set noreorder\n"
            "lv.q C000, %1\n"
            "lv.q C010, %2\n"
            "lv.q C020, %3\n"
            "vdot.q S200, C000, C100\n"
            "vdot.q S201, C010, C110\n"
            "vdot.q S202, C020, C120\n"
            "vmov.s S003, S130\n"
            "vsat0.t C000, C200\n"
            "viim.s S010, 255\n"
            "vscl.t C000, C000, S010\n"
            "vf2iz.t C000, C000, 23\n"
            "vi2uc.q S000, C000\n"
            "sv.s S000, %0\n"
            ".set pop\n"
            : "=m"(*c) : "m"(t->r), "m"(t->g), "m"(t->b));
        if (_f34) {
            *(int *)d->c = *(const int *)v->c;
            ++d;
        }
    }
    _f0 = true;
    _light = light;
    return true;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/scene_VertexArray", _ZN5scene11VertexArray19calcDefaultShlAlphaERKN3sgl20TransferVectorVectorE);

void scene::VertexArray::use(Pass p)
{
    _v_ptr = p == 0 ? &_v38 : &_v44;
    SGL_ASSERT(!_v_ptr->empty(), D_0016A4B4, D_0016A4C4, D_0016A4D8, VertexArray_use_name, 0x153, D_0016A4C0);
}

/* the vector's instances that the (asm) methods above use */
template std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator
std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::erase(std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator,
                                                     std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator);
namespace std {
typedef vertex_formats::T2F_C4UB_N3F_V3F VA_T;
typedef vector<VA_T>::iterator VA_It;
template void fill<VA_It, VA_T>(VA_It, VA_It, const VA_T &);
template VA_T *__uninitialized_copy_aux<VA_T *, VA_T *>(VA_T *, VA_T *, VA_T *, __false_type);
template VA_T *__uninitialized_fill_n_aux<VA_T *, unsigned int, VA_T>(VA_T *, unsigned int, const VA_T &, __false_type);
template VA_T *__uninitialized_copy_aux<VA_It, VA_T *>(VA_It, VA_It, VA_T *, __false_type);
template VA_It __uninitialized_copy_aux<VA_It, VA_It>(VA_It, VA_It, VA_It, __false_type);
template VA_It __uninitialized_fill_n_aux<VA_It, unsigned int, VA_T>(VA_It, unsigned int, const VA_T &, __false_type);
}
template void std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::_M_fill_insert(std::vector<vertex_formats::T2F_C4UB_N3F_V3F>::iterator,
                                                                                    unsigned int, const vertex_formats::T2F_C4UB_N3F_V3F &);
