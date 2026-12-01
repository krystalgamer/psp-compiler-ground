/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN3sgl7LineSet4Line6VertexC2Ev\n_GLOBAL__I__ZN3sgl7LineSet4Line6VertexC2Ev = _GLOBAL__I__ZN3sgl7LineSet4Line6VertexC2Ev__asm");
__asm__(".globl _GLOBAL__D__ZN3sgl7LineSet4Line6VertexC2Ev\n_GLOBAL__D__ZN3sgl7LineSet4Line6VertexC2Ev = _GLOBAL__D__ZN3sgl7LineSet4Line6VertexC2Ev__asm");

extern const char D_0016B148[];     /* "../lib/sgl/LineSet.cpp" */
extern const char D_0016B1E0[];     /* " *** error " */
extern const char D_0016B1EC[];     /* "! ready()" */
extern const char D_0016B1F8[];     /* "forgot a call to LineSet::end()" */
extern const char D_0016B240[];     /* "ready()" */
extern const char D_0016B248[];     /* "forgot a call to LineSet::begin()" */
extern const char begin_name[] __asm__("_ZZN3sgl7LineSet5beginENS_8LineModeEE19__PRETTY_FUNCTION__");
extern const char color_name[] __asm__("_ZZN3sgl7LineSet5colorENS_5ColorEE19__PRETTY_FUNCTION__");
extern const char end_name[] __asm__("_ZZN3sgl7LineSet3endEvE19__PRETTY_FUNCTION__");
#define LS_ASSERT(c, text, fn, line, msg) SGL_ASSERT(c, D_0016B1E0, text, D_0016B148, fn, line, msg)

sgl::LineSet::Line::Vertex::Vertex()
{
}

bool sgl::LineSet::Line::zero_length() const
{
    math::vector_xyzw d = a.p - b.p;
    return sqrtf(math::dot(d, d)) < 0.000001f;
}

/* STAND-IN: float pointer views: the original orders each first component's load/store before the other loads
   (its vector_xyzw has x()/y()/w() accessors over an array, cf. the "_p.y()"/"light.w()" assert texts) */
static inline void ls_scale(math::vector_xyzw &v, float s) { float *p = &v.x; p[0] *= s; p[1] *= s; p[2] *= s; p[3] *= s; }
static inline void ls_neg(math::vector_xyzw &v) { float *p = &v.x; p[0] = -p[0]; p[1] = -p[1]; p[2] = -p[2]; p[3] = -p[3]; }
void sgl::LineSet::invert_normal_vectors()
{
    for (std::vector<Line>::iterator i = _lines.begin(); i != _lines.end(); ++i) {
        ls_scale(i->c, -11.0f);
        ls_neg(i->b.m);
        ls_neg(i->a.m);
    }
}

extern const char D_0016B138[], D_0016B160[], D_0016B164[], D_0016B17C[], D_0016B194[], D_0016B1A0[];
extern const char calc_normal_vectors_name[] __asm__("_ZZN3sgl7LineSet19calc_normal_vectorsEfE19__PRETTY_FUNCTION__");
#define LS_WARN(c, text, line) \
    do if (!(c)) { \
        common::common_internal::assert_display(D_0016B138, text, D_0016B148, calc_normal_vectors_name, line, D_0016B160); \
        common::common_internal::on_warning(); \
    } while (0)
static inline float ls_y(const math::vector_xyzw &v) { return v.y; }
static inline bool ls_same(const math::vector_xyzw &a, const math::vector_xyzw &b)
{
    return fabsf(a.x - b.x) < 0.00001f && fabsf(a.y - b.y) < 0.00001f && fabsf(a.z - b.z) < 0.00001f;
}

void sgl::LineSet::calc_normal_vectors(float crease)
{
    std::vector<Line> &lines = _lines;
    int n = lines.size();
    int k = 0;
    for (int i = 0; i != n; i++) {
        if (!_lines[i].zero_length()) {
            _lines[k] = _lines[i];
            k++;
        } else
            std::cout << D_0016B194 << i << D_0016B1A0 << std::endl;
    }
    if (k != n)
        lines.resize(k);
    if (_lines.empty())
        return;
    _f74 = ls_same(_lines.front().a.p, _lines.back().b.p);
    const math::vector_xyzw up(0, 1.0f, 0, 0);
    for (std::vector<Line>::iterator i = _lines.begin(); i != _lines.end(); ++i) {
        LS_WARN(ls_y(i->a.p) == 0.f, D_0016B164, 75);
        LS_WARN(ls_y(i->b.p) == 0.f, D_0016B17C, 76);
        math::vector_xyzw d = math::normalize(i->b.p - i->a.p);
        i->c = Normal(math::normalize(math::cross(d, up)));
    }
    for (std::vector<Line>::iterator i = _lines.begin(); i != _lines.end(); ++i)
        i->a.m = i->b.m = i->c;
    if (_negate_normals)
        invert_normal_vectors();
    for (std::vector<Line>::iterator i = _lines.begin(); i != _lines.end(); ++i) {
        std::vector<Line>::iterator j = i + 1;
        if (j == _lines.end()) {
            if (!_f74)
                break;
            j = _lines.begin();
        }
        if (math::length(i->b.m) == 0 || math::length(j->a.m) == 0)
            continue;
        if (math::dot(i->b.m, j->a.m) > cosf(crease)) {
            Normal n(math::normalize(i->b.m + j->a.m));
            i->b.m = n;
            j->a.m = n;
        }
    }
}

sgl::LineSet::LineSet() : _f0(0), _color(0, 0, 0, 0)
{
    float a = 30;   /* the original multiplies at run time */
    _state = 3;
    _crease = a * 0.0174532924f;
    _negate_normals = false;
}

void sgl::LineSet::begin(LineMode m)
{
    LS_ASSERT(!ready(), D_0016B1EC, begin_name, 138, D_0016B1F8);
    _state = m;
}

void sgl::LineSet::color(Color c)
{
    LS_ASSERT(ready(), D_0016B240, color_name, 145, D_0016B248);
    _color = c;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_LineSet_Line_Vertex", _ZN3sgl7LineSet6vertexENS_8PositionE);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_LineSet_Line_Vertex", _ZN3sgl7LineSet3endEv);

bool sgl::LineSet::ready() const
{
    return _state != 3;
}

void sgl::LineSet::set_negate_normals(bool v)
{
    _negate_normals = v;
}

void sgl::LineSet::set_crease(float v)
{
    _crease = v;
}

extern "C" void sgl_LineSet_Line_Vertex_instances(std::vector<sgl::LineSet::Line> *v, const sgl::LineSet::Line *l, unsigned int n) __attribute__((section(".discard.asm")));
extern "C" void sgl_LineSet_Line_Vertex_instances(std::vector<sgl::LineSet::Line> *v, const sgl::LineSet::Line *l, unsigned int n)
{
    v->resize(n);
    v->push_back(*l);
}
