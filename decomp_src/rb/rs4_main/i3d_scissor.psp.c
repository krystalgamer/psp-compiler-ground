/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK iI3dGuDrawSpline_PSP_6ADC0();               /* extern */
typedef union {
    unsigned int w;
    struct { unsigned int b0:8, b1:8, b2:8, cmd:8; } f8;
} I3dGeCmd;


extern int g_I3dGuEmuWork[];
/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })

extern const unsigned int D_00109620[];
extern const unsigned int D_00109630[];
int CalculateVertexSize(unsigned int vtype, int *pflags, unsigned int *palign) {
    unsigned int a = D_00109620[vtype & 3];
    unsigned int c = D_00109630[(vtype & 0x1C) >> 2];
    unsigned int n = D_00109620[(vtype >> 5) & 3];
    unsigned int p = D_00109620[(vtype >> 7) & 3];
    unsigned int t = a;
    unsigned int m;
    int size;
    int f = 0x180;
    if (a < c) a = c;
    if (a < n) a = n;
    if (a < p) a = p;
    m = a - 1;
    size = t * 2;
    if (size & m) size = (size + m) & ~m;
    size += c;
    if (size & m) size = (size + m) & ~m;
    size += n * 3;
    if (size & m) size = (size + m) & ~m;
    size += p * 3;
    if (size & m) size = (size + m) & ~m;
    if (t) f = 0x183;
    if (c) f |= 0x1C;
    if (n) f |= 0x60;
    if (pflags) *pflags = f;
    if (palign) *palign = a;
    return size;
}

int ClipCheck(float *clip)
{
	__asm__ volatile(
		".set noreorder\n"
		"lv.q C000.q,0($4)\n"
		"vabs.s S100.s,S003.s\n"
		"vpfxt x,x,x,0\n"
		"vcmp.t GT,C000.t,C100.t\n"
		"vsync\n"
		"mfvc $6,$131\n"
		"andi $2,$6,0x7\n"
		"vpfxt -x,-x,-x,0\n"
		"vcmp.t LT,C000.t,C100.t\n"
		"vsync\n"
		"mfvc $6,$131\n"
		"ins $2,$6,0x3,0x3\n"
		".set reorder\n"
		: : : "memory");
}

void ScissorInter(void *out, void *b, void *a, float t)
{
	__asm__ volatile(
		"mfc1 $2,$f12\n"
		"lv.q C100.q,0($5)\n"
		"lv.q C110.q,16($5)\n"
		"lv.q C120.q,32($5)\n"
		"lv.q C130.q,48($5)\n"
		"mtv $2,S030.s\n"
		"vmscl.q M100.q,M100.q,S030.s\n"
		"lv.q C200.q,0($6)\n"
		"lv.q C210.q,16($6)\n"
		"lv.q C220.q,32($6)\n"
		"lv.q C230.q,48($6)\n"
		"vocp.s S031.s,S030.s\n"
		"vmscl.q M200.q,M200.q,S031.s\n"
		"vadd.q C100.q,C100.q,C200.q\n"
		"vadd.q C110.q,C110.q,C210.q\n"
		"vadd.q C120.q,C120.q,C220.q\n"
		"vadd.q C130.q,C130.q,C230.q\n"
		"lv.q C200.q,64($5)\n"
		"lv.q C210.q,64($6)\n"
		"vscl.q C200.q,C200.q,S030.s\n"
		"vscl.q C210.q,C210.q,S031.s\n"
		"vadd.q C200.q,C200.q,C210.q\n"
		"sv.q C100.q,0($4)\n"
		"sv.q C110.q,16($4)\n"
		"sv.q C120.q,32($4)\n"
		"sv.q C130.q,48($4)\n"
		"sv.q C200.q,64($4)\n"
		: : : "memory");
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_scissor.psp", DrawScissorTriangle);

void *memcpy(void *, const void *, unsigned int);
extern const float D_00109610;
extern const float D_00109614;
#define I3D_CVT3(ld, st, src, dst, k) \
	__asm__ volatile( \
		ld " $10,0(%0)\n" \
		ld " $11," #st "(%0)\n" \
		ld " $12,2*" #st "(%0)\n" \
		"mtc1 $10,$f0\n" \
		"mtc1 $11,$f1\n" \
		"mtc1 $12,$f2\n" \
		"cvt.s.w $f0,$f0\n" \
		"cvt.s.w $f1,$f1\n" \
		"cvt.s.w $f2,$f2\n" \
		"mul.s $f0,$f0,%2\n" \
		"mul.s $f1,$f1,%2\n" \
		"mul.s $f2,$f2,%2\n" \
		"swc1 $f0,0(%1)\n" \
		"swc1 $f1,4(%1)\n" \
		"swc1 $f2,8(%1)\n" \
		: : "r"(src), "r"(dst), "f"(k) : "$10", "$11", "$12", "$f0", "$f1", "$f2", "memory")
unsigned int ConvertToFloat(float *dst, unsigned int src, int n, int type, unsigned char uns)
{
	if (uns) {
		switch (type) {
		case 0:
			break;
		case 1:
			I3D_CVT3("lbu", 1, src, dst, D_00109610);
			src += n;
			break;
		case 2:
			I3D_CVT3("lhu", 2, src, dst, D_00109614);
			src += n * 2;
			break;
		case 3:
			memcpy(dst, (void *)src, n * 4);
			src += n * 4;
			break;
		}
	} else {
		switch (type) {
		case 0:
			break;
		case 1:
			I3D_CVT3("lb", 1, src, dst, D_00109610);
			src += n;
			break;
		case 2:
			I3D_CVT3("lh", 2, src, dst, D_00109614);
			src += n * 2;
			break;
		case 3:
			memcpy(dst, (void *)src, n * 4);
			src += n * 4;
			break;
		}
	}
	return src;
}
const float D_00109610 = 1.0f / 128.0f;
const float D_00109614 = 1.0f / 32768.0f;

void ColorFromRGB565(float *c, unsigned short v, float a);
void ColorFromRGBA5551(float *c, unsigned short v, float a);
void ColorFromRGBA4444(float *c, unsigned short v);
extern const float D_00109618;
extern const float D_0010961C;
unsigned int ConvertColor(float *c, unsigned int src, int fmt)
{
	switch (fmt) {
	case 4:
		ColorFromRGB565(c, *(unsigned short *)src, D_00109618);
		src += 2;
		break;
	case 5:
		ColorFromRGBA5551(c, *(unsigned short *)src, D_00109618);
		src += 2;
		break;
	case 6:
		ColorFromRGBA4444(c, *(unsigned short *)src);
		src += 2;
		break;
	case 7:
		/* asm block: fixed $10-$13/$f0-$f3 and grouped loads as in the original */
		__asm__ volatile(
			"lbu $10,0(%0)\n"
			"lbu $11,1(%0)\n"
			"lbu $12,2(%0)\n"
			"lbu $13,3(%0)\n"
			"mtc1 $10,$f0\n"
			"mtc1 $11,$f1\n"
			"mtc1 $12,$f2\n"
			"mtc1 $13,$f3\n"
			"cvt.s.w $f0,$f0\n"
			"cvt.s.w $f1,$f1\n"
			"cvt.s.w $f2,$f2\n"
			"cvt.s.w $f3,$f3\n"
			"mul.s $f0,$f0,%2\n"
			"mul.s $f1,$f1,%2\n"
			"mul.s $f2,$f2,%2\n"
			"mul.s $f3,$f3,%2\n"
			"swc1 $f0,0(%1)\n"
			"swc1 $f1,4(%1)\n"
			"swc1 $f2,8(%1)\n"
			"swc1 $f3,12(%1)\n"
			: : "r"(src), "r"(c), "f"(D_0010961C) : "$10", "$11", "$12", "$13", "$f0", "$f1", "$f2", "$f3", "memory");
		src += 4;
		break;
	}
	return src;
}
const float D_00109618 = 1.0f;
const float D_0010961C = 1.0f / 255.0f;

void ConvertToScissorVertex(float *v, unsigned int src, unsigned int vtype, int align)
{
	align--;
	src = ConvertToFloat(v + 8, src, 2, vtype & 3, 1);
	src = (src + align) & ~align;
	src = ConvertColor(v + 12, src, (vtype >> 2) & 7);
	src = (src + align) & ~align;
	ConvertToFloat(v + 4, src, 3, (vtype >> 5) & 3, 0);
}

void PreCheck()
{
	__asm__ volatile(
		"ins $6,$0,0x0,0x2\n"
		"addu $5,$5,$6\n"
		"lw $7,-12($5)\n"
		"lw $8,-8($5)\n"
		"lw $9,-4($5)\n"
		"mtv $7,S200.s\n"
		"mtv $8,S201.s\n"
		"mtv $9,S202.s\n"
		"vone.s S203.s\n"
		"vtfm4.q C000.q,E300.q,C200.q\n"
		"sv.q C200.q,0($4)\n"
		"sv.q C000.q,64($4)\n"
		"vabs.s S100.s,S003.s\n"
		"vpfxt x,x,x,0\n"
		"vcmp.t GT,C000.t,C100.t\n"
		"vsync\n"
		"mfvc $6,$131\n"
		"andi $2,$6,0x7\n"
		"vpfxt -x,-x,-x,0\n"
		"vcmp.t LT,C000.t,C100.t\n"
		"vsync\n"
		"mfvc $6,$131\n"
		"ins $2,$6,0x3,0x3\n"
		"andi $2,$2,0xff\n"
		: : : "memory");
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_scissor.psp", DrawScissorTriangles);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_scissor.psp", D_00109620);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_scissor.psp", D_00109630);

unsigned int *DrawScissorTriangles(unsigned int *p, int sc, int prim, unsigned int vtype, int count, unsigned int idx, unsigned int verts);
static inline unsigned int *I3dDrawArrayNoScissor_(unsigned int *p, int prim, unsigned int vtype, int count, unsigned int idx, unsigned int verts)
{
	if (vtype != 0) { *p = 0x12000000 | vtype; p++; }
	*p = 0x10000000 | __builtin_allegrex_ext(verts, 8, 20); p++;
	if (idx != 0) { *p = 0x02000000 | __builtin_allegrex_ext(idx, 0, 24); p++; }
	*p = 0x01000000 | __builtin_allegrex_ext(verts, 0, 24); p++;
	*p = 0x04000000 | (prim << 16) | count; p++;
	return p;
}
unsigned int *I3dDrawArrayWithScissor_PSP(unsigned int *p, int sc, int prim, unsigned int vtype, int count, unsigned int idx, unsigned int verts)
{
	if (vtype & 0x9DC000) goto noscissor;
	switch (prim) {
	case 0:
	case 1:
	case 2:
	case 5:
	case 6:
	noscissor:
		p = I3dDrawArrayNoScissor_(p, prim, vtype, count, idx, verts);
		break;
	case 3:
	case 4:
		p = DrawScissorTriangles(p, sc, prim, vtype, count, idx, verts);
		break;
	}
	return p;
}

static inline unsigned int *GuMatAmbient_(unsigned int *p, unsigned int color)
{
	unsigned int v = 0x55000000;
	v = I3D_INS(v, color, 0, 24);
	color >>= 24;
	p[0] = v;
	p[1] = 0x58000000 | color;
	return p + 2;
}
static inline unsigned int *GuMatCmd_(unsigned int *p, unsigned int cmd, unsigned int color)
{
	*p = I3D_INS(cmd, color, 0, 24);
	return p + 1;
}
unsigned int *I3dGuMaterial_PSP(unsigned int *p, int mode, unsigned int color)
{
	if (mode & 1) p = GuMatAmbient_(p, color);
	if (mode & 2) p = GuMatCmd_(p, 0x56000000, color);
	if (mode & 4) p = GuMatCmd_(p, 0x57000000, color);
	return p;
}

unsigned int *I3dGuColor_PSP(unsigned int *p, unsigned int color)
{
    unsigned int a = 0x55000000;
    unsigned int b;
    a = I3D_INS(a, color, 0, 24);
    b = a + 0x01000000;
    p[1] = 0x58000000 | (color >> 24);
    p[2] = b;
    b += 0x01000000;
    p[3] = b;
    p[0] = a;
    return p + 4;
}

unsigned int *I3dGuClutMode_PSP(unsigned int *p, int cpsm, int shift, int mask, int a3)
{
    unsigned int v = 0xC5000000 | cpsm;
    v = I3D_INS(v, shift, 2, 5);
    v = I3D_INS(v, mask, 8, 8);
    v = I3D_INS(v, a3, 16, 5);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuClutLoad_PSP(unsigned int *p, int n, unsigned int addr)
{
    unsigned int v = 0xB0000000;
    v = I3D_INS(v, addr, 0, 24);
    addr >>= 8;
    p[0] = v;
    p[1] = 0xB1000000 | addr;
    p[2] = 0xC4000000 | n;
    return p + 3;
}

unsigned int *I3dGuAlphaFunc_PSP(unsigned int *p, int func, int value, int mask)
{
    unsigned int v = 0xDB000000 | func;
    v = I3D_INS(v, value, 8, 8);
    v = I3D_INS(v, mask, 16, 8);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuAmbient_PSP(unsigned int *p, unsigned int color)
{
    unsigned int v = 0x5C000000;
    v = I3D_INS(v, color, 0, 24);
    color >>= 24;
    p[0] = v;
    p[1] = 0x5D000000 | color;
    return p + 2;
}

unsigned int *I3dGuEnableLighting_PSP(unsigned int *p, int flag)
{
    *p = 0x17000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableFog_PSP(unsigned int *p, int flag)
{
    *p = 0x1F000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableDither_PSP(unsigned int *p, int flag)
{
    *p = 0x20000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableBlend_PSP(unsigned int *p, int flag)
{
    *p = 0x21000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableAlphaTest_PSP(unsigned int *p, int flag)
{
    *p = 0x22000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableDepthTest_PSP(unsigned int *p, int flag)
{
    *p = 0x23000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableStencilTest_PSP(unsigned int *p, int flag)
{
    *p = 0x24000000 | flag;
    return p + 1;
}

unsigned int *I3dGuEnableLight_PSP(unsigned int *p, int light, int flag)
{
    *p = ((light + 0x18) << 24) | flag;
    return p + 1;
}

unsigned int *I3dGuEnableScissor_PSP(unsigned int *p, unsigned char flag)
{
    unsigned int c0 = 0xD4000000;
    unsigned int c1 = 0xD5000000;
    unsigned int v, u;
    int sx, sy, ex, ey;
    *(unsigned char *)g_I3dGuEmuWork = flag;
    if (flag) {
        sx = g_I3dGuEmuWork[1];
        sy = g_I3dGuEmuWork[2];
        ex = g_I3dGuEmuWork[3];
        ey = g_I3dGuEmuWork[4];
        v = I3D_INS(c0 | sx, sy, 10, 10);
        p[0] = v;
        u = I3D_INS(c1 | ex, ey, 10, 10);
        p[1] = u;
    } else {
        p[0] = c0;
        u = I3D_INS(c1 | g_I3dGuEmuWork[3], (g_I3dGuEmuWork[4] - 1) << 10, 10, 10);
        p[1] = u;
    }
    p += 2;
    return p;
}

unsigned int *I3dGuEnableTexture_PSP(unsigned int *p, int flag)
{
    *p = 0x1E000000 | flag;
    return p + 1;
}

unsigned int *I3dGuTexFlush_PSP(unsigned int *p)
{
    *p = 0xCB000000;
    return p + 1;
}

unsigned int *I3dGuTexMode_PSP(unsigned int *p, int tpsm, int maxmips, int a2, int swizzle)
{
    unsigned int v = 0xC2000000 | swizzle;
    v = I3D_INS(v, a2, 8, 1);
    v = I3D_INS(v, maxmips, 16, 3);
    p[0] = v;
    p[1] = 0xC3000000 | tpsm;
    p[2] = 0xCB000000;
    return p + 3;
}

unsigned int *I3dGuTexFilter_PSP(unsigned int *p, int x, int y)
{
    unsigned int v = 0xC6000000 | x;
    v = I3D_INS(v, y, 8, 1);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuTexFunc_PSP(unsigned int *p, int x, int y, int z)
{
    unsigned int v = 0xC9000000 | x;
    v = I3D_INS(v, y, 8, 1);
    v = I3D_INS(v, z, 16, 1);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuTexWrap_PSP(unsigned int *p, int x, int y)
{
    unsigned int v = 0xC7000000 | x;
    v = I3D_INS(v, y, 8, 1);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuTexEnvColor_PSP(unsigned int *p, unsigned int color)
{
    unsigned int v = 0xCA000000;
    v = I3D_INS(v, color, 0, 24);
    *p = v;
    return p + 1;
}

/* STAND-IN: clz as volatile asm like the middleware ins (I3D_INS) */
static __inline__ int i3dClz5(int x)
{
    int r;
    __asm__ volatile("clz %0, %1" : "=r"(r) : "r"(x));
    return r;
}
unsigned int *I3dGuTexImage_PSP(unsigned int *p, int level, int width, int height, int tbw, const void *tbp)
{
    union { unsigned int w; struct { unsigned int lo:8, a:20, hi:4; } f; } u;
    unsigned int l0 = level + 0xA0, l1 = level + 0xA8, l2 = level + 0xB8;
    unsigned int sz;
    u.w = (unsigned int)tbp;
    p[0] = I3D_INS(l0 << 24, (unsigned int)tbp, 0, 24);
    p[1] = (l1 << 24) | (u.f.a & 0xFF0000) | tbw;
    sz = (31 - i3dClz5(width)) | ((31 - i3dClz5(height)) << 8);
    p[2] = (l2 << 24) | sz;
    p[3] = 0xCB000000;
    return p + 4;
}

unsigned int *I3dGuTexMapMode_PSP(unsigned int *p, int mode, int a, int b)
{
    unsigned int v, w;
    g_I3dGuEmuWork[0x24 / 4] = mode;
    v = mode | 0xC0000000;
    v = I3D_INS(v, g_I3dGuEmuWork[0x28 / 4], 8, 2);
    p[0] = v;
    w = a | 0xC1000000;
    w = I3D_INS(w, b, 8, 2);
    p[1] = w;
    return p + 2;
}

unsigned int *I3dGuTexProjMapMode_PSP(unsigned int *p, int mode)
{
    unsigned int v;
    g_I3dGuEmuWork[0x28 / 4] = mode;
    v = g_I3dGuEmuWork[0x24 / 4] | 0xC0000000;
    v = I3D_INS(v, mode, 8, 2);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuTexOffset_PSP(unsigned int *p, float u, float v)
{
    p[0] = 0x4A000000 | (*(unsigned int *)&u >> 8);
    p[1] = 0x4B000000 | (*(unsigned int *)&v >> 8);
    return p + 2;
}

unsigned int *I3dGuTexScale_PSP(unsigned int *p, float u, float v)
{
    p[0] = 0x48000000 | (*(unsigned int *)&u >> 8);
    p[1] = 0x49000000 | (*(unsigned int *)&v >> 8);
    return p + 2;
}

extern const unsigned int D_0010966C[];
unsigned int *I3dGuSetMatrix_PSP(unsigned int *p, int type, const unsigned int *m)
{
	unsigned int cmd = D_0010966C[type];
	unsigned int c, a0, a1, a2, a3;
	p[0] = cmd;
	if (type == 0) {
		a0 = m[0]; a1 = m[1]; a2 = m[2]; a3 = m[3];
		p[1] = (cmd + 0x01000000) | (a0 >> 8); p[2] = (cmd + 0x01000000) | (a1 >> 8); p[3] = (cmd + 0x01000000) | (a2 >> 8); p[4] = (cmd + 0x01000000) | (a3 >> 8);
		a0 = m[4]; a1 = m[5]; a2 = m[6]; a3 = m[7];
		p[5] = (cmd + 0x01000000) | (a0 >> 8); p[6] = (cmd + 0x01000000) | (a1 >> 8); p[7] = (cmd + 0x01000000) | (a2 >> 8); p[8] = (cmd + 0x01000000) | (a3 >> 8);
		a0 = m[8]; a1 = m[9]; a2 = m[10]; a3 = m[11];
		p[9] = (cmd + 0x01000000) | (a0 >> 8); p[10] = (cmd + 0x01000000) | (a1 >> 8); p[11] = (cmd + 0x01000000) | (a2 >> 8); p[12] = (cmd + 0x01000000) | (a3 >> 8);
		a0 = m[12]; a1 = m[13]; a2 = m[14]; a3 = m[15];
		p[13] = (cmd + 0x01000000) | (a0 >> 8); p[14] = (cmd + 0x01000000) | (a1 >> 8); p[15] = (cmd + 0x01000000) | (a2 >> 8); p[16] = (cmd + 0x01000000) | (a3 >> 8);
		return p + 17;
	} else {
		a0 = m[0]; a1 = m[1]; a2 = m[2];
		p[1] = (cmd + 0x01000000) | (a0 >> 8); p[2] = (cmd + 0x01000000) | (a1 >> 8); p[3] = (cmd + 0x01000000) | (a2 >> 8);
		a0 = m[4]; a1 = m[5]; a2 = m[6];
		p[4] = (cmd + 0x01000000) | (a0 >> 8); p[5] = (cmd + 0x01000000) | (a1 >> 8); p[6] = (cmd + 0x01000000) | (a2 >> 8);
		a0 = m[8]; a1 = m[9]; a2 = m[10];
		p[7] = (cmd + 0x01000000) | (a0 >> 8); p[8] = (cmd + 0x01000000) | (a1 >> 8); p[9] = (cmd + 0x01000000) | (a2 >> 8);
		a0 = m[12]; a1 = m[13]; a2 = m[14];
		p[10] = (cmd + 0x01000000) | (a0 >> 8); p[11] = (cmd + 0x01000000) | (a1 >> 8); p[12] = (cmd + 0x01000000) | (a2 >> 8);
		return p + 13;
	}
}

unsigned int *I3dGuSetBoneMatrixIndex_PSP(unsigned int *p, int index)
{
    *p = 0x2A000000 | (index * 12);
    return p + 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *I3dGuSetBoneMatrix_PSP(void *arg0, void *arg1) {
    M2C_FIELD(arg0, int *, 0) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 4) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 4) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 8) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 8) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0xC) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x10) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x10) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x14) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x14) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x18) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x18) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x20) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x1C) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x24) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x20) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x28) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x24) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x30) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x28) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x34) >> 8) | 0x2B000000);
    M2C_FIELD(arg0, int *, 0x2C) = (int) (((unsigned int) M2C_FIELD(arg1, unsigned int *, 0x38) >> 8) | 0x2B000000);
    return arg0 + 0x30;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *I3dGuBoneMatrix_PSP(void *arg0, int arg1, void *arg2) {
    void *temp_a3;

    M2C_FIELD(arg0, int *, 0) = (int) ((arg1 * 0xC) | 0x2A000000);
    temp_a3 = arg0 + 4;
    M2C_FIELD(arg0, int *, 4) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 4) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 4) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 8) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 8) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0xC) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x10) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x10) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x14) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x14) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x18) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x18) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x20) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x1C) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x24) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x20) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x28) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x24) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x30) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x28) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x34) >> 8) | 0x2B000000);
    M2C_FIELD(temp_a3, int *, 0x2C) = (int) (((unsigned int) M2C_FIELD(arg2, unsigned int *, 0x38) >> 8) | 0x2B000000);
    return arg0 + 0x34;
}

unsigned int *I3dGuDrawArray_PSP(unsigned int *p, int prim, int vtype, int count, const void *indices, const void *vertices)
{
    if (vtype) *p++ = 0x12000000 | vtype;
    *p++ = 0x10000000 | (((unsigned int)vertices >> 8) & 0xFFFFF);
    if (indices) {
        unsigned int v = 0x02000000;
        v = I3D_INS(v, (unsigned int)indices, 0, 24);
        *p++ = v;
    }
    {
        unsigned int v = 0x01000000;
        v = I3D_INS(v, (unsigned int)vertices, 0, 24);
        *p++ = v;
    }
    {
        unsigned int v = 0x04000000 | count;
        v = I3D_INS(v, prim, 16, 3);
        *p = v;
    }
    return p + 1;
}

unsigned int *I3dGuPatchDivide_PSP(unsigned int *p, int x, int y)
{
    unsigned int v = 0x36000000 | x;
    v = I3D_INS(v, y, 8, 7);
    *p = v;
    return p + 1;
}

unsigned int *I3dGuPatchPrim_PSP(unsigned int *p, int prim)
{
    unsigned int v;
    if (prim == 4) v = 0x37000000;
    else if (prim == 2) v = 0x37000001;
    else v = 0x37000002;
    *p = v;
    return p + 1;
}

unsigned int *I3dGuDrawBezier_PSP(unsigned int *p, int vtype, int ucount, int vcount, const void *indices, const void *vertices)
{
    unsigned int v;
    p[0] = 0x12000000 | vtype;
    p[1] = 0x10000000 | __builtin_allegrex_ext((unsigned int)vertices, 8, 20);
    p += 2;
    if (indices) {
        v = I3D_INS(0x02000000, (unsigned int)indices, 0, 24);
        *p++ = v;
    }
    v = I3D_INS(0x01000000, (unsigned int)vertices, 0, 24);
    p[0] = v;
    v = I3D_INS(0x05000000 | ucount, vcount, 8, 8);
    p[1] = v;
    return p + 2;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3dGuDrawSpline_PSP(void) {
    iI3dGuDrawSpline_PSP_6ADC0();
}

unsigned int *I3dGuLightMode_PSP(unsigned int *p, int flag)
{
    *p = 0x5E000000 | flag;
    return p + 1;
}

unsigned int *I3dGuLight_PSP(unsigned int *p, int light, int type, int components, const float *pos)
{
    I3dGeCmd *c = (I3dGeCmd *)p;
    int k = light * 3;
    unsigned int kind = components == 6;

    c[0].w = *(unsigned int *)&pos[0] >> 8;
    c[1].w = *(unsigned int *)&pos[1] >> 8;
    c[2].w = *(unsigned int *)&pos[2] >> 8;
    c[0].f8.cmd = 0x63 + k;
    c[1].f8.cmd = 0x64 + k;
    c[2].f8.cmd = 0x65 + k;
    c[3].w = I3D_INS(((0x5F + light) << 24) | kind, type, 8, 2);
    return p + 4;
}

unsigned int *I3dGuLightSpot_PSP(unsigned int *p, int light, const float *dir, float exponent, float cutoff)
{
    p[0] = ((0x87 + light) << 24) | (*(unsigned int *)&exponent >> 8);
    p[1] = ((0x8B + light) << 24) | (*(unsigned int *)&cutoff >> 8);
    light *= 3;
    p[2] = ((0x6F + light) << 24) | (*(unsigned int *)&dir[0] >> 8);
    p[3] = ((0x70 + light) << 24) | (*(unsigned int *)&dir[1] >> 8);
    p[4] = ((0x71 + light) << 24) | (*(unsigned int *)&dir[2] >> 8);
    return p + 5;
}

unsigned int *I3dGuLightColor_PSP(unsigned int *p, int light, int type, unsigned int color)
{
    unsigned int v;
    if (type == 1) v = 0x8F;
    else if (type == 2) v = 0x90;
    else v = 0x91;
    *p = I3D_INS((v + light * 3) << 24, color, 0, 24);
    return p + 1;
}

unsigned int *I3dGuDepthRange_PSP(unsigned int *p, int znear, int zfar)
{
    int mid;
    float s, c;
    g_I3dGuEmuWork[0x18 / 4] = znear;
    g_I3dGuEmuWork[0x1C / 4] = zfar;
    mid = (znear + zfar) / 2;
    s = (float)(mid - znear);
    c = (float)(mid + g_I3dGuEmuWork[0x14 / 4]);
    p[0] = 0x44000000 | (*(unsigned int *)&s >> 8);
    p[1] = 0x47000000 | (*(unsigned int *)&c >> 8);
    p[2] = I3D_INS(0xD6000000, zfar, 0, 16);
    p[3] = I3D_INS(0xD7000000, znear, 0, 16);
    return p + 4;
}

unsigned int *I3dGuDepthOffset_PSP(unsigned int *p, int off)
{
    g_I3dGuEmuWork[0x14 / 4] = off;
    return I3dGuDepthRange_PSP(p, g_I3dGuEmuWork[0x18 / 4], g_I3dGuEmuWork[0x1C / 4]);
}

unsigned int *I3dGuOffset_PSP(unsigned int *p, int x, int y)
{
    p[0] = I3D_INS(0x4C000000, x, 4, 12);
    p[1] = I3D_INS(0x4D000000, y, 4, 12);
    return p + 2;
}

unsigned int *I3dGuViewport_PSP(unsigned int *p, int cx, int cy, int w, int h)
{
    float sx = (float)(w / 2);
    float sy = (float)(-h / 2);
    float px = (float)cx;
    float py = (float)cy;
    p[0] = 0x42000000 | (*(unsigned int *)&sx >> 8);
    p[1] = 0x43000000 | (*(unsigned int *)&sy >> 8);
    p[2] = 0x45000000 | (*(unsigned int *)&px >> 8);
    p[3] = 0x46000000 | (*(unsigned int *)&py >> 8);
    return p + 4;
}

unsigned int *I3dGuScissor_PSP(unsigned int *p, int x, int y, int w, int h)
{
    w = x + w - 1;
    h = y + h - 1;
    g_I3dGuEmuWork[1] = x;
    g_I3dGuEmuWork[2] = y;
    g_I3dGuEmuWork[3] = w;
    g_I3dGuEmuWork[4] = h;
    return p;
}

unsigned int *I3dGuBlendFunc_PSP(unsigned int *p, int op, int src, int dst, unsigned int fixa, unsigned int fixb)
{
    src |= 0xDF000000;
    src = I3D_INS(src, dst, 4, 4);
    src = I3D_INS(src, op, 8, 3);
    p[0] = src;
    p[1] = I3D_INS(0xE0000000, fixa, 0, 24);
    p[2] = I3D_INS(0xE1000000, fixb, 0, 24);
    return p + 3;
}

unsigned int *I3dGuSpecular_PSP(unsigned int *p, float power)
{
    *p = 0x5B000000 | (*(unsigned int *)&power >> 8);
    return p + 1;
}

unsigned int *I3dGuFog_PSP(unsigned int *p, unsigned int color, float n, float f)
{
    float d;
    float one;
    /* STAND-IN: 1.0f built with lui+mtc1 as in the original (ConvertColor in this unit loads 1.0f from .rodata) */
    __asm__ volatile ("mtc1 %1, %0" : "=f"(one) : "r"(0x3F800000));
    d = one / (f - n);
    p[0] = I3D_INS(0xCF000000, color, 0, 24);
    p[1] = 0xCD000000 | (*(unsigned int *)&f >> 8);
    p[2] = 0xCE000000 | (*(unsigned int *)&d >> 8);
    return p + 3;
}

unsigned int *I3dGuRet_PSP(unsigned int *p)
{
    *p = 0x0B000000;
    return p + 1;
}

unsigned int *I3dGuCall_PSP(unsigned int *p, unsigned int addr)
{
    p[0] = 0x10000000 | __builtin_allegrex_ext(addr, 8, 20);
    p[1] = I3D_INS(0x0A000000, addr, 0, 24);
    return p + 2;
}

unsigned int *I3dGuJump_PSP(unsigned int *p, unsigned int addr)
{
    p[0] = 0x10000000 | __builtin_allegrex_ext(addr, 8, 20);
    p[1] = I3D_INS(0x08000000, addr, 0, 24);
    return p + 2;
}

unsigned int *I3dGuEnd_PSP(unsigned int *p)
{
    *p = 0x0C000000;
    return p + 1;
}

unsigned int *I3dGuSignal_PSP(unsigned int *p, int behavior, int signal)
{
    unsigned int v = 0x0E000000 | (signal & 0xFFFF);
    v = I3D_INS(v, behavior, 16, 8);
    p[0] = v;
    p[1] = 0x0C000000;
    return p + 2;
}

unsigned int *I3dGuBeginObject_PSP(unsigned int *p, int vtype, int count, const void *indices, const void *vertices)
{
    int n = g_I3dGuEmuWork[8];
    if (vtype) *p++ = 0x12000000 | vtype;
    p[0] = 0x10000000 | __builtin_allegrex_ext((unsigned int)indices, 8, 20);
    p[1] = I3D_INS(0x02000000, (unsigned int)indices, 0, 24);
    p[2] = I3D_INS(0x01000000, (unsigned int)vertices, 0, 24);
    p[3] = 0x07000000 | count;
    g_I3dGuEmuWork[11 + n] = (int)(p + 4);
    g_I3dGuEmuWork[8] = n + 1;
    return p + 5;
}

unsigned int *I3dGuEndObject_PSP(unsigned int *p)
{
    int n = g_I3dGuEmuWork[8];
    unsigned int v = 0x09000000;
    unsigned int *q = (unsigned int *)g_I3dGuEmuWork[10 + n];
    v = I3D_INS(v, (unsigned int)p, 0, 24);
    *q = v;
    g_I3dGuEmuWork[8] = n - 1;
    return p;
}

unsigned int *I3dGuGetMemory_PSP(unsigned int *p, int size)
{
    unsigned int next = (unsigned int)p + ((size + 11) & ~3);
    unsigned int b;
    p[0] = ((next >> 8) & 0xFFFFF) | 0x10000000;
    b = 0x08000000;
    b = I3D_INS(b, next, 0, 24);
    p[1] = b;
    return (unsigned int *)next;
}

unsigned int *I3dGuPixelMask_PSP(unsigned int *p, unsigned int mask)
{
    unsigned int v = 0xE8000000;
    v = I3D_INS(v, mask, 0, 24);
    mask >>= 24;
    p[0] = v;
    p[1] = 0xE9000000 | mask;
    return p + 2;
}

unsigned int *I3dGuStencilOp_PSP(unsigned int *p, int x, int y, int z)
{
    unsigned int v = 0xDD000000 | x;
    v = I3D_INS(v, y, 8, 3);
    v = I3D_INS(v, z, 16, 3);
    *p = v;
    return p + 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_scissor.psp", D_0010966C);
