/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"

/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })

unsigned int *iI3dGuDrawSpline_PSP_6ADC0(unsigned int *p, int vtype, int ucount, int vcount, int uedge, int vedge, unsigned int indices, unsigned int vertices)
{
    unsigned int v;
    p[0] = 0x12000000 | vtype;
    p[1] = 0x10000000 | __builtin_allegrex_ext(vertices, 8, 20);
    p += 2;
    if (indices) {
        v = I3D_INS(0x02000000, indices, 0, 24);
        *p++ = v;
    }
    v = I3D_INS(0x01000000, vertices, 0, 24);
    p[0] = v;
    v = I3D_INS(0x06000000 | ucount, vcount, 8, 8);
    v = I3D_INS(v, uedge, 16, 2);
    v = I3D_INS(v, vedge, 18, 2);
    p[1] = v;
    return p + 2;
}
