/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN11vector_font10OutputText8_currentE");

#include "UTST99332/demo_duck/gl.hpp"

namespace vector_font {
class OutputText {
public:
    struct Point {
        Point() : x(0), y(0), z(0) {}
        Point(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
        float x, y, z;
    };
    static void Put(std::string);
    static void Outline(std::string);
    static void Brackets(std::string);
    static void put(std::string, bool, Point &, Point &);
    static void LineStart();
    static void Margin(float, float);
    static void NextChar();
    static void Begin(float, float, float, float, float);
    static void End();
    static void PrevLine();
    static void NextLine();
    static Point _current;
    static float _margin_x;
    static float _margin_y;
};
}

vector_font::OutputText::Point vector_font::OutputText::_current;
float vector_font::OutputText::_margin_x;
float vector_font::OutputText::_margin_y;

extern "C" void glGetFloatv(unsigned int, float *);
extern "C" void glLoadMatrixf(const float *);
namespace vector_font {
extern int wirefont_seq[128][128];
extern float wirefont_va[][3];
void DrawText_(std::string, float, float, float, float, float, unsigned int);
}
void vector_font::DrawText_(std::string s, float x, float y, float z, float sx, float sy, unsigned int n)
{
    int col = 0;
    unsigned int i = 0;
    glPushMatrix();
    glTranslatef(x, y, z);
    float m[16];
    glGetFloatv(0xBA6, m);
    bool limited = n != 0;
    m[0] = 1;
    m[1] = 0;
    m[2] = 0;
    m[4] = 0;
    m[5] = 1;
    m[6] = 0;
    m[8] = 0;
    m[9] = 0;
    m[10] = 1;
    glPushMatrix();
    glLoadMatrixf(m);
    glScalef(sx, sy, 1);
    const std::string &t = s;
    for (std::string::const_iterator c = t.begin(); c != t.end(); ++c, ++i) {
        if (!(i < n || !limited))
            break;
        if (*c == '\n') {
            glTranslatef(~col, -1, 0);
            col = 0;
        }
        glTranslatef(1, 0, 0);
        int ch = *c;
        const int *p = &wirefont_seq[ch & 0x7F][1];
        glBegin(3);
        for (int k = 0; k < wirefont_seq[ch & 0x7F][0]; k++)
            glVertex3fv(wirefont_va[*p++]);
        glEnd();
        col++;
    }
    glPopMatrix();
    glPopMatrix();
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/vector_font_OutputText", _ZN11vector_font11DrawIntegerEifffffb);

extern "C" void glGetFloatv(unsigned int, float *);
extern "C" void glLoadMatrixf(const float *);
void vector_font::OutputText::Begin(float x, float y, float z, float sx, float sy)
{
    glPushMatrix();
    glTranslatef(x, y, z);
    float m[16];
    glGetFloatv(0xBA6, m);
    m[0] = 1;
    m[1] = 0;
    m[2] = 0;
    m[4] = 0;
    m[5] = 1;
    m[6] = 0;
    m[8] = 0;
    m[9] = 0;
    m[10] = 1;
    glPushMatrix();
    glLoadMatrixf(m);
    glScalef(sx, sy, 1);
    _current = Point();
}

void vector_font::OutputText::End()
{
    glPopMatrix();
    glPopMatrix();
}

void vector_font::OutputText::PrevLine()
{
    _current.x = 0;
    _current.y += 1.0f;
}

void vector_font::OutputText::NextLine()
{
    LineStart();
    _current.y -= 1.0f;
}

void vector_font::OutputText::LineStart()
{
    _current.x = 0;
}

void vector_font::OutputText::NextChar()
{
    _current.x += 1.0f;
}

void vector_font::OutputText::Put(std::string s)
{
    Point a, b;
    put(s, true, a, b);
}

namespace vector_font {
extern int wirefont_seq[128][128];
extern float wirefont_va[][3];
}
void vector_font::OutputText::put(std::string s, bool draw, Point &a, Point &b)
{
    Point saved = _current;
    bool started = false;
    const std::string &t = s;
    for (std::string::const_iterator c = t.begin(); c != t.end(); ++c) {
        if (*c == '\n') {
            NextLine();
            continue;
        }
        if (draw) {
            glPushMatrix();
            glTranslatef(_current.x, _current.y, _current.z);
            int ch = *c;
            const int *p = &wirefont_seq[ch & 0x7F][1];
            glBegin(3);
            for (int k = 0; k < wirefont_seq[ch & 0x7F][0]; k++)
                glVertex3fv(wirefont_va[*p++]);
            glEnd();
            glPopMatrix();
        }
        {
            Point lo(_current.x - 0.5f, _current.y - 0.5f, _current.z);
            Point hi(_current.x + 0.5f, _current.y + 0.5f, _current.z);
            if (!started) {
                started = true;
                b = _current;
                a = b;
            }
            if (lo.x < a.x) a.x = lo.x;
            if (lo.y < a.y) a.y = lo.y;
            if (lo.z < a.z) a.z = lo.z;
            if (hi.x > b.x) b.x = hi.x;
            if (hi.y > b.y) b.y = hi.y;
            if (hi.z > b.z) b.z = hi.z;
        }
        NextChar();
    }
    _current = saved;
}

void vector_font::OutputText::Margin(float x, float y)
{
    _margin_x = x;
    _margin_y = y;
}

extern "C" {
void glBegin(unsigned int);
void glEnd(void);
void glVertex3f(float, float, float);
}
void vector_font::OutputText::Outline(std::string s)
{
    Point a, b;
    put(s, false, a, b);
    a.x -= _margin_x;
    a.y -= _margin_y;
    b.x += _margin_x;
    b.y += _margin_y;
    glPushMatrix();
    glBegin(2);
    glVertex3f(a.x, a.y, b.z);
    glVertex3f(a.x, b.y, b.z);
    glVertex3f(b.x, b.y, b.z);
    glVertex3f(b.x, a.y, b.z);
    glEnd();
    glPopMatrix();
}

void vector_font::OutputText::Brackets(std::string s)
{
    Point a, b;
    put(s, false, a, b);
    a.x -= _margin_x;
    b.x += _margin_x;
    a.y -= _margin_y;
    b.y += _margin_y;
    float dx = (b.x - a.x) * 0.2f;
    float dy = (b.y - a.y) * 0.2f;
    glPushMatrix();
    glBegin(3);
    glVertex3f(a.x, a.y + dy, b.z);
    glVertex3f(a.x, a.y, b.z);
    glVertex3f(a.x + dx, a.y, b.z);
    glEnd();
    glBegin(3);
    glVertex3f(a.x, b.y - dy, b.z);
    glVertex3f(a.x, b.y, b.z);
    glVertex3f(a.x + dx, b.y, b.z);
    glEnd();
    glBegin(3);
    glVertex3f(b.x, b.y - dy, b.z);
    glVertex3f(b.x, b.y, b.z);
    glVertex3f(b.x - dx, b.y, b.z);
    glEnd();
    glBegin(3);
    glVertex3f(b.x, a.y + dy, b.z);
    glVertex3f(b.x, a.y, b.z);
    glVertex3f(b.x - dx, a.y, b.z);
    glEnd();
    glPopMatrix();
}
