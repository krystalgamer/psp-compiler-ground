/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fmerge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_TEMPLATE_DEFS
#define DEMO_STATICS_MATH
#include "../main.hpp"
#include "UTST99332/demo_duck/gl.hpp"

/* glutils.hpp's drawing parameter stacks (inline constructors emitted where needed: not under main.hpp's
   #pragma interface) */
namespace glutils {
namespace Params {
struct Point {
    float size;                         /* 0x0 */
    unsigned int slices, stacks;        /* 0x4 */
    Point() : size(0.01f), slices(8), stacks(8) {}
};
struct Arrow {
    float a, b, c;                      /* 0x0 */
    int d, e;                           /* 0xC */
    float f;                            /* 0x14 */
    Arrow() : a(0.03f), b(0.22f), c(0.013f), d(12), e(8), f(1.0f) {}
};
struct UnitFrame {
    float f0, f4, f8, fC;               /* 0x0 */
    int i10, i14;                       /* 0x10 */
    unsigned char c18;                  /* 0x18 */
    math::vector_xyzw v1C, v2C, v3C;    /* 0x1C */
    float f4C;                          /* 0x4C */
    /* 1.0f, 0.03f, 0.22f, 0.013f, 12, 8, 7, (0, 0, 1, 0), (0, 1, 0, 0), (1, 0, 0, 0), 1.0f; never inlined (asm C1) */
    UnitFrame();
};
struct CircularArrow {
    math::vector_xyzw center;           /* 0x0 */
    float f10, f14, f18, f1C;           /* 0x10 */
    int i20, i24;                       /* 0x20 */
    float f28, f2C;                     /* 0x28 */
    int i30;                            /* 0x30 */
    float f34;                          /* 0x34 */
    CircularArrow()
        : center(0, 0, 0, 1.0f), f10(0.3f), f14(0.02f), f18(0), f1C(4.712389f), i20(8), i24(32),
          f28(0.05f), f2C(0.2f), i30(8), f34(1.0f) {}
};
}
template<class T> class ParamsStack {
public:
    ParamsStack() { push(); }
    ~ParamsStack() { pop(); }
    void push() { _stack.push(_stack.empty() ? T() : _stack.top()); }
    T &top()
    {
        if (!(!_stack.empty())) {
            common::common_internal::assert_display(" *** error ", "! _stack.empty()", "../lib/glutils/glutils.cpp",
                                                    __PRETTY_FUNCTION__, 145, " ");
            common::common_internal::on_error();
            common::common_internal::clash();
        }
        return _stack.top();
    }
    void pop();
    std::stack<T> _stack;
};
template<class T> void ParamsStack<T>::pop()
{
    if (!(!_stack.empty())) {
        common::common_internal::assert_display(" *** error ", "! _stack.empty()", "../lib/glutils/glutils.cpp",
                                                __PRETTY_FUNCTION__, 152, " ");
        common::common_internal::on_error();
        common::common_internal::clash();
    }
    _stack.pop();
}
}

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN7glutils13_arrow_pstackE");
__asm__(".globl _GLOBAL__D__ZN7glutils13_arrow_pstackE");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN7glutils6Params9UnitFrameC1Ev)
    DEMO_LINKONCE(_ZN7glutils6Params13CircularArrowC1Ev)
    DEMO_LINKONCE(_ZN7glutils11ParamsStackINS_6Params5PointEE3popEv)
    DEMO_LINKONCE(_ZN7glutils11ParamsStackINS_6Params5ArrowEE3popEv)
    DEMO_LINKONCE(_ZN7glutils11ParamsStackINS_6Params9UnitFrameEE3popEv)
    DEMO_LINKONCE(_ZN7glutils11ParamsStackINS_6Params13CircularArrowEE3popEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5PointESaIS2_EE4backEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5PointESaIS2_EE9push_backERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5ArrowESaIS2_EE4backEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5ArrowESaIS2_EE9push_backERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params9UnitFrameESaIS2_EE4backEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params9UnitFrameESaIS2_EE9push_backERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params13CircularArrowESaIS2_EE4backEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params13CircularArrowESaIS2_EE9push_backERKS2_)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5ArrowESaIS2_EED2Ev)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params13CircularArrowESaIS2_EED2Ev)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params9UnitFrameESaIS2_EED2Ev)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5PointESaIS2_EED2Ev)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5ArrowESaIS2_EE17_M_initialize_mapEj)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5ArrowESaIS2_EE16_M_destroy_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params13CircularArrowESaIS2_EE17_M_initialize_mapEj)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params13CircularArrowESaIS2_EE16_M_destroy_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params9UnitFrameESaIS2_EE17_M_initialize_mapEj)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params9UnitFrameESaIS2_EE16_M_destroy_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5PointESaIS2_EE17_M_initialize_mapEj)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5PointESaIS2_EE16_M_destroy_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5PointESaIS2_EE16_M_push_back_auxERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5PointESaIS2_EE15_M_pop_back_auxEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5ArrowESaIS2_EE16_M_push_back_auxERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5ArrowESaIS2_EE15_M_pop_back_auxEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params9UnitFrameESaIS2_EE16_M_push_back_auxERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params9UnitFrameESaIS2_EE15_M_pop_back_auxEv)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params13CircularArrowESaIS2_EE16_M_push_back_auxERKS2_)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params13CircularArrowESaIS2_EE15_M_pop_back_auxEv)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5ArrowESaIS2_EE15_M_create_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxISt15_Deque_iteratorIN7glutils6Params5ArrowERKS3_PS4_ES0_IS3_RS3_PS3_EET0_T_SC_SB_12__false_type)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params13CircularArrowESaIS2_EE15_M_create_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxISt15_Deque_iteratorIN7glutils6Params13CircularArrowERKS3_PS4_ES0_IS3_RS3_PS3_EET0_T_SC_SB_12__false_type)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params9UnitFrameESaIS2_EE15_M_create_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxISt15_Deque_iteratorIN7glutils6Params9UnitFrameERKS3_PS4_ES0_IS3_RS3_PS3_EET0_T_SC_SB_12__false_type)
    DEMO_LINKONCE(_ZNSt11_Deque_baseIN7glutils6Params5PointESaIS2_EE15_M_create_nodesEPPS2_S6_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxISt15_Deque_iteratorIN7glutils6Params5PointERKS3_PS4_ES0_IS3_RS3_PS3_EET0_T_SC_SB_12__false_type)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5PointESaIS2_EE17_M_reallocate_mapEjb)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params5ArrowESaIS2_EE17_M_reallocate_mapEjb)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params9UnitFrameESaIS2_EE17_M_reallocate_mapEjb)
    DEMO_LINKONCE(_ZNSt5dequeIN7glutils6Params13CircularArrowESaIS2_EE17_M_reallocate_mapEjb)
);

extern "C" {
void glBegin(GLenum);
void glVertex3fv(const GLfloat *);
void glColor3fv(const GLfloat *);
void glRotatef(GLfloat, GLfloat, GLfloat, GLfloat);
void glLineWidth(GLfloat);
}

namespace gl {
void Translatefv(const math::vector_xyzw &);
}

namespace glutils {
enum FloatParams { };
enum IntParams { };
enum UnsignedCharParams { };
enum VectorParams { };
void SetParam(FloatParams, float);
void SetParam(IntParams, int);
void SetParam(UnsignedCharParams, unsigned char);
void SetParam(VectorParams, math::vector_xyzw);
void DrawCoordinateSystem();
void DrawCoordinateSystem(float, float, float, float, int, int, unsigned char, math::vector_xyzw, math::vector_xyzw, math::vector_xyzw);
void DrawPoint(math::vector_xyzw, float, unsigned int, unsigned int);
void DrawPoint(math::vector_xyzw);
void DrawArrow(const math::vector_xyzw &from, const math::vector_xyzw &to);
void DrawArrow(const math::vector_xyzw &from, const math::vector_xyzw &to, float, float, float, int, int);
void DrawCircularArrow();
void DrawCircularArrow(math::vector_xyzw, float, float, float, float, int, int, float, float, int);
void DrawCircularArrow2d(math::vector_xyzw, float, float, float, float, int, float, float);
void DrawCircularArrow2d();
void DrawVector(const math::vector_xyzw &from, const math::vector_xyzw &v);
void DrawVector(const math::vector_xyzw &from, const math::vector_xyzw &v, float a, float b, float c, int d, int e);
void DrawMayaGroundPlane(bool);
void SolidCylinder(float, float, int, bool);
void DrawRectangle(float x, float y, float z, float w, float h, bool fill);
void DrawRectangleC(float x, float y, float z, float w, float h, bool fill);
void PreTransform(math::matrix &, math::matrix &, math::matrix &, math::matrix &, bool);
void DrawLocalRotateWidget(float, bool, bool);
void DrawSphere(float, int, int, float, float);
void DrawCone(float, float, int, int);
void DrawCircle(float, int, float, float);
void DrawTorus(float, float, int, int, float, float, bool);
void DrawFlatTorus(float, float, int, float, float);
}

namespace glutils {
ParamsStack<Params::Arrow> _arrow_pstack;
ParamsStack<Params::CircularArrow> _circular_arrow_pstack;
ParamsStack<Params::UnitFrame> _unit_frame_pstack;
ParamsStack<Params::Point> _point_pstack;
}

/* the out-of-line copies (.gnu.linkonce.t) of the inline constructors that the static initializer calls
   (main.hpp's #pragma interface keeps cc1plus from emitting them); a placement new without throw() has no
   null check */
struct glutils_ctor_tag { };
inline void *operator new(std::size_t, void *p, glutils_ctor_tag) { return p; }
/* STAND-IN: UnitFrame's inline constructor is too big to be inlined into push() (its callers call C1), but
   under #pragma interface its out-of-line copy is not emitted: C1 is built from a layout twin with the same
   (inlinable) constructor */
namespace glutils { namespace Params {
struct UnitFrameC1Twin {
    float f0, f4, f8, fC;
    int i10, i14;
    unsigned char c18;
    math::vector_xyzw v1C, v2C, v3C;
    float f4C;
    UnitFrameC1Twin()
        : f0(1.0f), f4(0.03f), f8(0.22f), fC(0.013f), i10(12), i14(8), c18(7),
          v1C(0, 0, 1, 0), v2C(0, 1, 0, 0), v3C(1, 0, 0, 0), f4C(1.0f) {}
};
} }
extern "C" void glutils_UnitFrame_C1(glutils::Params::UnitFrame *t) __asm__("_ZN7glutils6Params9UnitFrameC1Ev")
    __attribute__((section(".gnu.linkonce.t._ZN7glutils6Params9UnitFrameC1Ev")));
extern "C" void glutils_UnitFrame_C1(glutils::Params::UnitFrame *t)
{
    new (t, glutils_ctor_tag()) glutils::Params::UnitFrameC1Twin;
}

extern "C" void glutils_CircularArrow_C1(glutils::Params::CircularArrow *t) __asm__("_ZN7glutils6Params13CircularArrowC1Ev")
    __attribute__((section(".gnu.linkonce.t._ZN7glutils6Params13CircularArrowC1Ev")));
extern "C" void glutils_CircularArrow_C1(glutils::Params::CircularArrow *t)
{
    new (t, glutils_ctor_tag()) glutils::Params::CircularArrow;
}

/* STAND-IN: the original object has .rodata.cst4 (its float pools) before .rodata; here the explicit
   instantiations below emit pop<T>'s __PRETTY_FUNCTION__s while parsing, before any function is output */
__asm__(".section .rodata.cst4,\"aM\",@progbits,4\n\t.previous");
/* pop<T>'s instances (and their __PRETTY_FUNCTION__s) are output before the unit's functions */
template void glutils::ParamsStack<glutils::Params::Point>::pop();
template void glutils::ParamsStack<glutils::Params::Arrow>::pop();
template void glutils::ParamsStack<glutils::Params::UnitFrame>::pop();
template void glutils::ParamsStack<glutils::Params::CircularArrow>::pop();

void glutils::PushPointParams()
{
    _point_pstack.push();
}

void glutils::PopPointParams()
{
    _point_pstack.pop();
}

void glutils::PushArrowParams()
{
    _arrow_pstack.push();
}

void glutils::PopArrowParams()
{
    _arrow_pstack.pop();
}

void glutils::PushUnitFrameParams()
{
    _unit_frame_pstack.push();
}

void glutils::PopUnitFrameParams()
{
    _unit_frame_pstack.pop();
}

void glutils::PushCircularArrowParams()
{
    _circular_arrow_pstack.push();
}

void glutils::PopCircularArrowParams()
{
    _circular_arrow_pstack.pop();
}

void glutils::SetParam(FloatParams p, float v)
{
    switch (p) {
    case 0: _unit_frame_pstack.top().f0 = v; break;
    case 1: _unit_frame_pstack.top().f4 = v; break;
    case 2: _unit_frame_pstack.top().f8 = v; break;
    case 3: _unit_frame_pstack.top().fC = v; break;
    case 4: _unit_frame_pstack.top().f4C = v; break;
    case 5: _circular_arrow_pstack.top().f10 = v; break;
    case 6: _circular_arrow_pstack.top().f14 = v; break;
    case 7: _circular_arrow_pstack.top().f18 = v; break;
    case 8: _circular_arrow_pstack.top().f1C = v; break;
    case 9: _circular_arrow_pstack.top().f28 = v; break;
    case 10: _circular_arrow_pstack.top().f2C = v; break;
    case 11: _circular_arrow_pstack.top().f34 = v; break;
    case 12: _arrow_pstack.top().a = v; break;
    case 13: _arrow_pstack.top().b = v; break;
    case 14: _arrow_pstack.top().c = v; break;
    case 15: _arrow_pstack.top().f = v; break;
    case 16: _point_pstack.top().size = v; break;
    }
}

void glutils::SetParam(IntParams p, int v)
{
    switch (p) {
    case 0: _unit_frame_pstack.top().i10 = v; break;
    case 1: _unit_frame_pstack.top().i14 = v; break;
    case 2: _circular_arrow_pstack.top().i20 = v; break;
    case 3: _circular_arrow_pstack.top().i24 = v; break;
    case 4: _circular_arrow_pstack.top().i30 = v; break;
    case 5: _unit_frame_pstack.top().i10 = v; break;
    case 6: _unit_frame_pstack.top().i14 = v; break;
    case 7: _point_pstack.top().slices = v; break;
    case 8: _point_pstack.top().stacks = v; break;
    }
}

void glutils::SetParam(UnsignedCharParams p, unsigned char v)
{
    switch (p) {
    case 0: _unit_frame_pstack.top().c18 = v; break;
    }
}

void glutils::SetParam(VectorParams p, math::vector_xyzw v)
{
    switch (p) {
    case 0: _unit_frame_pstack.top().v1C = v; break;
    case 1: _unit_frame_pstack.top().v2C = v; break;
    case 2: _unit_frame_pstack.top().v3C = v; break;
    case 3: _circular_arrow_pstack.top().center = v; break;
    }
}

void glutils::DrawCoordinateSystem()
{
    float s = _unit_frame_pstack.top().f4C;
    DrawCoordinateSystem(_unit_frame_pstack.top().f0 * s, _unit_frame_pstack.top().f4 * s,
                         _unit_frame_pstack.top().f8 * s, _unit_frame_pstack.top().fC * s,
                         _unit_frame_pstack.top().i10, _unit_frame_pstack.top().i14,
                         _unit_frame_pstack.top().c18, _unit_frame_pstack.top().v1C, _unit_frame_pstack.top().v2C,
                         _unit_frame_pstack.top().v3C);
}

void glutils::DrawCoordinateSystem(float length, float cone_radius, float cone_height, float radius, int slices,
                                   int cone_slices, unsigned char axes, math::vector_xyzw cx, math::vector_xyzw cy,
                                   math::vector_xyzw cz)
{
    bool bx = axes & 1;
    bool by = axes & 2;
    bool bz = axes & 4;
    float l = length - cone_height;
    math::vector_xyzw o(0, 0, 0, 1);
    glPushMatrix();
    if (l > 0) {
        if (radius <= 0) {
            glPushMatrix();
            glBegin(1);
            if (bx) {
                math::vector_xyzw e(length, 0, 0, 1);
                glColor3fv(&cx.x);
                glVertex3fv(&o.x);
                glVertex3fv(&e.x);
            }
            if (by) {
                math::vector_xyzw e(0, length, 0, 1);
                glColor3fv(&cy.x);
                glVertex3fv(&o.x);
                glVertex3fv(&e.x);
            }
            if (bz) {
                math::vector_xyzw e(0, 0, length, 1);
                glColor3fv(&cz.x);
                glVertex3fv(&o.x);
                glVertex3fv(&e.x);
            }
            glEnd();
            glPopMatrix();
        } else {
            if (bx) {
                glPushMatrix();
                glColor3fv(&cx.x);
                glRotatef(90, 0, 1, 0);
                SolidCylinder(radius, l, slices, false);
                glPopMatrix();
            }
            if (by) {
                glPushMatrix();
                glColor3fv(&cy.x);
                glRotatef(-90, 1, 0, 0);
                SolidCylinder(radius, l, slices, false);
                glPopMatrix();
            }
            if (bz) {
                glPushMatrix();
                glColor3fv(&cz.x);
                SolidCylinder(radius, l, slices, false);
                glPopMatrix();
            }
        }
    }
    if (cone_radius > 0 && cone_height > 0) {
        if (bx) {
            glPushMatrix();
            glColor3fv(&cx.x);
            glTranslatef(l, 0, 0);
            glRotatef(90, 0, 1, 0);
            DrawCone(cone_radius, cone_height, cone_slices, 1);
            glPopMatrix();
        }
        if (by) {
            glPushMatrix();
            glColor3fv(&cy.x);
            glTranslatef(0, l, 0);
            glRotatef(-90, 1, 0, 0);
            DrawCone(cone_radius, cone_height, cone_slices, 1);
            glPopMatrix();
        }
        if (bz) {
            glPushMatrix();
            glColor3fv(&cz.x);
            glTranslatef(0, 0, l);
            DrawCone(cone_radius, cone_height, cone_slices, 1);
            glPopMatrix();
        }
    }
    glPopMatrix();
}

void glutils::DrawPoint(math::vector_xyzw p, float size, unsigned int slices, unsigned int stacks)
{
    glPushMatrix();
    glTranslatef(p.x, p.y, p.z);
    DrawSphere(size, slices, stacks, 0, 6.2831855f);
    glPopMatrix();
}

void glutils::DrawPoint(math::vector_xyzw p)
{
    DrawPoint(p, _point_pstack.top().size, _point_pstack.top().slices, _point_pstack.top().stacks);
}

void glutils::DrawArrow(const math::vector_xyzw &from, const math::vector_xyzw &to)
{
    float s = _arrow_pstack.top().f;
    DrawArrow(from, to, _arrow_pstack.top().a * s, _arrow_pstack.top().b * s, _arrow_pstack.top().c * s,
              _arrow_pstack.top().d, _arrow_pstack.top().e);
}


static inline math::vector_xyzw arrow_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : 1.0f / l;
    return v * s;
}
void glutils::DrawArrow(const math::vector_xyzw &from, const math::vector_xyzw &to, float cone_radius, float cone_height,
                        float radius, int slices, int stacks)
{
    math::vector_xyzw a = from;
    a.w = 1.0f;
    math::vector_xyzw b = to;
    b.w = 1.0f;
    float len = math::length(b - a) - cone_height;
    glPushMatrix();
    glBegin(GL_LINES);
    glVertex3fv(&a.x);
    glVertex3fv(&b.x);
    glEnd();
    math::vector_xyzw z(0, 0, 1.0f, 0);
    math::vector_xyzw d = math::normalize(b - a);
    math::vector_xyzw axis = math::normalize(math::cross(d, z));
    float angle = math::safe_acosf(math::dot(d, z));
    glTranslatef(a.x, a.y, a.z);
    glRotatef(-angle * 57.29578f, axis.x, axis.y, axis.z);
    if (len > 0 && radius > 0) {
        glPushMatrix();
        SolidCylinder(radius, len, slices, false);
        glPopMatrix();
    }
    glPushMatrix();
    glTranslatef(0, 0, len);
    DrawCone(cone_radius, cone_height, stacks, 1);
    glPopMatrix();
    glPopMatrix();
}

void glutils::DrawCircularArrow()
{
    float s = _circular_arrow_pstack.top().f34;
    DrawCircularArrow(_circular_arrow_pstack.top().center, _circular_arrow_pstack.top().f10 * s,
                      _circular_arrow_pstack.top().f14 * s, _circular_arrow_pstack.top().f18,
                      _circular_arrow_pstack.top().f1C, _circular_arrow_pstack.top().i20,
                      _circular_arrow_pstack.top().i24, _circular_arrow_pstack.top().f28 * s,
                      _circular_arrow_pstack.top().f2C * s, _circular_arrow_pstack.top().i30);
}

void glutils::DrawCircularArrow(math::vector_xyzw c, float radius, float width, float start, float end, int slices,
                                int rings, float cone_radius, float cone_height, int cone_slices)
{
    glPushMatrix();
    gl::Translatefv(c);
    if (width == 0)
        DrawCircle(radius, slices, start, end);
    else
        DrawTorus(radius - width, radius, slices, rings, start, end, false);
    float cs = cosf(end), sn = sinf(end);
    glPushMatrix();
    glTranslatef(cs * radius, sn * radius, 0);
    glRotatef(-90, cs, sn, 0);
    DrawCone(cone_radius, cone_height, cone_slices, 1);
    glPopMatrix();
    glPopMatrix();
}

void glutils::DrawCircularArrow2d(math::vector_xyzw c, float radius, float width, float start, float end, int slices,
                                  float w, float h)
{
    glPushMatrix();
    gl::Translatefv(c);
    glNormal3f(0, 0, 1);
    if (width == 0)
        DrawCircle(radius, slices, start, end);
    else
        DrawFlatTorus(radius - width, radius, slices, start, end);
    float cs = cosf(end), sn = sinf(end);
    glPushMatrix();
    float x = cs * radius;
    float y = sn * radius;
    glTranslatef(x, y, 0);
    glRotatef(end * 57.29578f, 0, 0, 1);
    glBegin(4);
    glVertex3f(-w, 0, 0);
    glVertex3f(w, 0, 0);
    glVertex3f(0, h, 0);
    glEnd();
    glPopMatrix();
    glPopMatrix();
}

void glutils::DrawCircularArrow2d()
{
    float s = _circular_arrow_pstack.top().f34;
    DrawCircularArrow2d(_circular_arrow_pstack.top().center, _circular_arrow_pstack.top().f10 * s,
                        _circular_arrow_pstack.top().f14 * s, _circular_arrow_pstack.top().f18,
                        _circular_arrow_pstack.top().f1C, _circular_arrow_pstack.top().i24,
                        _circular_arrow_pstack.top().f28 * s, _circular_arrow_pstack.top().f2C * s);
}

void glutils::DrawVector(const math::vector_xyzw &from, const math::vector_xyzw &v)
{
    DrawArrow(from, from + v);
}

void glutils::DrawVector(const math::vector_xyzw &from, const math::vector_xyzw &v, float a, float b, float c, int d, int e)
{
    DrawArrow(from, from + v, a, b, c, d, e);
}

void glutils::DrawMayaGroundPlane(bool yup)
{
    const float s = 12;
    glPushAttrib(0x2000);
    glDisable(GL_LIGHTING);
    glPushMatrix();
    if (yup)
        glRotatef(90, 1, 0, 0);
    glLineWidth(2);
    glBegin(1);
    glColor3f(0, 0, 0);
    glVertex3f(0, s, 0);
    glVertex3f(0, -s, 0);
    glVertex3f(s, 0, 0);
    glVertex3f(-s, 0, 0);
    glEnd();
    glLineWidth(1);
    glBegin(1);
    glColor3f(0.5019608f, 0.5019608f, 0.5019608f);
    for (int i = -12; i <= 12; i++) {
        if (i == 0)
            continue;
        glVertex3f(i, s, 0);
        glVertex3f(i, -s, 0);
    }
    for (int i = -12; i <= 12; i++) {
        if (i == 0)
            continue;
        glVertex3f(s, i, 0);
        glVertex3f(-s, i, 0);
    }
    glEnd();
    glPopMatrix();
    glPopAttrib();
}

void glutils::SolidCylinder(float radius, float height, int slices, bool caps)
{
    if (slices < 2)
        slices = 16;
    float step = 6.2831855f / slices;
    glBegin(5);
    for (int i = 0; i < slices + 1; i++) {
        int j = (i == slices) ? 0 : i;
        float a = j * step;
        float c = cosf(a);
        float s = sinf(a);
        float x = radius * c;
        float y = radius * s;
        glNormal3f(c, s, 0);
        glVertex3f(x, y, height);
        glVertex3f(x, y, 0);
    }
    glEnd();
    if (caps) {
        glBegin(6);
        for (int i = 0; i < slices; i++) {
            int j = (i == slices) ? 0 : i;
        float a = j * step;
            float x = radius * cosf(a), y = radius * sinf(a);
            glNormal3f(0, 0, 1);
            glVertex3f(x, y, height);
            glVertex3f(x, y, height);
        }
        glEnd();
        glBegin(6);
        for (int i = slices - 1; i >= 0; i--) {
            int j = (i == slices - 1) ? 0 : i;
        float a = j * step;
            float x = radius * cosf(a), y = radius * sinf(a);
            glNormal3f(0, 0, -1);
            glVertex3f(x, y, 0);
            glVertex3f(x, y, 0);
        }
        glEnd();
    }
}

void glutils::DrawRectangle(float x, float y, float z, float w, float h, bool fill)
{
    if (h < 0) {
        y += h;
        h = -h;
    }
    math::vector_xyzw v[4];
    v[0] = math::vector_xyzw(x, y, z, 1.0f);
    v[1] = math::vector_xyzw(x, y + h, z, 1.0f);
    v[2] = math::vector_xyzw(x + w, y + h, z, 1.0f);
    v[3] = math::vector_xyzw(x + w, y, z, 1.0f);
    glNormal3f(0, 0, 1.0f);
    if (!fill) {
        glBegin(3);
        glVertex3fv(&v[0].x);
        glVertex3fv(&v[1].x);
        glVertex3fv(&v[2].x);
        glVertex3fv(&v[3].x);
        glVertex3fv(&v[0].x);
    } else {
        glBegin(7);
        glVertex3fv(&v[0].x);
        glVertex3fv(&v[1].x);
        glVertex3fv(&v[2].x);
        glVertex3fv(&v[3].x);
    }
    glEnd();
}

void glutils::DrawRectangleC(float x, float y, float z, float w, float h, bool fill)
{
    DrawRectangle(x - w * 0.5f, y - h * 0.5f, z, w, h, fill);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils__arrow_pstack", _ZN7glutils12PreTransformERN4math6matrixES1_S1_S1_b);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils__arrow_pstack", _ZN7glutils21DrawLocalRotateWidgetEfbb);
