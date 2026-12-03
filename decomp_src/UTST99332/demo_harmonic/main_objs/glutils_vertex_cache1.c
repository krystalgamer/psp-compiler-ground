/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"
#include "UTST99332/demo_duck/gl.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN7glutils13vertex_cache1E");
__asm__(".globl _GLOBAL__D__ZN7glutils13vertex_cache1E");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN6common9tmp_arrayIN7glutils6vertexEEC1Ej)
    DEMO_LINKONCE(_ZN6common9tmp_arrayIN7glutils6vertexEE3getEj)
);

extern "C" const char D_00164038[], D_00164044[], D_0016404C[], D_00164068[], D_001640B4[];
extern const char tmp_array_get_name[] __asm__("_ZZN6common9tmp_arrayIN7glutils6vertexEE3getEjE19__PRETTY_FUNCTION__");
extern const char tmp_array_release_name[] __asm__("_ZZN6common9tmp_arrayIN7glutils6vertexEE7releaseEvE19__PRETTY_FUNCTION__");
namespace common {
template<class T> class tmp_array {
public:
    tmp_array(unsigned int n);
    ~tmp_array()
    {
        if (_data)
            delete[] _data;
        _busy = false;
        _size = 0;
    }
    T *get(unsigned int n);
    void release()
    {
        SGL_ASSERT(_busy, D_00164038, D_00164044, D_0016404C, tmp_array_release_name, 83, D_00164068);
        _busy = false;
    }
    T *_data;
    unsigned int _size;
    bool _busy;
};
}
namespace glutils {
enum DrawMode { };
struct vertex {
    math::vector_xyzw pos;
    math::vector_xyzw col;
    math::vector_xyzw tex;
    math::vector_xyzw f30;
    vertex() {}
};
static bool false_colors, triangle_strips, wireframe, quads;
void DrawPrimMode(DrawMode, bool);
void sample_unit_circle(vertex *, int, float);
void DrawRevolution(vertex *, int, int);
void DrawCircle(float, int, float, float);
void DrawFlatTorus(float, float, int, float, float);
void DrawDisk(float, int, float, float);
void draw_cube(float, float, float);
void solid_revolution(const vertex *, int, int, float, float);
void wire_revolution(const vertex *, int, int, float, float);
void DrawCylinder(float, float, int, int);
void DrawSphere(float, int, int, float, float);
void DrawTorus(float, float, int, int, float, float, bool);
void DrawFrame(math::vector_xyzw, math::vector_xyzw, math::vector_xyzw, math::vector_xyzw, float);
extern common::tmp_array<vertex> vertex_cache1, vertex_cache2;
}

common::tmp_array<glutils::vertex> glutils::vertex_cache1(0);
common::tmp_array<glutils::vertex> glutils::vertex_cache2(0);

void glutils::DrawPrimMode(DrawMode m, bool b)
{
    switch (m) {
    case 1:
        false_colors = b;
        break;
    case 2:
        triangle_strips = b;
        break;
    case 3:
        wireframe = b;
        break;
    case 4:
        quads = b;
        break;
    }
}

void glutils::sample_unit_circle(vertex *v, int n, float a)
{
    float c = cosf(a);
    float s = sinf(a);
    float x = 1.0f, y = 0;
    v[0].pos.x = x;
    v[0].pos.y = y;
    v[0].pos.z = 0;
    v[0].pos.w = 1.0f;
    for (int i = 1; i < n; i++) {
        float nx = x * c - y * s;
        float ny = y * c + x * s;
        v[i].pos.x = nx;
        v[i].pos.y = ny;
        v[i].pos.z = 0;
        v[i].pos.w = 1.0f;
        x = nx;
        y = ny;
    }
}

void glutils::DrawRevolution(vertex *v, int n, int m)
{
    if (!wireframe)
        solid_revolution(v, n, m, 0, 6.28318548f);
    else
        wire_revolution(v, n, m, 0, 6.28318548f);
}

void glutils::DrawCircle(float r, int n, float a0, float a1)
{
    float step = (a1 - a0) / (float)(n - 1);
    float t = 0;
    glBegin(3);
    for (int i = 0; i < n; i++) {
        float a = a0 + t;
        t += step;
        glVertex3f(r * cosf(a), r * sinf(a), 0);
    }
    glEnd();
}

void glutils::DrawFlatTorus(float r1, float r2, int n, float a0, float a1)
{
    float step = (a1 - a0) / (float)(n - 1);
    float t = 0;
    float c = cosf(step);
    float s = sinf(step);
    glBegin(7);
    for (int i = 0; i < n - 1; i++) {
        float a = a0 + t;
        t += step;
        float ca = cosf(a);
        float sa = sinf(a);
        float nx = ca * c - sa * s;
        float ny = ca * s + sa * c;
        glVertex3f(r1 * ca, r1 * sa, 0);
        glVertex3f(r1 * nx, r1 * ny, 0);
        glVertex3f(r2 * nx, r2 * ny, 0);
        glVertex3f(r2 * ca, r2 * sa, 0);
    }
    glEnd();
}

void glutils::DrawDisk(float r, int n, float a0, float a1)
{
    float step = (a1 - a0) / (float)(n - 1);
    float t = 0;
    glBegin(9);
    for (int i = 0; i < n; i++) {
        float a = a0 + t;
        t += step;
        glVertex3f(r * cosf(a), r * sinf(a), 0);
    }
    glEnd();
}

/* an inline setter (its float parameters: the 0 stays a register, cf. the swc1 stores and the unfolded 0*0) */
static inline void set_xyzw(math::vector_xyzw &v, float x, float y, float z, float w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}

void glutils::DrawSphere(float r, int n, int m, float a0, float a1)
{
    vertex *v = vertex_cache1.get(m + 1);
    float step = (a1 - a0) / (float)m;
    for (int i = 0; i < m + 1; i++) {
        float a = a1 - step * i;
        set_xyzw(v[i].pos, r * cosf(a), 0, r * sinf(a), 1.0f);
        v[i].f30 = v[i].pos;
        v[i].f30.w = 0;
        v[i].f30.normalize();
    }
    if (!wireframe)
        solid_revolution(v, m + 1, n, 0, 6.2831855f);
    else
        wire_revolution(v, m + 1, n, 0, 6.2831855f);
    vertex_cache1.release();
}

void glutils::DrawTorus(float r1, float r2, int n, int m, float a0, float a1, bool)
{
    const float two_pi = 6.2831855f;
    float d = r2 - r1;
    vertex *v = vertex_cache1.get(n + 1);
    float step = -two_pi / (float)n;
    for (int i = 0; i < n + 1; i++) {
        float a = step * i + two_pi;
        set_xyzw(v[i].pos, r2 + d * cosf(a), 0, d * sinf(a), 1.0f);
        float c = cosf(a), s = sinf(a);
        v[i].f30.x = c;
        v[i].f30.y = 0;
        v[i].f30.z = s;
        v[i].f30.w = 0;
        v[i].f30.normalize();
    }
    if (!wireframe)
        solid_revolution(v, n + 1, m, a0, a1);
    else
        wire_revolution(v, n + 1, m, a0, a1);
    vertex_cache1.release();
}

void glutils::DrawCylinder(float h, float r, int n, int m)
{
    vertex *v = vertex_cache1.get(m + 1);
    for (int i = m; i >= 0; i--) {
        v[i].pos.x = r;
        v[i].pos.y = 0;
        v[i].pos.z = -h * 0.5f + h * (i / (float)m);
        v[i].pos.w = 1.0f;
        v[i].f30.x = 1.0f;
        v[i].f30.y = 0;
        v[i].f30.z = 0;
        v[i].f30.w = 0;
    }
    if (!wireframe)
        solid_revolution(v, m + 1, n, 0, 6.2831855f);
    else
        wire_revolution(v, m + 1, n, 0, 6.2831855f);
    vertex_cache1.release();
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_vertex_cache1", _ZN7glutils8DrawConeEffii);

void glutils::DrawCube(float s)
{
    DrawCube(s, s, s);
}

void glutils::DrawCube(float x, float y, float z)
{
    if (!wireframe)
        draw_cube(x, y, z);
    else {
        glEnable(0x2A02);
        glPolygonMode(0x408, 0x1B01);
        draw_cube(x, y, z);
        glPolygonMode(0x408, 0x1B02);
        glDisable(0x2A02);
    }
}

void glutils::DrawFrame(math::vector_xyzw o, math::vector_xyzw x, math::vector_xyzw y, math::vector_xyzw z, float s)
{
    glBegin(GL_LINES);
    math::vector_xyzw e;
    e = o + x * s;
    glColor3f(1, 0, 0);
    glVertex3fv(&o.x);
    glVertex3fv(&e.x);
    e = o + y * s;
    glColor3f(0, 1, 0);
    glVertex3fv(&o.x);
    glVertex3fv(&e.x);
    e = o + z * s;
    glColor3f(0, 0, 1);
    glVertex3fv(&o.x);
    glVertex3fv(&e.x);
    glEnd();
}

void glutils::draw_cube(float x, float y, float z)
{
    static math::vector_xyzw v[8];
    float hx = x * 0.5f, hy = y * 0.5f, hz = z * 0.5f;
    v[0] = math::vector_xyzw(-hx, -hy, -hz, 1);
    v[1] = math::vector_xyzw(hx, -hy, -hz, 1);
    v[2] = math::vector_xyzw(-hx, hy, -hz, 1);
    v[3] = math::vector_xyzw(hx, hy, -hz, 1);
    v[4] = math::vector_xyzw(-hx, -hy, hz, 1);
    v[5] = math::vector_xyzw(hx, -hy, hz, 1);
    v[6] = math::vector_xyzw(-hx, hy, hz, 1);
    v[7] = math::vector_xyzw(hx, hy, hz, 1);
    glBegin(GL_QUADS);
    glNormal3f(0, 0, -1);
    glTexCoord2f(0, 0); glVertex3fv(&v[1].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[0].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[2].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[3].x);
    glNormal3f(0, 0, 1);
    glTexCoord2f(0, 0); glVertex3fv(&v[4].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[5].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[7].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[6].x);
    glNormal3f(1, 0, 0);
    glTexCoord2f(0, 0); glVertex3fv(&v[5].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[1].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[3].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[7].x);
    glNormal3f(-1, 0, 0);
    glTexCoord2f(0, 0); glVertex3fv(&v[6].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[2].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[0].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[4].x);
    glNormal3f(0, 1, 0);
    glTexCoord2f(0, 0); glVertex3fv(&v[7].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[3].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[2].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[6].x);
    glNormal3f(0, -1, 0);
    glTexCoord2f(0, 0); glVertex3fv(&v[4].x);
    glTexCoord2f(1, 0); glVertex3fv(&v[0].x);
    glTexCoord2f(0, 1); glVertex3fv(&v[1].x);
    glTexCoord2f(1, 1); glVertex3fv(&v[5].x);
    glEnd();
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_vertex_cache1", _ZN7glutils16solid_revolutionEPKNS_6vertexEiiff);

static inline void wire_vertex(const glutils::vertex &p, const glutils::vertex &c, float s, float t)
{
    float cx = c.pos.x, sy = c.pos.y;
    const math::vector_xyzw &pn = p.f30;
    glutils::vertex o;
    o.tex.x = s;
    o.tex.y = t;
    o.tex.z = 1.0f;
    o.tex.w = 1.0f;
    o.pos = p.pos;
    o.pos.x = p.pos.x * cx;
    o.pos.y = p.pos.x * sy;
    o.f30 = pn;
    o.f30.x = p.f30.x * cx;
    o.f30.y = p.f30.x * sy;
    glTexCoord2f(o.tex.x, o.tex.y);
    glNormal3fv(&o.f30.x);
    glVertex3fv(&o.pos.x);
}

void glutils::wire_revolution(const vertex *v, int n, int m, float a0, float a1)
{
    vertex *c = vertex_cache2.get(m + 1);
    float fm = m;
    float step = (a1 - a0) / fm;
    for (int i = 0; i < m + 1; i++) {
        float a = a0 + i * step;
        float x = cosf(a);
        float y = sinf(a);
        c[i].pos.x = x;
        c[i].pos.y = y;
        c[i].pos.z = 0;
        c[i].pos.w = 1.0f;
    }
    int strip = 0;
    for (int j = 0; j < n; j++) {
        glBegin(3);
        if (false_colors)
            glColor4f(0.2f + ((strip >> 2) & 1) * 0.2f + ((strip >> 3) & 1) * 0.2f + ((strip >> 6) & 1) * 0.2f,
                      0.2f + ((strip >> 1) & 1) * 0.2f + ((strip >> 4) & 1) * 0.2f + ((strip >> 7) & 1) * 0.2f,
                      0.2f + (strip & 1) * 0.2f + ((strip >> 5) & 1) * 0.2f + ((strip >> 8) & 1) * 0.2f, 0);
        for (int i = 0; i < m + 1; i++) {
            const vertex &p = v[j];
            wire_vertex(p, c[i], i / fm, (float)j / (n - 1));
        }
        glEnd();
        strip++;
    }
    for (int i = 0; i < m + 1; i++) {
        glBegin(3);
        if (false_colors)
            glColor4f(0.2f + ((strip >> 2) & 1) * 0.2f + ((strip >> 3) & 1) * 0.2f + ((strip >> 6) & 1) * 0.2f,
                      0.2f + ((strip >> 1) & 1) * 0.2f + ((strip >> 4) & 1) * 0.2f + ((strip >> 7) & 1) * 0.2f,
                      0.2f + (strip & 1) * 0.2f + ((strip >> 5) & 1) * 0.2f + ((strip >> 8) & 1) * 0.2f, 0);
        for (int j = 0; j < n; j++) {
            const vertex &p = v[j];
            wire_vertex(p, c[i], i / fm, (float)j / (n - 1));
        }
        glEnd();
        strip++;
    }
    vertex_cache2.release();
}


template<class T> common::tmp_array<T>::tmp_array(unsigned int n)
{
    _data = 0;
    _busy = false;
    _size = n;
    if (n)
        _data = new T[n];
}

template<class T> T *common::tmp_array<T>::get(unsigned int n)
{
    SGL_ASSERT(!_busy, D_00164038, D_001640B4, D_0016404C, tmp_array_get_name, 59, D_00164068);
    if (_size >= n && _data) {
        _busy = true;
        return _data;
    }
    if (_data)
        delete[] _data;
    _busy = false;
    _size = n;
    _data = new T[n];
    _busy = true;
    return _data;
}
extern "C" void glutils_vertex_cache1_refs(void) __attribute__((section(".discard.asm")));
extern "C" void glutils_vertex_cache1_refs(void)
{
    common::tmp_array<glutils::vertex> a(0);
    a.get(0);
}

