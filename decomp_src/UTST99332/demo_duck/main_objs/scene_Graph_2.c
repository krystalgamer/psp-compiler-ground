/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#include "../main.hpp"
#include <fstream>

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN5scene5Graph10dot_outputESs");
__asm__(".globl _GLOBAL__D__ZN5scene5Graph10dot_outputESs");

extern "C" const char D_00169D7C[], D_00169D88[], D_00169D90[], D_00169D98[], D_00169DF4[], D_00169E20[], D_00169E24[], D_00169E30[], D_00169DDC[], D_00169E3C[], D_00169E4C[], D_00169E54[], D_00169DD0[], D_00169DAC[];

extern "C" const char D_00169CDC[], D_00169CE8[], D_00169CF4[], D_00169CF8[], D_00169D04[], D_00169D08[], D_00169D3C[],
    D_00169D48[], D_00169D50[], D_00169D54[];
extern const char graph_dot_output_name[] __asm__("_ZZN5scene5Graph10dot_outputESsE19__PRETTY_FUNCTION__");
/* STAND-IN: the original tests `!valid` as an int value, valid()'s result built by if-conversion (movn); the header's
   handle::valid() (asserts) threads the branches */
template<class T> static inline bool gdo_valid(const common::handle<T> &h)
{
    bool r = false;
    if (h.d)
        if (h.get())
            r = true;
    return r;
}
void scene::Graph::dot_output(std::string s)
{
    common::Log() << D_00169CE8 << graph_dot_output_name << D_00169CF4 << s << D_00169CDC;
    std::fstream f;
    f.open(s.c_str(), std::ios::out);
    if (f.is_open()) {
        f << D_00169CF8 << std::endl;
        f << D_00169D04 << std::endl;
        {
            common::handle<Group> r = _root;
            r->dot_output(f);
        }
        for (NodeMultiMap::iterator i = _mapO.begin(); i != _mapO.end(); ++i)
        {
            int invalid = !gdo_valid(i->second);
            if (invalid)
                continue;
            i->second->dot_output(f);
        }
        f << D_00169D08 << std::endl;
        f << D_00169D3C;
        f << D_00169D48;
        f << D_00169D50 << std::endl;
        f << D_00169D54 << std::endl;
        f.close();
    }
}

extern "C" const char D_00169D48[], D_00169D58[], D_00169DB0[], D_00169DCC[], D_00169D9C[];
void scene::Group::dot_output(std::ostream &o)
{
    output_string(o, getName(), true);
    o << D_00169D58 << D_00169D7C << (isMapped() ? D_00169D88 : D_00169D90) << D_00169D98 << std::endl;
    for (std::list<common::handle<Node> >::iterator i = _children.begin(); i != _children.end(); ++i) {
        output_string(o, getName(), true);
        if (i->valid()) {
            o << D_00169DAC;
            output_string(o, (*i)->getName(), true);
            o << D_00169DCC << std::endl;
        } else {
            o << D_00169D9C << NULL_COLOR << D_00169D7C << NULL_COLOR << D_00169D98 << std::endl;
            output_string(o, getName(), true);
            o << D_00169DAC << D_00169D48 << std::endl;
            o << D_00169DB0 << std::endl;
            o << D_00169D9C << DEFAULT_COLOR << D_00169D7C << DEFAULT_COLOR << D_00169D98 << std::endl;
        }
    }
}

void scene::Material::dot_output(std::ostream &o)
{
    std::string color = D_00169DD0;
    std::string fontcolor = D_00169DD0;
    output_string(o, getName(), true);
    o << D_00169DDC << color << D_00169D7C << (isMapped() ? D_00169D88 : D_00169D90) << D_00169D98 << std::endl;
}

void scene::Node::dot_output(std::ostream &o)
{
    output_string(o, getName(), true);
    o << D_00169DF4 << D_00169D7C << (isMapped() ? D_00169D88 : D_00169D90) << D_00169D98 << std::endl;
}

void scene::Node::output_string(std::ostream &o, const std::string &s, bool quote)
{
    const char *p = s.c_str();
    if (quote)
        o << D_00169E24;
    for (; *p; p++) {
        if (*p == '\\')
            o << D_00169E20;
        else
            o << *p;
    }
    if (quote)
        o << D_00169E24;
}

/* the pass list's initializer stays in the module's .rodata */
struct ShapePasses {
    scene::Pass p[2];
};
extern "C" const ShapePasses D_00169E28;
INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/scene_Graph_2", _ZN5scene5Shape10dot_outputERSo);

void scene::Texture::dot_output(std::ostream &o)
{
    std::string color = D_00169E30;
    std::string fontcolor = D_00169E30;
    output_string(o, getName(), true);
    o << D_00169DDC << color << D_00169D7C << fontcolor << D_00169E3C;
    output_string(o, getName(), false);
    o << D_00169E4C;
    output_string(o, getPath(), false);
    o << D_00169E54 << std::endl;
}

extern "C" const char D_00169E58[], D_00169D9C[], D_00169E88[], D_00169E90[], D_00169EA8[];
void scene::DefaultShader::dot_output(std::ostream &o)
{
    output_string(o, getName(), true);
    o << D_00169E58 << D_00169D7C << (isMapped() ? D_00169D88 : D_00169D90) << D_00169D98 << std::endl;
    std::string tex_color = D_00169E30;
    std::string tex_fontcolor = D_00169E30;
    std::string mat_color = D_00169DD0;
    std::string mat_fontcolor = D_00169DD0;
    int no_material = !gdo_valid(_material);
    if (no_material) {
        o << D_00169D9C << NULL_COLOR << D_00169D7C << NULL_COLOR << D_00169D98 << std::endl;
        output_string(o, getName(), true);
        o << D_00169E88 << std::endl;
        o << D_00169E90 << std::endl;
    } else {
        o << D_00169D9C << mat_color << D_00169D7C << mat_fontcolor << D_00169D98 << std::endl;
        output_string(o, getName(), true);
        o << D_00169DAC;
        output_string(o, _material->getName(), true);
        o << D_00169E90 << std::endl;
    }
    int no_texture = !gdo_valid(_texture);
    if (no_texture) {
        o << D_00169D9C << NULL_COLOR << D_00169D7C << NULL_COLOR << D_00169D98 << std::endl;
        output_string(o, getName(), true);
        o << D_00169E88 << std::endl;
        o << D_00169EA8 << std::endl;
    } else {
        o << D_00169D9C << tex_color << D_00169D7C << tex_fontcolor << D_00169D98 << std::endl;
        output_string(o, getName(), true);
        o << D_00169DAC;
        output_string(o, _texture->getName(), true);
        o << D_00169EA8 << std::endl;
    }
    o << D_00169D9C << DEFAULT_COLOR << D_00169D7C << DEFAULT_COLOR << D_00169D98 << std::endl;
}
