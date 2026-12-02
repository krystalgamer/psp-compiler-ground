/* lib/gl_psp/VertexArray.h. Not covered by main.hpp's `#pragma interface`: psp_VertexArrayEdit includes it before
   main.hpp, so the in-class inline clear() is a COMDAT inline there (deferred at the class, emitted after the template
   instances); base.hpp includes it for every other unit. */
#ifndef DEMO_DUCK_DEMO_VERTEXARRAY_HPP
#define DEMO_DUCK_DEMO_VERTEXARRAY_HPP

#include <vector>

namespace common {
namespace common_internal {
void on_error();
void assert_display(const char *, const char *, const char *, const char *, int, const char *, ...);
void clash();
}
}

/* common/assert: " *** error ", expression, file, __PRETTY_FUNCTION__, line, message */
#define VA_ASSERT(c, text, file, pf, line, msg) \
    if (!(c)) { \
        common::common_internal::assert_display(" *** error ", text, file, pf, line, msg); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    }
/* the header's __FILE__ (psp_VertexArrayEdit: the label of the asm-owned string) */
#ifndef VA_H
#define VA_H "../lib/gl_psp/VertexArray.h"
#endif

namespace psp {
typedef unsigned int u_int;
enum PixelFormatBitMask { };
std::string GetPixelFormatBitMaskName(PixelFormatBitMask);
std::string GetPixelFormatBitMaskNameFill(PixelFormatBitMask, bool);
u_int ConvertMaskInternal2Gu(unsigned int);
inline bool IsValidMask(unsigned int _Mask) { return (_Mask & 0xE000) != 0; }
class VertexArray {
public:
    void set_mask(unsigned int);
    void format(unsigned int);
    void import(VertexArray &);
    void DEBUG_printFormat();
    void clear()
    {
        if (_num_vertices == 0) {
            VA_ASSERT(_data.empty(), "_data.empty()", VA_H, __PRETTY_FUNCTION__, 204, " ");
            VA_ASSERT(_vram_addr == 0, "_vram_addr == 0", VA_H, __PRETTY_FUNCTION__, 205, " ");
        } else {
            _data.clear();
            _num_vertices = 0;
            _vram_addr = 0;
            _mask = 0;
            _gu_mask = 0;
        }
    }
    /* data */
    std::vector<unsigned char> _data;   /* 0x00 */
    unsigned int _num_vertices;         /* 0x0C */
    unsigned int _vram_addr;            /* 0x10 */
    unsigned int _mask;                 /* 0x14 */
    u_int _gu_mask;                     /* 0x18 */
};
}

#endif
