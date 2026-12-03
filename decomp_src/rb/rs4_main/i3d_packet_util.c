/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })
/* STAND-IN: the unit's float pool (I3dPk3dSprite__Draw's 1.0f, the marker functions' constants) precedes
   I3dPkSetPixelBlend's jump table in .rodata (orig .rodata.cst4 ahead of .rodata).  The functions use them
   through `extern const float D_x` declarations; defining them here under other C names (same assembler
   names) keeps them from being folded into literals. */
const float D_00109158_ __asm__("D_00109158") = 1.0f;
const float D_0010915C_ __asm__("D_0010915C") = 1.0f;
const float D_00109160_ __asm__("D_00109160") = 0.7853981853f;
const float D_00109164_ __asm__("D_00109164") = 1.0f;
const float D_00109168_ __asm__("D_00109168") = 1.0f;
const float D_0010916C_ __asm__("D_0010916C") = 0.0f; /* padding before the 16-aligned jump table */

unsigned int *I3dPkSetPixelBlend(unsigned int *p, unsigned int mode)
{
	if (mode != 0) {
	switch (mode) {
	case 1:
		p[0] = 0xDF0000AA; p[1] = 0xE0000000; p[2] = 0xE1FFFFFF;
		break;
	case 2:
		p[0] = 0xDF0000AA; p[1] = 0xE0FFFFFF; p[2] = 0xE1000000;
		break;
	case 0x11:
		p[0] = 0xDF0000A2; p[1] = 0xE0000000; p[2] = 0xE1FFFFFF;
		break;
	case 0x12:
		p[0] = 0xDF0002A2; p[1] = 0xE0000000; p[2] = 0xE1FFFFFF;
		break;
	case 0x20:
		p[0] = 0xDF000054; p[1] = 0xE0000000; p[2] = 0xE1000000;
		break;
	case 0x21:
		p[0] = 0xDF0000A4; p[1] = 0xE0000000; p[2] = 0xE1FFFFFF;
		break;
	case 0x22:
		p[0] = 0xDF0002A4; p[1] = 0xE0000000; p[2] = 0xE1FFFFFF;
		break;
	case 0x23:
	default:
		p[0] = 0xDF000032; p[1] = 0xE0000000; p[2] = 0xE1000000;
		break;
	}
	p += 3;
	}
	return p;
}

unsigned int *I3dPkResetDrawState(unsigned int *p)
{
	p = I3dPkSetPixelBlend(p, 0x10);
	p[0] = 0x21000001;
	p[1] = 0x22000001;
	p[2] = 0xDBFF0006;
	p[3] = 0x23000001;
	p[4] = 0xDE000007;
	p[5] = 0x24000000;
	p[6] = 0x1D000000;
	p[7] = 0x1F000000;
	p[8] = 0x27000000;
	p[9] = 0x28000000;
	p[10] = 0x1E000000;
	p[11] = 0xD4000000;
	p[12] = 0xD5043DDF;
	return p + 13;
}

unsigned int *I3dPk2dPrim_DrawSpriteF();
extern unsigned char D_00109200, D_00109210, D_00109220;
unsigned int *I3dPkClearZBuffer(unsigned int *p)
{
	*p++ = 0xD3000401;
	p = I3dPk2dPrim_DrawSpriteF(p, &D_00109210, &D_00109220, &D_00109200);
	*p++ = 0xD3000700;
	return p;
}

M2C_UNK I3dPk3dSprite__SetTransformMatrix(int, int); /* extern */
int I3dRenderStage__GetCurrentViewStatus(int);      /* extern */
int I3dViewStatus__GetViewToWorldMatrixA(int);      /* extern */
unsigned int *iI3dGuDrawSpline_PSP_61A38(unsigned int *p, int vtype, int ucount, int vcount, int uedge, int vedge, unsigned int indices, unsigned int vertices);
M2C_UNK I3dGuSetMatrix_PSP();                       /* extern */


short *AddVertexV(short *p, float *v)
{
	short t[8] __attribute__((aligned(16)));

	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vmul.q C000.q,C010.q,C520.q\n"
		"vadd.q C000.q,C000.q,C530.q\n"
		"vf2iz.q C000.q,C000.q,0\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(t), "r"(v) : "memory");
	p[0] = t[0];
	p[1] = t[2];
	p[2] = t[4];
	return p + 3;
}

short *AddVertexVTU(short *p, float *v, float *uv)
{
	short t[8] __attribute__((aligned(16)));

	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vmul.q C000.q,C010.q,C520.q\n"
		"vadd.q C000.q,C000.q,C530.q\n"
		"vf2iz.q C000.q,C000.q,0\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(t), "r"(v) : "memory");
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vf2iz.q C000.q,C010.q,0\n"
		"mfv $8,S000.s\n"
		"sh $8,0(%0)\n"
		"mfv $8,S001.s\n"
		"sh $8,2(%0)\n"
		: : "r"(p), "r"(uv) : "$8", "memory");
	p[2] = t[0];
	p[3] = t[2];
	p[4] = t[4];
	return p + 5;
}

short *AddVertexCV()
{
	__asm__ volatile(
		"addiu $29,$29,-16\n"
		"lv.q C010.q,0($6)\n"
		"vmul.q C000.q,C010.q,C520.q\n"
		"vadd.q C000.q,C000.q,C530.q\n"
		"vf2iz.q C000.q,C000.q,0\n"
		"sv.q C000.q,0($29)\n"
		"lhu $6,4($29)\n"
		"lhu $7,8($29)\n"
		"lhu $3,0($29)\n"
		"addiu $2,$4,12\n"
		"lv.q C000.q,0($5)\n"
		"vsat0.q C000.q,C000.q\n"
		"vscl.q C000.q,C000.q,S701.s\n"
		"vf2iz.q C000.q,C000.q,23\n"
		"vi2uc.q S000.s,C000.q\n"
		"mfv $5,S000.s\n"
		"sh $3,4($4)\n"
		"sw $5,0($4)\n"
		"sh $6,6($4)\n"
		"sh $7,8($4)\n"
		"addiu $29,$29,16\n"
		: : : "memory");
}

short *AddVertexCVTU()
{
	__asm__ volatile(
		"addiu $29,$29,-16\n"
		"lv.q C010.q,0($6)\n"
		"vmul.q C000.q,C010.q,C520.q\n"
		"vadd.q C000.q,C000.q,C530.q\n"
		"vf2iz.q C000.q,C000.q,0\n"
		"sv.q C000.q,0($29)\n"
		"lv.q C010.q,0($7)\n"
		"vf2iz.q C000.q,C010.q,0\n"
		"mfv $8,S000.s\n"
		"sh $8,0($4)\n"
		"mfv $8,S001.s\n"
		"sh $8,2($4)\n"
		"lhu $6,4($29)\n"
		"lhu $7,8($29)\n"
		"lhu $3,0($29)\n"
		"addiu $2,$4,16\n"
		"lv.q C000.q,0($5)\n"
		"vsat0.q C000.q,C000.q\n"
		"vscl.q C000.q,C000.q,S701.s\n"
		"vf2iz.q C000.q,C000.q,23\n"
		"vi2uc.q S000.s,C000.q\n"
		"mfv $5,S000.s\n"
		"sh $3,8($4)\n"
		"sw $5,4($4)\n"
		"sh $6,10($4)\n"
		"sh $7,12($4)\n"
		"addiu $29,$29,16\n"
		: : : "memory");
}

unsigned int *I3dGuGetMemory_PSP(unsigned int *, int);
unsigned int *I3dGuDrawArray_PSP(unsigned int *, int, int, int, void *, void *);
unsigned int I3dColPackA8B8G8R8();
unsigned int *I3dGuEnableTexture_PSP(unsigned int *, int);
static inline unsigned int *PkColorX(unsigned int *p, unsigned int c)
{
	p[0] = 0x55000000 | __builtin_allegrex_ext(c, 0, 24);
	p[1] = 0x58000000 | (c >> 24);
	return p + 2;
}
static inline unsigned int *PkCmdX(unsigned int *p, unsigned int v)
{
	*p = v;
	return p + 1;
}
unsigned int *I3dPk2dPrim_DrawSpriteF(unsigned int *p, float *v0, float *v1, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 12);
	q = AddVertexV(vtx, v0);
	AddVertexV(q, v1);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	*p++ = 0x1E000000;
	return I3dGuDrawArray_PSP(p, 6, 0x800100, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawSpriteFTU(unsigned int *p, float *v0, float *v1, float *uv0, float *uv1, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 0x14);
	q = AddVertexVTU(vtx, v0, uv0);
	AddVertexVTU(q, v1, uv1);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	p = I3dGuEnableTexture_PSP(p, 1);
	return I3dGuDrawArray_PSP(p, 6, 0x800102, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawTriF(unsigned int *p, float *v0, float *v1, float *v2, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 0x12);
	q = AddVertexV(vtx, v0);
	q = AddVertexV(q, v1);
	AddVertexV(q, v2);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	*p++ = 0x1E000000;
	return I3dGuDrawArray_PSP(p, 3, 0x800100, 3, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawTriFTU(unsigned int *p, float *v0, float *v1, float *v2, float *uv0, float *uv1, float *uv2, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 0x1E);
	q = AddVertexVTU(vtx, v0, uv0);
	q = AddVertexVTU(q, v1, uv1);
	AddVertexVTU(q, v2, uv2);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	p = I3dGuEnableTexture_PSP(p, 1);
	return I3dGuDrawArray_PSP(p, 3, 0x800102, 3, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawTriG(unsigned int *p, float *v0, float *v1, float *v2, void *c0, void *c1, void *c2)
{
	short *vtx = (short *)(p + 2);
	unsigned int *e = I3dGuGetMemory_PSP(p, 0x24);
	short *q;
	q = AddVertexCV(vtx, c0, v0);
	q = AddVertexCV(q, c1, v1);
	AddVertexCV(q, c2, v2);
	*e++ = 0x1E000000;
	return I3dGuDrawArray_PSP(e, 3, 0x80011C, 3, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawTriGTU(unsigned int *p, float *v0, float *v1, float *v2, float *uv0, float *uv1, float *uv2, void *c0, void *c1, void *c2)
{
	short *vtx = (short *)(p + 2);
	unsigned int *e = I3dGuGetMemory_PSP(p, 0x30);
	short *q;
	q = AddVertexCVTU(vtx, c0, v0, uv0);
	q = AddVertexCVTU(q, c1, v1, uv1);
	AddVertexCVTU(q, c2, v2, uv2);
	*e++ = 0x1E000001;
	return I3dGuDrawArray_PSP(e, 3, 0x80011E, 3, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawLineF(unsigned int *p, float *v0, float *v1, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 12);
	q = AddVertexV(vtx, v0);
	AddVertexV(q, v1);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	*p++ = 0x1E000000;
	return I3dGuDrawArray_PSP(p, 1, 0x800100, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawLineFTU(unsigned int *p, float *v0, float *v1, float *uv0, float *uv1, void *col)
{
	short *vtx = (short *)(p + 2);
	short *q;
	p = I3dGuGetMemory_PSP(p, 0x14);
	q = AddVertexVTU(vtx, v0, uv0);
	AddVertexVTU(q, v1, uv1);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	p = I3dGuEnableTexture_PSP(p, 1);
	return I3dGuDrawArray_PSP(p, 1, 0x800102, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawLineG(unsigned int *p, float *v0, float *v1, void *c0, void *c1)
{
	short *vtx = (short *)(p + 2);
	unsigned int *e = I3dGuGetMemory_PSP(p, 0x18);
	short *q;
	q = AddVertexCV(vtx, c0, v0);
	AddVertexCV(q, c1, v1);
	*e++ = 0x1E000000;
	return I3dGuDrawArray_PSP(e, 1, 0x80011C, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawLineGTU(unsigned int *p, float *v0, float *v1, float *uv0, float *uv1, void *c0, void *c1)
{
	short *vtx = (short *)(p + 2);
	unsigned int *e = I3dGuGetMemory_PSP(p, 0x20);
	short *q;
	q = AddVertexCVTU(vtx, c0, v0, uv0);
	AddVertexCVTU(q, c1, v1, uv1);
	*e++ = 0x1E000001;
	return I3dGuDrawArray_PSP(e, 1, 0x80011E, 2, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawPointF(unsigned int *p, float *v, void *col)
{
	short *vtx = (short *)(p + 2);
	p = I3dGuGetMemory_PSP(p, 6);
	AddVertexV(vtx, v);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	*p++ = 0x1E000000;
	return I3dGuDrawArray_PSP(p, 0, 0x800100, 1, 0, vtx);
}

unsigned int *I3dPk2dPrim_DrawPointFTU(unsigned int *p, float *v, float *uv, void *col)
{
	short *vtx = (short *)(p + 2);
	p = I3dGuGetMemory_PSP(p, 10);
	AddVertexVTU(vtx, v, uv);
	p = PkColorX(p, I3dColPackA8B8G8R8(col));
	p = I3dGuEnableTexture_PSP(p, 1);
	return I3dGuDrawArray_PSP(p, 0, 0x800102, 1, 0, vtx);
}

void I3dPk2dPrim_SetOffset()
{
	__asm__ volatile(
		"lv.q C530.q,0($4)\n"
		: : : "memory");
}

void I3dPk2dPrim_SetScale()
{
	__asm__ volatile(
		"lv.q C520.q,0($4)\n"
		: : : "memory");
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", CreateArray);

int I3dPk3dPrim__SetTransform(int p, float *m) {
    int r = p;
    if (m) r = I3dGuSetMatrix_PSP(p, 2, m);
    return r;
}

static inline unsigned int GeW_(unsigned int cmd, unsigned int v)
{
	return (cmd << 24) | v;
}
static inline unsigned int *GePrim_(unsigned int *p, unsigned int prim, unsigned int vtype, unsigned int addr, unsigned int n)
{
	if (vtype) { *p = GeW_(0x12, vtype); p++; }
	*p = GeW_(0x10, __builtin_allegrex_ext(addr, 8, 20));
	p++;
	*p = GeW_(0x01, __builtin_allegrex_ext(addr, 0, 24));
	p++;
	*p = GeW_(0x04, (prim << 16) | n);
	p++;
	return p;
}
static inline unsigned int *GeCmd_(unsigned int *p, unsigned int cmd, unsigned int v)
{
	*p++ = (cmd << 24) | v;
	return p;
}
unsigned int *CreateArray(unsigned int *p, unsigned int *addr, unsigned int start, unsigned int n, void *pos, void *nrm, void *col, void *uv);
unsigned int *I3dDrawArrayWithScissor_PSP(unsigned int *p, float *m, int prim, unsigned int vtype, unsigned int n, int idx, unsigned int addr);
unsigned int *I3dPk3dPrim__DrawTriStrip(unsigned int *p, unsigned int n, void *pos, void *nrm, void *col, void *uv, unsigned char *flags, unsigned char scissor, float *m)
{
	unsigned int vt, vt2, vtype;
	unsigned int addr;
	unsigned int i = 0, cnt = 0, start;
	vt = nrm ? 0x60 : 0;
	vt2 = uv ? vt | 3 : vt;
	vtype = col ? vt2 | 0x19C : vt2 | 0x180;
	p = GeCmd_(p, 0x17, nrm != NULL);
	p = GeCmd_(p, 0x1E, uv != NULL);
	p = GeCmd_(p, 0x1D, 0);
	if (uv) {
		p[0] = 0x483F8000;
		p[1] = 0x493F8000;
		p[2] = 0x4A000000;
		p[3] = 0x4B000000;
		p += 4;
	}
	if (flags == NULL) {
		p = CreateArray(p, &addr, 0, n, pos, nrm, col, uv);
		if (scissor)
			p = I3dDrawArrayWithScissor_PSP(p, m, 4, vtype, n, 0, addr);
		else
			p = GePrim_(p, 4, vtype, addr, n);
	} else {
		unsigned int cmd = 0x12000000 | vtype;
		for (;;) {
			start = i;
			while (i < n) {
				if (cnt >= 3 && flags[i] != 0) break;
				i++;
				cnt++;
			}
			if (cnt >= 3) {
				unsigned int a;
				p = CreateArray(p, &a, start, cnt, pos, nrm, col, uv);
				if (scissor)
					p = I3dDrawArrayWithScissor_PSP(p, m, 4, vtype, cnt, 0, a);
				else
					p = GePrim_(p, 4, vtype, a, cnt);
			}
			if (i < n) {
				while (flags[++i] != 0 && i < n)
					;
			}
			if (i == n) break;
			i -= 2;
			cnt = 0;
		}
	}
	return p;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", I3dPk3dPrim__DrawTriStripQ_PSP);

unsigned int *I3dPk3dPrim__DrawLineStrip(unsigned int *p, unsigned int n, void *pos, void *nrm, void *col, void *uv, unsigned char *flags)
{
	unsigned int vt, vt2, vtype;
	unsigned int addr;
	unsigned int i = 0, cnt = 0, start;
	vt = nrm ? 0x60 : 0;
	vt2 = uv ? vt | 3 : vt;
	vtype = col ? vt2 | 0x19C : vt2 | 0x180;
	p = GeCmd_(p, 0x17, nrm != NULL);
	p = GeCmd_(p, 0x1E, uv != NULL);
	p = GeCmd_(p, 0x1D, 0);
	if (uv) {
		p[0] = 0x483F8000;
		p[1] = 0x493F8000;
		p[2] = 0x4A000000;
		p[3] = 0x4B000000;
		p += 4;
	}
	__asm__ volatile("" : : "r"(flags)); /* STAND-IN: extra reference to flags so the allocator gives it s3 and n s4 like the original */
	if (flags == NULL) {
		p = CreateArray(p, &addr, 0, n, pos, nrm, col, uv);
		p = GePrim_(p, 2, vtype, addr, n);
	} else {
		unsigned int cmd = 0x12000000 | vtype;
		for (;;) {
			start = i;
			while (i < n) {
				if (cnt >= 2 && flags[i] != 0) break;
				i++;
				cnt++;
			}
			if (cnt >= 2) {
				unsigned int a;
				p = CreateArray(p, &a, start, cnt, pos, nrm, col, uv);
				p = GePrim_(p, 2, vtype, a, cnt);
			}
			if (i < n) {
				while (flags[++i] != 0 && i < n)
					;
			}
			if (i == n) break;
			i--;
			cnt = 0;
		}
	}
	return p;
}

void I3dMatUnit(float *);
void I3dMatTranslate(float *, float *, const float *);
extern unsigned char g_aSphereVertex[];
extern unsigned char g_aSphereIndex[];
static inline unsigned int *iI3dGuColor_(unsigned int *p, unsigned int color)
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
/* STAND-IN: always_inline -- a plain static inline is not inlined here because the I3D_INS statement
   expressions inflate gcc 3.3's inline size estimate (matches with -finline-limit=5000); Sony's ins helper
   must have been cheaper for the inliner (e.g. an inline function) */
static inline __attribute__((always_inline)) unsigned int *iI3dPkDrawBezier_(unsigned int *p, int vtype, int ucount, int vcount, const void *indices, const void *vertices)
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
unsigned int *I3dPkDrawSphere(unsigned int *p, const float *pos, void *col, float r)
{
	float m[16];
	I3dMatUnit(m);
	m[0] = r;
	m[5] = r;
	m[10] = r;
	I3dMatTranslate(m, m, pos);
	p = (unsigned int *)I3dGuSetMatrix_PSP(p, 2, m);
	p = iI3dGuColor_(p, I3dColPackA8B8G8R8(col));
	p[0] = 0x1E000001;
	p[1] = 0x17000001;
	p += 2;
	p = iI3dPkDrawBezier_(p, 0x980, 4, 7, g_aSphereIndex, g_aSphereVertex);
	return p;
}

extern int LastW;
M2C_UNK I3dPk3dSprite__SetTransformMatrix(int p, int m)
{
	__asm__ volatile(
		"lv.q C600.q,0(%0)\n"
		"lv.q C610.q,16(%0)\n"
		"lv.q C620.q,32(%0)\n"
		: : "r"(m) : "memory");
	LastW = 0;
	return p;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", I3dPk3dSprite__SetStParam);

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3dPk3dSprite__SetBillBoardMatrix(int arg0, int arg1) {
    I3dPk3dSprite__SetTransformMatrix(arg0, I3dViewStatus__GetViewToWorldMatrixA(I3dRenderStage__GetCurrentViewStatus(arg1)));
}

void I3dMatCopy(float *, int);
void I3dVecScale(float *, float *, float);
unsigned int *I3dPk3dSprite__SetBillBoardMatrixWithZoom(int p, int rs, float sx, float sy)
{
	float m[16];
	I3dMatCopy(m, I3dViewStatus__GetViewToWorldMatrixA(I3dRenderStage__GetCurrentViewStatus(rs)));
	I3dVecScale(m, m, sx);
	I3dVecScale(m + 4, m + 4, sy);
	return (unsigned int *)I3dPk3dSprite__SetTransformMatrix(p, (int)m);
}

extern unsigned char g_bUseTexture;
extern void *g_pArrayTex;
extern int LastColor;
extern unsigned char g_aArrayNoTex[];
void *I3dRenderStage__GetCurrentFogStatus(void *);
unsigned int *I3dPkSendViewStatus(unsigned int *, void *);
unsigned int *I3dPkSendFogStatus(unsigned int *, void *);
static inline unsigned int *PkVtxType_(unsigned int *p, unsigned int vt)
{
	*p = 0x12000000 | vt;
	return p + 1;
}
unsigned int *I3dPk3dSprite__Init(unsigned int *p, void *rs, unsigned char tex)
{
	int fog = I3dRenderStage__GetCurrentFogStatus(rs) != 0;
	p = I3dPkSendViewStatus(p, rs);
	if (fog) p = I3dPkSendFogStatus(p, rs);
	g_bUseTexture = tex;
	if (tex) g_pArrayTex = 0;
	*p++ = 0x17000000;
	*p++ = 0x1E000000 | tex;
	if (tex) {
		p[0] = 0x483F8000;
		p[1] = 0x493F8000;
		p[2] = 0x4A000000;
		p[3] = 0x4B000000;
		p[4] = 0xC0000000;
		p += 5;
	} else {
		*p++ = 0x10000000 | __builtin_allegrex_ext((unsigned int)g_aArrayNoTex, 8, 20);
	}
	p = PkVtxType_(p, tex ? 0x183 : 0x180);
	p = PkCmdX(p, 0x1D000000);
	LastW = 0;
	LastColor = 0;
	return p;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dPk3dSprite__Term(int arg0) {
    return arg0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", I3dPk3dSprite__Draw);

static inline unsigned int *PkColor_(unsigned int *p, unsigned int color)
{
	unsigned int a = I3D_INS(0x55000000, color, 0, 24);
	unsigned int b;
	b = a + 0x01000000;
	p[1] = 0x58000000 | (color >> 24);
	p[2] = b;
	b += 0x01000000;
	p[3] = b;
	p[0] = a;
	return p + 4;
}
float *I3dMatGetUnitPtr(void);
unsigned int *I3dPkDrawScissorStripA(unsigned int *p, float *m, int a, int b, void *col, int c, int d)
{
	if (col == NULL) p = PkColor_(p, -1);
	if (m != NULL) p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, m);
	else p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, I3dMatGetUnitPtr());
	return I3dPk3dPrim__DrawTriStripQ_PSP(p, a, c, col, b, d, 0, 0);
}

unsigned int *I3dPkDrawScissorStripFA(unsigned int *p, float *m, int a, int b, void *col, int c, int d)
{
	if (col != NULL) p = PkColor_(p, I3dColPackA8B8G8R8(col));
	else p = PkColor_(p, -1);
	if (m != NULL) p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, m);
	else p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, I3dMatGetUnitPtr());
	return I3dPk3dPrim__DrawTriStripQ_PSP(p, a, c, 0, b, d, 0, 0);
}

unsigned int *I3dPkDrawScissorLineStripA(unsigned int *p, int unused, float *m, int a, int b, void *col, int c, int d)
{
	if (m != NULL) p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, m);
	else p = (unsigned int *)I3dPk3dPrim__SetTransform((int)p, I3dMatGetUnitPtr());
	if (col == NULL) p = PkColor_(p, -1);
	return I3dPk3dPrim__DrawLineStrip(p, a, c, 0, col, b, d);
}

unsigned int *I3dGuColor_PSP(unsigned int *, unsigned int);
void *I3dPkDrawScissorLineStripFA(void *p, int unused, const void *m, int n, int color, float (*v)[4], const int *skip)
{
	if (m != NULL) p = (void *)I3dPk3dPrim__SetTransform((int)p, (float *)m);
	else p = (void *)I3dPk3dPrim__SetTransform((int)p, I3dMatGetUnitPtr());
	p = I3dGuColor_PSP(p, I3dColPackA8B8G8R8(color));
	return (void *)I3dPk3dPrim__DrawLineStrip(p, n, (int)v, 0, 0, 0, (int)skip);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", I3dPkDrawArray_PSP);

unsigned int *I3dPkDrawBezier_PSP(unsigned int *p, int vtype, int ucount, int vcount, const void *indices, const void *vertices)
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

unsigned int *I3dPkDrawSpline_PSP(unsigned int *p, int vtype, int ucount, int vcount, int uedge, int vedge, unsigned int indices, unsigned int vertices)
{
    return iI3dGuDrawSpline_PSP_61A38(p, vtype, ucount, vcount, uedge, vedge, indices, vertices);
}

typedef struct { unsigned s:8; unsigned t:7; unsigned pad:9; unsigned cmd:8; } PdCmd;
unsigned int *I3dPkPatchDivide_PSP(unsigned int *p, unsigned int s, unsigned int t)
{
	union { unsigned int w; PdCmd c; } u;
	u.w = s | 0x36000000;
	u.c.t = t;
	*p = u.w;
	return p + 1;
}

unsigned int *I3dPkPatchPrim_PSP(unsigned int *p, int prim)
{
    unsigned int v;
    if (prim == 4) v = 0x37000000;
    else if (prim == 2) v = 0x37000001;
    else v = 0x37000002;
    *p = v;
    return p + 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3dPkSetMatrix_PSP(void) {
    I3dGuSetMatrix_PSP();
}

void I3dVecCopyA(float *, const float *);
float sinf(float);
float cosf(float);
extern const float D_001093E0[][4];
extern const float D_0010915C;
extern const float D_00109160;
void *I3dPkDrawSphereMarkerA(void *pk, int a1, const void *m, const float *c, float r)
{
	float v[10][4] __attribute__((aligned(16)));
	int axis, i;

	I3dVecCopyA(v[0], c);
	v[0][3] = D_0010915C;
	for (axis = 0; axis < 3; axis++) {
		for (i = 1; i < 10; i++) {
			float a = (float)(i - 1) * D_00109160;
			switch (axis) {
			case 0:
				v[i][0] = c[0] + cosf(a) * r;
				v[i][1] = c[1];
				v[i][2] = c[2] + sinf(a) * r;
				break;
			case 1:
				v[i][0] = c[0] + sinf(a) * r;
				v[i][1] = c[1] + cosf(a) * r;
				v[i][2] = c[2];
				break;
			case 2:
				v[i][0] = c[0];
				v[i][1] = c[1] + sinf(a) * r;
				v[i][2] = c[2] + cosf(a) * r;
				break;
			}
			v[i][3] = D_0010915C;
		}
		pk = I3dPkDrawScissorLineStripFA(pk, a1, m, 10, (int)D_001093E0[axis], v, 0);
	}
	return pk;
}


extern const int g_aiVtx[];
extern const int g_aSkip[];
extern const float g_aPosTbl[];
extern const float D_00109164;
void *I3dPkDrawScissorLineStripFA(void *, int, const void *, int, int, float (*)[4], const int *);
void I3dPkDrawBoxMarkerA(void *pk, int a1, const void *a2, const float *c, const float *h, int color)
{
	float v[16][4] __attribute__((aligned(16)));
	float p[8][4] __attribute__((aligned(16)));
	int i;

	for (i = 0; i < 8; i++) {
		p[i][0] = h[0] * g_aPosTbl[i & 1] + c[0];
		p[i][1] = h[1] * g_aPosTbl[i & 2] + c[1];
		p[i][2] = h[2] * g_aPosTbl[i & 4] + c[2];
		p[i][3] = D_00109164;
	}
	for (i = 0; i < 16; i++) {
		__asm__ volatile(
			"lv.q C000.q,0(%1)\n"
			"sv.q C000.q,0(%0)\n"
			: : "r"(v[i]), "r"(p[g_aiVtx[i]]) : "memory");
	}
	I3dPkDrawScissorLineStripFA(pk, a1, a2, 16, color, v, g_aSkip);
}


extern const float D_00109168;
void I3dMatMulA(float *, const float *, const float *);
void I3dMatCopyA(float *, const float *);
void I3dPkDrawObbMarkerA(void *pk, int a1, const float *mat, const float *obb, int color)
{
	float v[16][4] __attribute__((aligned(16)));
	float p[8][4] __attribute__((aligned(16)));
	float m[16] __attribute__((aligned(16)));
	int i;

	for (i = 0; i < 8; i++) {
		p[i][0] = g_aPosTbl[i & 1];
		p[i][1] = g_aPosTbl[i & 2];
		p[i][2] = g_aPosTbl[i & 4];
		p[i][3] = D_00109168;
	}
	for (i = 0; i < 16; i++) {
		__asm__ volatile(
			"lv.q C000.q,0(%1)\n"
			"sv.q C000.q,0(%0)\n"
			: : "r"(v[i]), "r"(p[g_aiVtx[i]]) : "memory");
	}
	if (mat)
		I3dMatMulA(m, obb, mat);
	else
		I3dMatCopyA(m, obb);
	I3dPkDrawScissorLineStripFA(pk, a1, m, 16, color, v, g_aSkip);
}


unsigned int *iI3dGuDrawSpline_PSP_61A38(unsigned int *p, int vtype, int ucount, int vcount, int uedge, int vedge, unsigned int indices, unsigned int vertices)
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

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__SetSoftwareScissor_PSP(void *arg0, int arg1) {
    M2C_FIELD(arg0, int *, 0x1C0) = (int) (arg1 & 0xFF);
    return 0;
}

void I3dGeomInit(void);
int I3dRenderInitMain(void)
{
	I3dGeomInit();
	__asm__ volatile(
		"vone.q C520.q\n"
		"vzero.q C530.q\n"
		"vzero.q C600.q\n"
		"vzero.q C610.q\n"
		"vzero.q C620.q\n"
		: : : "memory");
	return 0;
}

unsigned int *I3dPkDefaultTermTag(unsigned int *p)
{
	*p++ = 0xB000000;
	return p;
}

typedef struct { char cm0[0x70]; char cm1[0x94]; int base; unsigned int size; int fbase; int fsize; } I3dTexBuf;
int I3dCacheManager__SetBaseAddress(void *, int);
void I3dCacheManager__SetTotalMemSize(void *, int);
int I3dRender__SetTexBuff_PSP(I3dTexBuf *r, int base, unsigned int size)
{
    unsigned int n = (size >> 4) + 1;
    size -= n;
    r->base = base;
    r->size = size;
    r->fbase = (base + size) * 8;
    r->fsize = n * 8;
    I3dCacheManager__SetBaseAddress(r->cm0, base);
    I3dCacheManager__SetTotalMemSize(r->cm0, r->size);
    I3dCacheManager__SetBaseAddress(r->cm1, r->fbase);
    I3dCacheManager__SetTotalMemSize(r->cm1, r->fsize);
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", D_00109200);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", D_00109210);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", D_00109220);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aSphereIndex);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aSphereVertex);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aPosTable);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aDefaultArrayTex);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aArrayNoTex);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", D_001093D0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", D_001093E0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aiVtx);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aSkip);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_util", g_aPosTbl);
