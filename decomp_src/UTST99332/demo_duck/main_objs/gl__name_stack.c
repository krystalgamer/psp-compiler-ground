/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fno-merge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_TEMPLATE_DEFS
/* std::__ioinit is the first .bss object */
#include <iostream>
#include "../main.hpp"

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN4math6matrixESaIS1_EED2Ev)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN4math6matrixESaIS1_EE17_M_initialize_mapEj)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN4math6matrixESaIS1_EE16_M_destroy_nodesEPPS1_S5_)
    DEMO_LINKONCE(_ZNSt5dequeIN4math6matrixESaIS1_EE16_M_push_back_auxERKS1_)
    DEMO_LINKONCE(_ZNSt5dequeIN4math6matrixESaIS1_EE15_M_pop_back_auxEv)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN4math6matrixESaIS1_EE15_M_create_nodesEPPS1_S5_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxISt15_Deque_iteratorIN4math6matrixERKS2_PS3_ES0_IS2_RS2_PS2_EET0_T_SB_SA_12__false_type)
    DEMO_LINKONCE(_ZNSt5dequeIN4math6matrixESaIS1_EE17_M_reallocate_mapEjb)
);

#include <deque>
#include "UTST99332/demo_duck/gl.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN2gl11_name_stackE");
__asm__(".globl _GLOBAL__D__ZN2gl11_name_stackE");
/* scene_Transform's asm names _matrix_stacks[0]'s finish iterator with a .bss label */
__asm__(".globl D_0018EA68\nD_0018EA68 = _ZN2gl14_matrix_stacksE + 0x24");

extern "C" {
void glInitNames(void);
void glLoadMatrixf(const float *);
void glMatrixMode(unsigned int);
void glPushName(unsigned int);
void glLoadName(unsigned int);
void glPopName(void);
}

extern "C" const char D_00167728[], D_001676F0[], D_00167708[], D_00167724[];
extern const char gl_PopName_fn[] __asm__("_ZZN2gl7PopNameEvE19__PRETTY_FUNCTION__");
extern const char gl_GetNameStackTop_fn[] __asm__("_ZZN2gl15GetNameStackTopEvE19__PRETTY_FUNCTION__");

namespace gl {
enum MatrixModeEnum { };
extern std::stack<unsigned int> _name_stack;
extern MatrixModeEnum _matrix_mode;
extern std::stack<math::matrix> _matrix_stacks[];
void InitNames();
void sync();
void PushMatrix();
void PopMatrix();
void MatrixMode(MatrixModeEnum);
void LoadIdentity();
void PushName(unsigned int);
void LoadName(unsigned int);
void PopName();
unsigned int GetNameStackTop();
void GenTextures(int, unsigned int *);
void DeleteTextures(int, const unsigned int *);
bool IsNameStackEmpty();
std::stack<math::matrix> &mstack();
void Translatefv(const float *);
void Translatefv(const math::vector_xyzw &);
void ClearColorv(const math::vector_xyzw &);
void Colorv(const math::vector_xyzw &);
void Vertexv(const math::vector_xyzw &);
void MultMatrixf(const float *);
void Rotatef(float, float, float, float);
void Scalef(float, float, float);
void Translatef(float, float, float);
void Frustum(float, float, float, float, float, float);
void Ortho(float, float, float, float, float, float);
}

namespace math {
inline matrix operator*(const matrix &a, const matrix &b)
{
    matrix r;
    r.r[0] = b.r[0] * a.r[0].x + b.r[1] * a.r[0].y + b.r[2] * a.r[0].z + b.r[3] * a.r[0].w;
    r.r[1] = b.r[0] * a.r[1].x + b.r[1] * a.r[1].y + b.r[2] * a.r[1].z + b.r[3] * a.r[1].w;
    r.r[2] = b.r[0] * a.r[2].x + b.r[1] * a.r[2].y + b.r[2] * a.r[2].z + b.r[3] * a.r[2].w;
    r.r[3] = b.r[0] * a.r[3].x + b.r[1] * a.r[3].y + b.r[2] * a.r[3].z + b.r[3] * a.r[3].w;
    return r;
}
}

std::stack<unsigned int> gl::_name_stack;
gl::MatrixModeEnum gl::_matrix_mode;
std::stack<math::matrix> gl::_matrix_stacks[2];

void gl::GenTextures(int n, unsigned int *names)
{
    if (names)
        glGenTextures(n, names);
}

void gl::DeleteTextures(int n, const unsigned int *names)
{
    if (names)
        glDeleteTextures(n, names);
}

bool gl::find_texture(unsigned int)
{
    return true;
}

bool gl::CheckTextures()
{
    return true;
}

void gl::InitNames()
{
    while (!_name_stack.empty())
        _name_stack.pop();
    glInitNames();
}

void gl::PushName(unsigned int name)
{
    _name_stack.push(name);
    glPushName(name);
}

void gl::LoadName(unsigned int name)
{
    if (!_name_stack.empty()) {
        _name_stack.top() = name;
        glLoadName(name);
    }
}

void gl::PopName()
{
    SGL_ASSERT(!_name_stack.empty(), D_00167728, D_001676F0, D_00167708, gl_PopName_fn, 0xA2, D_00167724);
    _name_stack.pop();
    glPopName();
}

unsigned int gl::GetNameStackTop()
{
    SGL_ASSERT(!_name_stack.empty(), D_00167728, D_001676F0, D_00167708, gl_GetNameStackTop_fn, 0xAB, D_00167724);
    return _name_stack.top();
}

bool gl::IsNameStackEmpty()
{
    return _name_stack.empty();
}

std::stack<math::matrix> &gl::mstack()
{
    return _matrix_stacks[_matrix_mode];
}

void gl::sync()
{
    glLoadMatrixf(&mstack().top().r[0].x);
}

void gl::PushMatrix()
{
    std::stack<math::matrix> &st = mstack();
    st.push(st.empty() ? math::matrix::Identity() : st.top());
    sync();
}

void gl::PopMatrix()
{
    mstack().pop();
    sync();
}

void gl::MultMatrixf(const float *p)
{
    math::matrix t;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            t[i][j] = p[j * 4 + i];
    math::matrix &m = mstack().top();
    m = t * m;
    sync();
}

void gl::MatrixMode(MatrixModeEnum m)
{
    _matrix_mode = m;
    switch (m) {
    case 0:
        glMatrixMode(0x1701);
        break;
    case 1:
        glMatrixMode(0x1700);
        break;
    }
}

void gl::LoadIdentity()
{
    mstack().top() = math::matrix::Identity();
    sync();
}

void gl::Rotatef(float a, float x, float y, float z)
{
    math::matrix &m = mstack().top();
    const math::matrix &t = math::matrix::Rotation(a * 0.0174532925f, x, y, z);
    m = t * m;
    sync();
}

void gl::Scalef(float x, float y, float z)
{
    math::matrix &m = mstack().top();
    const math::matrix &t = math::matrix::Scale(x, y, z);
    m = t * m;
    sync();
}

void gl::Translatef(float x, float y, float z)
{
    math::matrix &m = mstack().top();
    const math::matrix &t = math::matrix::Translation(x, y, z);
    m = t * m;
    sync();
}

void gl::Frustum(float l, float r, float b, float t, float n, float f)
{
    float a = 1.0f / (r - l);
    float c = 1.0f / (t - b);
    float e = 1.0f / (f - n);
    float tx = (r + l) * a;
    float ty = (t + b) * c;
    float tz = (f + n) * e;
    math::matrix &m = mstack().top();
    const math::matrix &p = math::matrix_from_rows(math::matrix_row(2 * a, 0, 0, 0), math::matrix_row(0, 2 * c, 0, 0),
                                                   math::matrix_row(0, 0, 2 * e, 0), math::matrix_row(tx, ty, tz, 1.0f));
    m = p * m;
    sync();
}

void gl::Ortho(float l, float r, float b, float t, float n, float f)
{
    float a = 1.0f / (r - l);
    float c = 1.0f / (t - b);
    float e = 1.0f / (f - n);
    float tx = (r + l) * a;
    float ty = (t + b) * c;
    float tz = (f + n) * e;
    float tw = 2 * f * n * e;
    math::matrix &m = mstack().top();
    const math::matrix &p = math::matrix_from_rows(math::matrix_row(2 * a * n, 0, 0, 0), math::matrix_row(0, 2 * c * n, 0, 0),
                                                   math::matrix_row(tx, ty, tz, -1.0f), math::matrix_row(0, 0, tw, 0));
    m = p * m;
    sync();
}

void gl::PickMatrix(float, float, float, float, int *) {
}

void gl::Translatefv(const float *v)
{
    glTranslatef(v[0], v[1], v[2]);
}

void gl::Translatefv(const math::vector_xyzw &v)
{
    glTranslatef(v.x, v.y, v.z);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/gl__name_stack", _ZN2gl14ScalefCanceledEv);

void gl::ClearColorv(const math::vector_xyzw &v)
{
    glClearColor(v.x, v.y, v.z, v.w);
}

void gl::Colorv(const math::vector_xyzw &v)
{
    glColor3f(v.x, v.y, v.z);
}

void gl::Vertexv(const math::vector_xyzw &v)
{
    glVertex3f(v.x, v.y, v.z);
}

void gl::ErrorCheck(const char *, int) {
}


/* out-of-line inline members / instances that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

/* deque instances of this object that only its asm functions use: called from here (a discarded function) so that
   cc1plus emits them (their order is DEMO_LINKONCE_ORDER's) */
extern "C" void gl__name_stack_instance_refs(std::deque<math::matrix> &d, std::deque<math::matrix> &e) __attribute__((section(".discard.asm")));
extern "C" void gl__name_stack_instance_refs(std::deque<math::matrix> &d, std::deque<math::matrix> &e)
{
    std::deque<math::matrix> t(e);
    d.push_back(e.back());
    d.pop_back();
}
