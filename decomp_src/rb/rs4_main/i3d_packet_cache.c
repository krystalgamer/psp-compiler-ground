/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })


INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_cache", g_aTestFuncTbl);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_cache", I3dPacketCache__MakePresetPacket);

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dPacketCache__InsertLruPrev(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(arg0, void **, 4) = temp_v0;
    M2C_FIELD(temp_v0, void **, 8) = arg0;
    M2C_FIELD(arg1, void **, 4) = arg0;
    M2C_FIELD(arg0, void **, 8) = arg1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dPacketCache__MoveLruPrev(void *arg0, void *arg1) {
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    temp_a2 = M2C_FIELD(arg0, void **, 4);
    temp_v1 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_v1, void **, 4) = temp_a2;
    temp_v0 = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(temp_a2, void **, 8) = temp_v1;
    M2C_FIELD(arg0, void **, 4) = temp_v0;
    M2C_FIELD(temp_v0, void **, 8) = arg0;
    M2C_FIELD(arg1, void **, 4) = arg0;
    M2C_FIELD(arg0, void **, 8) = arg1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_cache", I3dRenderStage__CreatePacketCache);

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dPacketEntry__InsertLruPrev(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(arg0, void **, 4) = temp_v0;
    M2C_FIELD(temp_v0, void **, 8) = arg0;
    M2C_FIELD(arg1, void **, 4) = arg0;
    M2C_FIELD(arg0, void **, 8) = arg1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dPacketEntry__MoveLruPrev(void *arg0, void *arg1) {
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    temp_a2 = M2C_FIELD(arg0, void **, 4);
    temp_v1 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_v1, void **, 4) = temp_a2;
    temp_v0 = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(temp_a2, void **, 8) = temp_v1;
    M2C_FIELD(arg0, void **, 4) = temp_v0;
    M2C_FIELD(temp_v0, void **, 8) = arg0;
    M2C_FIELD(arg1, void **, 4) = arg0;
    M2C_FIELD(arg0, void **, 8) = arg1;
}

int I3dPacketEntry__GetTexEnv(int *e, int i)
{
	((int *)e[5])[i]++;
	return ((int *)e[4])[i];
}

int I3dTexEnv__SetErrorTex();
int I3dPacketEntry__SetTofu(int *e)
{
	unsigned int n = e[10];
	unsigned int i;
	for (i = 0; i < n; i++) {
		if (((int *)e[5])[i] != 0)
			I3dTexEnv__SetErrorTex(((int *)e[4])[i]);
	}
	return 0;
}

void I3dPacketEntryParam__Clear(int *p)
{
	p[0] = 0;
	p[1] = 0;
	p[2] = 0;
	p[3] = 0;
	p[4] = 0;
	p[5] = 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_packet_cache", I3dPacketEntry__Construct);

extern const float D_00109148;
extern const float D_0010914C;
int sceGimPictureAnimate(void *, float);
unsigned int *I3dGimPictureActivate(unsigned int *, void *);
void *memcpy(void *, const void *, unsigned int);
static inline unsigned int *iI3dGuTexLevelMode_(unsigned int *p, int mode, float bias)
{
	int b = (int)(bias * D_0010914C);
	unsigned int v = 0xC8000000 | mode;
	b = b < 127 ? b : 127;
	b = b > -128 ? b : -128;
	v = I3D_INS(v, b, 16, 8);
	*p = v;
	return p + 1;
}
static inline unsigned int *iI3dGuTexSlope_(unsigned int *p, float slope)
{
	*p = 0xD0000000 | (*(unsigned int *)&slope >> 8);
	return p + 1;
}
unsigned int *I3dPkSetPicture(unsigned int *p, unsigned char *pic)
{
	if (pic[0x8C] == 3) {
		sceGimPictureAnimate(*(void **)(pic + 0x18), D_00109148);
		p = I3dGimPictureActivate(p, *(void **)(pic + 0x18));
	} else if (pic[0x8C] == 1) {
		unsigned int n = *(int *)(pic + 0x80) << 2;
		memcpy(p, pic + 0x1C, n);
		p = (unsigned int *)((char *)p + n);
	}
	{
		unsigned int x = pic[0x8D], y = pic[0x8E], z = pic[0x8F];
		unsigned int v = 0xC9000000 | x;
		v = I3D_INS(v, y, 8, 1);
		v = I3D_INS(v, z, 16, 1);
		p[0] = v;
	}
	{
		unsigned int x = pic[0x92], y = pic[0x93];
		unsigned int v = 0xC7000000 | x;
		v = I3D_INS(v, y, 8, 1);
		p[1] = v;
	}
	{
		unsigned int c = *(unsigned int *)(pic + 0x84);
		unsigned int v = 0xCA000000;
		v = I3D_INS(v, c, 0, 24);
		p[2] = v;
	}
	{
		unsigned int x = pic[0x90], y = pic[0x91];
		unsigned int v = 0xC6000000 | x;
		v = I3D_INS(v, y, 8, 1);
		p[3] = v;
	}
	p += 4;
	if (pic[0x94] >= 2) {
		p = iI3dGuTexLevelMode_(p, pic[0x95], *(float *)(pic + 0x98));
		p = iI3dGuTexSlope_(p, *(float *)(pic + 0x9C));
	}
	return p;
}
const float D_00109148 = 1.0f / 60.0f;
const float D_0010914C = 16.0f;

static inline unsigned int *PkClutMode_(unsigned int *p, int cpsm, int shift, int mask, int a3)
{
	unsigned int v = 0xC5000000 | cpsm;
	v = I3D_INS(v, shift, 2, 5);
	v = I3D_INS(v, mask, 8, 8);
	v = I3D_INS(v, a3, 16, 5);
	*p = v;
	return p + 1;
}
static inline unsigned int *PkClutLoad_(unsigned int *p, int num, unsigned int addr)
{
	p[0] = I3D_INS(0xB0000000, addr, 0, 24);
	p[1] = 0xB1000000 | (addr >> 8);
	p[2] = 0xC4000000 | num;
	return p + 3;
}
unsigned int *I3dPkSetClut(unsigned int *p, unsigned char *clut, int idx)
{
	if (clut[0x26] == 2) {
		p = PkClutMode_(p, clut[0x25], 0, 0xFF, 0);
		p = PkClutLoad_(p, clut[0x24], *(int *)(clut + 0x18) + *(int *)(clut + 0x20) * idx);
	}
	return p;
}

unsigned int *I3dPkSetClut();
unsigned int *I3dPkSetPicture();
unsigned int *I3dPkSelectTex(unsigned int *p, char *m, int idx)
{
	char *t = *(char **)(*(char **)(*(char **)(m + 0x18) + 0x814) + 0xFC) + (*(int **)(m + 0x24))[idx] * 16;
	void *clut = *(void **)(t + 8);
	void *pic;
	if (clut != NULL) p = I3dPkSetClut(p, clut, *(int *)(t + 0xC));
	pic = *(void **)(t + 4);
	if (pic != NULL) p = I3dPkSetPicture(p, pic);
	return p;
}

static inline unsigned int *PkFog_(unsigned int *p, unsigned int color, float n, float f)
{
    float one, d;
    /* STAND-IN: 1.0f built with lui+mtc1 as in the original (i3d_scissor ConvertColor loads 1.0f from .rodata) */
    __asm__ volatile ("mtc1 %1, %0" : "=f"(one) : "r"(0x3F800000));
    d = one / (f - n);
    p[0] = I3D_INS(0xCF000000, color, 0, 24);
    p[1] = 0xCD000000 | (*(unsigned int *)&f >> 8);
    p[2] = 0xCE000000 | (*(unsigned int *)&d >> 8);
    return p + 3;
}
typedef struct { float n, f; int pad[2]; unsigned int color; } I3dFogPrm;
unsigned int *I3dPkSendFogStatus(unsigned int *p, char *ls)
{
	I3dFogPrm *fog = *(I3dFogPrm **)(ls + 0x830);
	unsigned int en = 0x1F000000;
	if (fog != NULL) {
		float n = fog->n;
		float f = fog->f;
		unsigned int c = fog->color;
		p = PkFog_(p, c, n, f);
		en = 0x1F000001;
	}
	*p++ = en;
	return p;
}

float I3dVecLengthXYZ(const float *);
void I3dVecScale(float *, const float *, float);
void I3dVecNeg(float *, const float *);
unsigned int I3dColPackA8B8G8R8(const float *);
unsigned int *I3dGuLight_PSP(unsigned int *p, int light, int type, int components, const float *pos);
unsigned int *I3dGuLightSpot_PSP(unsigned int *p, int light, const float *dir, float exponent, float cutoff);
typedef struct { int pad[4]; int ndir; char *dir; int npt; char *pt; int nspot; char *spot; } I3dLightSt_;
unsigned int *I3dPkSendLightStatus(unsigned int *p, char *rs)
{
	I3dLightSt_ *ls = *(I3dLightSt_ **)(rs + 0x82C);
	int n = 0;
	int i, cnt;
	if (ls != NULL) {
		cnt = ls->ndir;
		for (i = 0; i < cnt; i++) {
			float *e = (float *)(ls->dir + i * 32);
			unsigned int c = I3dColPackA8B8G8R8(e + 4);
			p[0] = I3D_INS((n * 3 + 0x90) << 24, c, 0, 24);
			p[1] = I3D_INS((n * 3 + 0x91) << 24, c, 0, 24);
			p[2] = ((n + 0x18) << 24) | 1;
			p += 3;
			p = I3dGuLight_PSP(p, n, 0, 6, (float *)(ls->dir + i * 32));
			if (++n == 4) return p;
		}
		cnt = ls->npt;
		for (i = 0; i < cnt; i++) {
			float v[4];
			float *col = (float *)(ls->pt + i * 32 + 0x10);
			float s = 1.0f / I3dVecLengthXYZ(col);
			unsigned int c;
			I3dVecScale(v, col, s);
			c = I3dColPackA8B8G8R8(v);
			p[0] = I3D_INS((n * 3 + 0x90) << 24, c, 0, 24);
			p[1] = I3D_INS((n * 3 + 0x91) << 24, c, 0, 24);
			p[2] = ((n + 0x18) << 24) | 1;
			p += 3;
			p = I3dGuLight_PSP(p, n, 1, 6, (float *)(ls->pt + i * 32));
			p[0] = (n * 3 + 0x7B) << 24;
			p[1] = ((n * 3 + 0x7C) << 24) | (*(unsigned int *)&s >> 8);
			p[2] = (n * 3 + 0x7D) << 24;
			p += 3;
			if (++n == 4) return p;
		}
		cnt = ls->nspot;
		for (i = 0; i < cnt; i++) {
			float v[4];
			float *col = (float *)(ls->spot + i * 64 + 0x20);
			float s = 1.0f / I3dVecLengthXYZ(col);
			unsigned int c;
			I3dVecScale(v, col, s);
			c = I3dColPackA8B8G8R8(v);
			I3dVecNeg(v, (float *)(ls->spot + i * 64 + 0x10));
			p[0] = I3D_INS((n * 3 + 0x90) << 24, c, 0, 24);
			p[1] = I3D_INS((n * 3 + 0x91) << 24, c, 0, 24);
			p[2] = ((n + 0x18) << 24) | 1;
			p += 3;
			p = I3dGuLight_PSP(p, n, 2, 6, (float *)(ls->spot + i * 64));
			p = I3dGuLightSpot_PSP(p, n, v, ((float *)(ls->spot + i * 64))[13] * ((float *)(ls->spot + i * 64))[13], ((float *)(ls->spot + i * 64))[12]);
			p[0] = (n * 3 + 0x7B) << 24;
			p[1] = ((n * 3 + 0x7C) << 24) | (*(unsigned int *)&s >> 8);
			p[2] = (n * 3 + 0x7D) << 24;
			p += 3;
			if (++n == 4) return p;
		}
	}
	for (; n < 4; n++) *p++ = (n + 0x18) << 24;
	return p;
}

unsigned int I3dColPackA8B8G8R8_u_(void *c) __asm__("I3dColPackA8B8G8R8");
unsigned int *I3dPkSendAmbientLight(unsigned int *p, char *ls)
{
	void *amb = *(void **)(ls + 0x82C);
	if (amb != NULL) {
		unsigned int color = I3dColPackA8B8G8R8_u_(amb);
		p[0] = I3D_INS(0x5C000000, color, 0, 24);
		p[1] = 0x5D000000 | (color >> 24);
		p += 2;
	}
	return p;
}

extern unsigned char g_I3dGuEmuWork[];
unsigned int *I3dPkSendViewStatus(unsigned int *p, char *rs)
{
	char *vs = *(char **)(rs + 0x834);
	if (vs != NULL) {
		unsigned int x, y, x1, y1;
		p = (unsigned int *)I3dGuSetMatrix_PSP(p, 1, vs + 0x410);
		p = (unsigned int *)I3dGuSetMatrix_PSP(p, 0, vs + 0x450);
		p[0] = 0x42000000 | (*(unsigned int *)(vs + 0x2C0) >> 8);
		p[1] = 0x43000000 | (*(unsigned int *)(vs + 0x2D4) >> 8);
		p[2] = 0x44000000 | (*(unsigned int *)(vs + 0x2E8) >> 8);
		p[3] = 0x45000000 | (*(unsigned int *)(vs + 0x2F0) >> 8);
		p[4] = 0x46000000 | (*(unsigned int *)(vs + 0x2F4) >> 8);
		p[5] = 0x47000000 | (*(unsigned int *)(vs + 0x2F8) >> 8);
		p += 6;
		p[0] = I3D_INS(0xD6000000, (unsigned int)*(float *)(vs + 0x49C), 0, 16);
		p[1] = I3D_INS(0xD7000000, (unsigned int)*(float *)(vs + 0x498), 0, 16);
		p += 2;
		y = *(unsigned short *)(vs + 0x492);
		y1 = y + *(unsigned short *)(vs + 0x496) - 1;
		x = *(unsigned short *)(vs + 0x490);
		x1 = x + *(unsigned short *)(vs + 0x494) - 1;
		g_I3dGuEmuWork[0] = 1;
		*(unsigned int *)(g_I3dGuEmuWork + 4) = x;
		*(unsigned int *)(g_I3dGuEmuWork + 8) = y;
		*(unsigned int *)(g_I3dGuEmuWork + 0xC) = x1;
		*(unsigned int *)(g_I3dGuEmuWork + 0x10) = y1;
		p[0] = 0xD4000000 | (y << 10) | x;
		p[1] = 0xD5000000 | (y1 << 10) | x1;
		p += 2;
	}
	return p;
}
