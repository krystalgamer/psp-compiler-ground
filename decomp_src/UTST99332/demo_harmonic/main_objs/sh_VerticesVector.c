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
extern const char D_0017235C[]; /* "couldn't open the precomputed radiance transfer file\n" */
extern const char D_00172394[]; /* "info" */
extern const char D_0017239C[]; /* "data" */
extern const char D_001723A4[]; /* "{" */
extern const char D_001723A8[]; /* "\n" */
extern const char D_001723AC[]; /* " " */
extern const char D_001723B0[]; /* "bands" */
extern const char D_001723B8[]; /* "coeffs" */
extern const char D_001723C0[]; /* "number of bands doesn't match\n" */
extern const char D_001723E0[]; /* "read _bands=" */
extern const char D_001723F0[]; /* "interreflections" */
extern const char D_00172404[]; /* " *** warning " */
extern const char D_00172414[]; /* "_info._coeffs == sh::Vector::COEFF_SIZE" */
extern const char D_0017243C[]; /* "../lib/sh/prt_data.cpp" */
extern const char D_00172454[]; /* "read _coeffs=" */
extern const char D_00172464[]; /* "crease" */
extern const char D_0017246C[]; /* "number of interreflections passes doesn't match\n" */
extern const char D_001724A0[]; /* "read _interreflections=" */
extern const char D_001724B8[]; /* "size" */
extern const char D_001724C0[]; /* "read _crease=" */
extern const char D_001724D0[]; /* "crease angle doesn't match\n" */
extern const char D_001724EC[]; /* "shadow_plane_vertices_offset" */
extern const char D_0017250C[]; /* "read _vertices_size=" */
extern const char D_00172524[]; /* "shadow_plane_ni" */
extern const char D_00172534[]; /* "read shadow_plane_vertices_offset=" */
extern const char D_00172558[]; /* "shadow_plane_nj" */
extern const char D_00172568[]; /* "read shadow_plane_ni=" */
extern const char D_00172580[]; /* "read shadow_plane_nj=" */
extern const char D_00172598[]; /* "}" */
extern const char D_0017259C[]; /* " *** error " */
extern const char D_001725A8[]; /* "parser.is_equal(\"}\")" */
extern const char D_001725C0[]; /* "load cached sh lightings\n" */
extern const char D_001725DC[]; /* "float" */
extern const char D_001725E4[]; /* "vi == parser.get<size_t>()" */
extern const char D_00172600[]; /* "3" */
extern const char D_00172604[]; /* "p" */
extern const char D_00172608[]; /* "n" */
extern const char D_0017260C[]; /* "4" */
extern const char D_00172610[]; /* "c" */
extern const char D_00172614[]; /* "_info._coeffs * 3 == parser.get<size_t>()" */
extern const char D_00172640[]; /* "s" */
extern const char vv_pf[] __asm__("_ZZN2sh14VerticesVector4loadESsE19__PRETTY_FUNCTION__");
#define VV_WARN(c, expr, line) \
    if (!(c)) { \
        common::common_internal::assert_display(D_00172404, expr, D_0017243C, vv_pf, line, D_001723AC); \
        common::common_internal::on_warning(); \
    }
#define VV_ASSERT(c, expr, line) \
    if (!(c)) { \
        common::common_internal::assert_display(D_0017259C, expr, D_0017243C, vv_pf, line, D_001723AC); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    }
inline FieldParser::~FieldParser() {}
bool sh::VerticesVector::load(std::string name)
{
    FieldParser parser(name.c_str());
    if (!parser.ready()) {
        common::Log() << D_0017235C;
        return false;
    }
    parser.preprocess();
    while (parser.step()) {
        if (parser.is_equal(D_00172394)) {
            parser.step_assert(D_001723A4);
            FieldParser::Field f;
            while (parser.step_field(f)) {
                if (parser.is_equal(D_001723B0)) {
                    parser.step();
                    _fC = parser.get<int>();
                    if (_fC != 1)
                        common::Log() << D_001723C0;
                    common::Log() << D_001723E0 << _fC << D_001723A8;
                } else if (parser.is_equal(D_001723B8)) {
                    parser.step();
                    _f10 = parser.get<int>();
                    VV_WARN(_f10 == 4, D_00172414, 0x42);
                    common::Log() << D_00172454 << _f10 << D_001723A8;
                } else if (parser.is_equal(D_001723F0)) {
                    parser.step();
                    _f18 = parser.get<int>();
                    if (_f18 != 2)
                        common::Log() << D_0017246C;
                    common::Log() << D_001724A0 << _f18 << D_001723A8;
                } else if (parser.is_equal(D_00172464)) {
                    parser.step();
                    _f14 = parser.get<float>();
                    if (_f14 != _f14)
                        common::Log() << D_001724D0;
                    common::Log() << D_001724C0 << _f14 << D_001723A8;
                } else if (parser.is_equal(D_001724B8)) {
                    parser.step();
                    _f1C = parser.get<unsigned int>();
                    common::Log() << D_0017250C << _f1C << D_001723A8;
                    _v.resize(_f1C);
                } else if (parser.is_equal(D_001724EC)) {
                    parser.step();
                    _f20 = parser.get<unsigned int>();
                    common::Log() << D_00172534 << _f20 << D_001723A8;
                } else if (parser.is_equal(D_00172524)) {
                    parser.step();
                    _f24 = parser.get<unsigned int>();
                    common::Log() << D_00172568 << _f24 << D_001723A8;
                } else if (parser.is_equal(D_00172558)) {
                    parser.step();
                    _f28 = parser.get<unsigned int>();
                    common::Log() << D_00172580 << _f28 << D_001723A8;
                } else
                    parser.skip(f);
            }
            VV_ASSERT(parser.is_equal(D_00172598), D_001725A8, 0x87);
        } else if (parser.is_equal(D_0017239C)) {
            common::Log() << D_001725C0;
            parser.step_assert(D_001723A4);
            unsigned int vi = 0;
            /* STAND-IN: vi lives in memory in the original (address taken); the cause is unknown */
            unsigned int *pvi = &vi;
            for (std::vector<Vertex>::iterator v = _v.begin(); v != _v.end(); ++v, ++vi) {
                parser.step();
                VV_ASSERT(*pvi == parser.get<unsigned int>(), D_001725E4, 0x99);
                parser.step_assert(D_001725DC);
                parser.step_assert(D_00172600);
                parser.step_assert(D_00172604);
                parser.step();
                v->_p[0] = parser.get<float>();
                parser.step();
                v->_p[1] = parser.get<float>();
                parser.step();
                v->_p[2] = parser.get<float>();
                parser.step_assert(D_001725DC);
                parser.step_assert(D_00172600);
                parser.step_assert(D_00172608);
                parser.step();
                v->_n[0] = parser.get<float>();
                parser.step();
                v->_n[1] = parser.get<float>();
                parser.step();
                v->_n[2] = parser.get<float>();
                parser.step_assert(D_001725DC);
                parser.step_assert(D_0017260C);
                parser.step_assert(D_00172610);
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
                parser.step_assert(D_001725DC);
                parser.step();
                VV_ASSERT(_f10 * 3 == parser.get<unsigned int>(), D_00172614, 0xB6);
                parser.step_assert(D_00172640);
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
            parser.step_assert(D_00172598);
        }
    }
    return true;
}

#include <fstream>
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
            vs_out3(f, v->_p.f);
            f << D_0017277C;
            f << D_0017278C;
            vs_out3(f, v->_n.f);
            f << D_0017277C;
            f << D_00172798;
            vs_out4(f, v->_c.f);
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
