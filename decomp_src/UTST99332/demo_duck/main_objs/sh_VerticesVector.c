/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#include "../main.hpp"
#include <fstream>

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN2sh14VerticesVector4loadESs\n_GLOBAL__I__ZN2sh14VerticesVector4loadESs = _GLOBAL__I__ZN2sh14VerticesVector4loadESs__asm");
__asm__(".globl _GLOBAL__D__ZN2sh14VerticesVector4loadESs\n_GLOBAL__D__ZN2sh14VerticesVector4loadESs = _GLOBAL__D__ZN2sh14VerticesVector4loadESs__asm");

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/sh_VerticesVector", _ZN2sh14VerticesVector4loadESs);

/* the strings stay in the module's .rodata (asm) */
extern const char D_001752C4[]; /* "data" */
extern const char D_001752D0[]; /* "\n" */
extern const char D_001752D4[]; /* " " */
extern const char D_0017556C[]; /* "caching precomputed radiance transfer in file " */
extern const char D_0017559C[]; /* " (" */
extern const char D_001755A0[]; /* " vertices)\n" */
extern const char D_001755AC[]; /* "\tint:1 interreflections " */
extern const char D_001755C8[]; /* "\tsize_t:1 shadow_plane_vertices_offset " */
extern const char D_001755F0[]; /* "\tsize_t:1 shadow_plane_ni " */
extern const char D_0017560C[]; /* "# Precomputed Radiance Transfer data " */
extern const char D_00175634[]; /* "info\n" */
extern const char D_0017563C[]; /* "{\n" */
extern const char D_00175640[]; /* "\tint:1 bands " */
extern const char D_00175650[]; /* "\tint:1 coeffs " */
extern const char D_00175660[]; /* "\tfloat:1 crease " */
extern const char D_00175674[]; /* "\tint:1 size " */
extern const char D_00175684[]; /* "\tsize_t:1 shadow_plane_nj " */
extern const char D_001756A0[]; /* "}\n" */
extern const char D_001756A4[]; /* "\t" */
extern const char D_001756A8[]; /* "float:3 p " */
extern const char D_001756B4[]; /* "float:3 n " */
extern const char D_001756C0[]; /* "float:4 c " */
extern const char D_001756CC[]; /* "float:" */
extern const char D_001756D4[]; /* " s " */
extern const char D_001756D8[]; /* "could not open precomputed radiance transfer file " */
static inline void vs_out3(std::fstream &f, const float *p)
{
    f << p[0] << D_001752D4;
    f << p[1] << D_001752D4;
    f << p[2] << D_001752D4;
}
static inline void vs_out4(std::fstream &f, const float *p)
{
    f << p[0] << D_001752D4;
    f << p[1] << D_001752D4;
    f << p[2] << D_001752D4;
    f << p[3] << D_001752D4;
}
void sh::VerticesVector::save(std::string name)
{
    std::fstream f;
    f.open(name.c_str(), std::ios::out);
    if (f.is_open()) {
        common::Log() << D_0017556C << name << D_0017559C << _v.size() << D_001755A0;
        unsigned int vi = 0;
        _f1C = _v.size();
        common::Date date;
        f << D_0017560C;
        date.output(f);
        f << D_001752D0;
        f << D_00175634;
        f << D_0017563C;
        f << D_00175640 << 1u << std::endl;
        f << D_00175650 << 4u << std::endl;
        f << D_00175660 << _f14 << std::endl;
        f << D_001755AC << 2u << std::endl;
        f << D_00175674 << _f1C << std::endl;
        f << D_001755C8 << _f20 << std::endl;
        f << D_001755F0 << _f24 << std::endl;
        f << D_00175684 << _f28 << std::endl;
        f << D_001756A0;
        f << D_001752C4 << std::endl;
        f << D_0017563C;
        for (std::vector<Vertex>::iterator v = _v.begin(); v != _v.end(); ++v, ++vi) {
            f << D_001756A4 << vi << D_001756A4;
            f << D_001756A8;
            vs_out3(f, v->_p);
            f << D_001756A4;
            f << D_001756B4;
            vs_out3(f, v->_n);
            f << D_001756A4;
            f << D_001756C0;
            vs_out4(f, v->_c);
            f << D_001756A4;
            f << D_001756CC << 12u << D_001756D4;
            for (unsigned int j = 0; j < 4; j++) {
                f << v->_sh.r[j] << D_001752D4;
                f << v->_sh.g[j] << D_001752D4;
                f << v->_sh.b[j] << D_001752D4;
            }
            f << std::endl;
        }
        f << D_001756A0;
        f.close();
    } else
        common::Log() << D_001756D8 << name << D_001752D0;
}
