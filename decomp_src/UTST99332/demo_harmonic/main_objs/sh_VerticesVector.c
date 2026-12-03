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

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sh_VerticesVector", _ZN2sh14VerticesVector4loadESs);

/* the strings stay in the module's .rodata (asm) */
extern const char D_0017239C[]; /* "data" */
extern const char D_001723A8[]; /* "\n" */
extern const char D_001723AC[]; /* " " */
extern const char D_00172644[]; /* "caching precomputed radiance transfer in file " */
extern const char D_00172674[]; /* " (" */
extern const char D_00172678[]; /* " vertices)\n" */
extern const char D_00172684[]; /* "\tint:1 interreflections " */
extern const char D_001726A0[]; /* "\tsize_t:1 shadow_plane_vertices_offset " */
extern const char D_001726C8[]; /* "\tsize_t:1 shadow_plane_ni " */
extern const char D_001726E4[]; /* "# Precomputed Radiance Transfer data " */
extern const char D_0017270C[]; /* "info\n" */
extern const char D_00172714[]; /* "{\n" */
extern const char D_00172718[]; /* "\tint:1 bands " */
extern const char D_00172728[]; /* "\tint:1 coeffs " */
extern const char D_00172738[]; /* "\tfloat:1 crease " */
extern const char D_0017274C[]; /* "\tint:1 size " */
extern const char D_0017275C[]; /* "\tsize_t:1 shadow_plane_nj " */
extern const char D_00172778[]; /* "}\n" */
extern const char D_0017277C[]; /* "\t" */
extern const char D_00172780[]; /* "float:3 p " */
extern const char D_0017278C[]; /* "float:3 n " */
extern const char D_00172798[]; /* "float:4 c " */
extern const char D_001727A4[]; /* "float:" */
extern const char D_001727AC[]; /* " s " */
extern const char D_001727B0[]; /* "could not open precomputed radiance transfer file " */
static inline void vs_out3(std::fstream &f, const float *p)
{
    f << p[0] << D_001723AC;
    f << p[1] << D_001723AC;
    f << p[2] << D_001723AC;
}
static inline void vs_out4(std::fstream &f, const float *p)
{
    f << p[0] << D_001723AC;
    f << p[1] << D_001723AC;
    f << p[2] << D_001723AC;
    f << p[3] << D_001723AC;
}
void sh::VerticesVector::save(std::string name)
{
    std::fstream f;
    f.open(name.c_str(), std::ios::out);
    if (f.is_open()) {
        common::Log() << D_00172644 << name << D_00172674 << _v.size() << D_00172678;
        unsigned int vi = 0;
        _f1C = _v.size();
        common::Date date;
        f << D_001726E4;
        date.output(f);
        f << D_001723A8;
        f << D_0017270C;
        f << D_00172714;
        f << D_00172718 << 1u << std::endl;
        f << D_00172728 << 4u << std::endl;
        f << D_00172738 << _f14 << std::endl;
        f << D_00172684 << 2u << std::endl;
        f << D_0017274C << _f1C << std::endl;
        f << D_001726A0 << _f20 << std::endl;
        f << D_001726C8 << _f24 << std::endl;
        f << D_0017275C << _f28 << std::endl;
        f << D_00172778;
        f << D_0017239C << std::endl;
        f << D_00172714;
        for (std::vector<Vertex>::iterator v = _v.begin(); v != _v.end(); ++v, ++vi) {
            f << D_0017277C << vi << D_0017277C;
            f << D_00172780;
            vs_out3(f, v->_p);
            f << D_0017277C;
            f << D_0017278C;
            vs_out3(f, v->_n);
            f << D_0017277C;
            f << D_00172798;
            vs_out4(f, v->_c);
            f << D_0017277C;
            f << D_001727A4 << 12u << D_001727AC;
            for (unsigned int j = 0; j < 4; j++) {
                f << v->_sh.r[j] << D_001723AC;
                f << v->_sh.g[j] << D_001723AC;
                f << v->_sh.b[j] << D_001723AC;
            }
            f << std::endl;
        }
        f << D_00172778;
        f.close();
    } else
        common::Log() << D_001727B0 << name << D_001723A8;
}
