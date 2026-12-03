/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#define SH_VERTEX_CTOR_INLINE
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor (keyed to load) */
__asm__(".globl _GLOBAL__I__ZN2sh14VerticesVector4loadESs");
__asm__(".globl _GLOBAL__D__ZN2sh14VerticesVector4loadESs");

/* the strings stay in the module's .rodata (asm) */
extern const char D_00175284[]; /* "couldn't open the precomputed radiance transfer file\n" */
extern const char D_001752BC[]; /* "info" */
extern const char D_001752C4[]; /* "data" */
extern const char D_001752CC[]; /* "{" */
extern const char D_001752D0[]; /* "\n" */
extern const char D_001752D4[]; /* " " */
extern const char D_001752D8[]; /* "bands" */
extern const char D_001752E0[]; /* "coeffs" */
extern const char D_001752E8[]; /* "number of bands doesn't match\n" */
extern const char D_00175308[]; /* "read _bands=" */
extern const char D_00175318[]; /* "interreflections" */
extern const char D_0017532C[]; /* " *** warning " */
extern const char D_0017533C[]; /* "_info._coeffs == sh::Vector::COEFF_SIZE" */
extern const char D_00175364[]; /* "../lib/sh/prt_data.cpp" */
extern const char D_0017537C[]; /* "read _coeffs=" */
extern const char D_0017538C[]; /* "crease" */
extern const char D_00175394[]; /* "number of interreflections passes doesn't match\n" */
extern const char D_001753C8[]; /* "read _interreflections=" */
extern const char D_001753E0[]; /* "size" */
extern const char D_001753E8[]; /* "read _crease=" */
extern const char D_001753F8[]; /* "crease angle doesn't match\n" */
extern const char D_00175414[]; /* "shadow_plane_vertices_offset" */
extern const char D_00175434[]; /* "read _vertices_size=" */
extern const char D_0017544C[]; /* "shadow_plane_ni" */
extern const char D_0017545C[]; /* "read shadow_plane_vertices_offset=" */
extern const char D_00175480[]; /* "shadow_plane_nj" */
extern const char D_00175490[]; /* "read shadow_plane_ni=" */
extern const char D_001754A8[]; /* "read shadow_plane_nj=" */
extern const char D_001754C0[]; /* "}" */
extern const char D_001754C4[]; /* " *** error " */
extern const char D_001754D0[]; /* "parser.is_equal(\"}\")" */
extern const char D_001754E8[]; /* "load cached sh lightings\n" */
extern const char D_00175504[]; /* "float" */
extern const char D_0017550C[]; /* "vi == parser.get<size_t>()" */
extern const char D_00175528[]; /* "3" */
extern const char D_0017552C[]; /* "p" */
extern const char D_00175530[]; /* "n" */
extern const char D_00175534[]; /* "4" */
extern const char D_00175538[]; /* "c" */
extern const char D_0017553C[]; /* "_info._coeffs * 3 == parser.get<size_t>()" */
extern const char D_00175568[]; /* "s" */
extern const char vv_pf[] __asm__("_ZZN2sh14VerticesVector4loadESsE19__PRETTY_FUNCTION__");
#define VV_WARN(c, expr, line) \
    if (!(c)) { \
        common::common_internal::assert_display(D_0017532C, expr, D_00175364, vv_pf, line, D_001752D4); \
        common::common_internal::on_warning(); \
    }
#define VV_ASSERT(c, expr, line) \
    if (!(c)) { \
        common::common_internal::assert_display(D_001754C4, expr, D_00175364, vv_pf, line, D_001752D4); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    }
inline FieldParser::~FieldParser() {}
bool sh::VerticesVector::load(std::string name)
{
    FieldParser parser(name.c_str());
    if (!parser.ready()) {
        common::Log() << D_00175284;
        return false;
    }
    parser.preprocess();
    while (parser.step()) {
        if (parser.is_equal(D_001752BC)) {
            parser.step_assert(D_001752CC);
            FieldParser::Field f;
            while (parser.step_field(f)) {
                if (parser.is_equal(D_001752D8)) {
                    parser.step();
                    _fC = parser.get<int>();
                    if (_fC != 1)
                        common::Log() << D_001752E8;
                    common::Log() << D_00175308 << _fC << D_001752D0;
                } else if (parser.is_equal(D_001752E0)) {
                    parser.step();
                    _f10 = parser.get<int>();
                    VV_WARN(_f10 == 4, D_0017533C, 0x42);
                    common::Log() << D_0017537C << _f10 << D_001752D0;
                } else if (parser.is_equal(D_00175318)) {
                    parser.step();
                    _f18 = parser.get<int>();
                    if (_f18 != 2)
                        common::Log() << D_00175394;
                    common::Log() << D_001753C8 << _f18 << D_001752D0;
                } else if (parser.is_equal(D_0017538C)) {
                    parser.step();
                    _f14 = parser.get<float>();
                    if (_f14 != _f14)
                        common::Log() << D_001753F8;
                    common::Log() << D_001753E8 << _f14 << D_001752D0;
                } else if (parser.is_equal(D_001753E0)) {
                    parser.step();
                    _f1C = parser.get<unsigned int>();
                    common::Log() << D_00175434 << _f1C << D_001752D0;
                    _v.resize(_f1C);
                } else if (parser.is_equal(D_00175414)) {
                    parser.step();
                    _f20 = parser.get<unsigned int>();
                    common::Log() << D_0017545C << _f20 << D_001752D0;
                } else if (parser.is_equal(D_0017544C)) {
                    parser.step();
                    _f24 = parser.get<unsigned int>();
                    common::Log() << D_00175490 << _f24 << D_001752D0;
                } else if (parser.is_equal(D_00175480)) {
                    parser.step();
                    _f28 = parser.get<unsigned int>();
                    common::Log() << D_001754A8 << _f28 << D_001752D0;
                } else
                    parser.skip(f);
            }
            VV_ASSERT(parser.is_equal(D_001754C0), D_001754D0, 0x87);
        } else if (parser.is_equal(D_001752C4)) {
            common::Log() << D_001754E8;
            parser.step_assert(D_001752CC);
            unsigned int vi = 0;
            /* STAND-IN: vi lives in memory in the original (address taken); the cause is unknown */
            unsigned int *pvi = &vi;
            for (std::vector<Vertex>::iterator v = _v.begin(); v != _v.end(); ++v, ++vi) {
                parser.step();
                VV_ASSERT(*pvi == parser.get<unsigned int>(), D_0017550C, 0x99);
                parser.step_assert(D_00175504);
                parser.step_assert(D_00175528);
                parser.step_assert(D_0017552C);
                parser.step();
                v->_p[0] = parser.get<float>();
                parser.step();
                v->_p[1] = parser.get<float>();
                parser.step();
                v->_p[2] = parser.get<float>();
                parser.step_assert(D_00175504);
                parser.step_assert(D_00175528);
                parser.step_assert(D_00175530);
                parser.step();
                v->_n[0] = parser.get<float>();
                parser.step();
                v->_n[1] = parser.get<float>();
                parser.step();
                v->_n[2] = parser.get<float>();
                parser.step_assert(D_00175504);
                parser.step_assert(D_00175534);
                parser.step_assert(D_00175538);
                parser.step();
                v->_c[0] = parser.get<float>();
                parser.step();
                v->_c[1] = parser.get<float>();
                parser.step();
                v->_c[2] = parser.get<float>();
                parser.step();
                v->_c[3] = parser.get<float>();
                float *pr = v->_sh.r.v;
                float *pg = v->_sh.g.v;
                float *pb = v->_sh.b.v;
                pr[0] = 0;
                pr[1] = 0;
                pr[2] = 0;
                pr[3] = 0;
                pg[0] = 0;
                pg[1] = 0;
                pg[2] = 0;
                pg[3] = 0;
                pb[0] = 0;
                pb[1] = 0;
                pb[2] = 0;
                pb[3] = 0;
                parser.step_assert(D_00175504);
                parser.step();
                VV_ASSERT(_f10 * 3 == parser.get<unsigned int>(), D_0017553C, 0xB6);
                parser.step_assert(D_00175568);
                for (unsigned int j = 0; j != _f10; j++) {
                    parser.step();
                    float r = parser.get<float>();
                    if (j < 4)
                        pr[j] = r;
                    parser.step();
                    float g = parser.get<float>();
                    if (j < 4)
                        pg[j] = g;
                    parser.step();
                    float b = parser.get<float>();
                    if (j < 4)
                        pb[j] = b;
                }
            }
            parser.step_assert(D_001754C0);
        }
    }
    return true;
}

#include <fstream>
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
            vs_out3(f, v->_p.f);
            f << D_001756A4;
            f << D_001756B4;
            vs_out3(f, v->_n.f);
            f << D_001756A4;
            f << D_001756C0;
            vs_out4(f, v->_c.f);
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
