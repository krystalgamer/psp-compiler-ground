/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK I3dResourceTag__PurgeCache();               /* extern */


int I3dResourceTag__Construct(int *t);
void I3dClut__FlushCache(void);
void RemapOnMemorySub(int *dst, int *a, int *b, int w) {
    int x = 0;
    unsigned int y = 0;
    int i;
    for (i = 0; i < w * 4; i += 4) {
        int *s;
        if (y < 4) s = a + (w * y + x);
        else s = b + (w * (y - 4) + x);
        y++;
        dst[i + 0] = s[0];
        dst[i + 1] = s[1];
        dst[i + 2] = s[2];
        dst[i + 3] = s[3];
        if (y >= 8) { y = 0; x += 4; }
    }
}

void RemapOnMemoryHalf(int *pix, int h, int w, int *tmp)
{
	int y;
	unsigned int j;
	for (y = 0; y < h; y += 8) {
		memcpy(tmp, pix, w * 4 * sizeof(int));
		RemapOnMemorySub(pix, tmp, pix + w * 4, w);
		for (j = 0; j < 4; j++)
			memcpy(tmp + j * w, pix + w * 4 + w / 2 + j * w, w * sizeof(int) / 2);
		RemapOnMemorySub(pix + w * 4, tmp + w / 2, tmp, w);
		pix += w * 8;
	}
}

void RemapOnMemoryFull(int *pix, int h, int w, int *tmp)
{
	int y, i, off = 0;
	for (y = 0; y < h; y += 8) {
		for (i = 0; i < w * 8; i += 4) {
			int *d = (int *)(((i % w) * 2 + i / w) * 16 + (int)tmp);
			d[0] = pix[off + i + 0];
			d[1] = pix[off + i + 1];
			d[2] = pix[off + i + 2];
			d[3] = pix[off + i + 3];
		}
		memcpy(pix + off, tmp, i * 4);
		off += i;
	}
}

void RemapOnStack(void (*fn)(int, int, int, void *), int a, int b, int c)
{
	char buf[0x2000];
	fn(a, b, c, buf);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_bitmap", I3dPicture__SetupFromTim2Sub_PSP);

int I3dPicture__SetupFromTim2Sub_PSP(void *, void *, void *, unsigned char, void *);
int I3dPicture__SetupFromTim2(void *a, void *b, void *c, unsigned char d)
{
	return I3dPicture__SetupFromTim2Sub_PSP(a, b, c, d, 0);
}

int I3dPicture__SetupFromTim2Sub_PSP(void *, void *, void *, unsigned char, void *);
int I3dPicture__SetupFromTim2_WithImageConvertBuffer_PSP(void *a, void *b, void *c, unsigned char d, void *e)
{
	return I3dPicture__SetupFromTim2Sub_PSP(a, b, c, d, e);
}

unsigned char *I3dGetTim2PictureHeader(void *, int);
unsigned int *I3dTim2PictureHeader__Get_pClutImage(unsigned char *);
int I3dClut__SetupFromTim2(unsigned char *clut, unsigned char *tim, int idx)
{
	unsigned char *h;
	int ctype, fmt, n, bpp, type, ret;
	unsigned int t;
	bpp = 1;
	I3dClut__FlushCache();
	clut[0x26] = 0;
	h = I3dGetTim2PictureHeader(tim, idx);
	ctype = h[0x12];
	fmt = h[0x13];
	n = *(unsigned short *)(h + 0xE);
	switch (ctype & 0x1F) {
	case 0:
		ret = 0xB;
		goto end;
	case 1:
		type = 1;
		break;
	case 2:
		ret = 3;
		goto end;
	case 3:
		type = 3;
		bpp = 2;
		break;
	default:
		ret = 3;
		goto end;
	}
	if ((fmt == 5 && !(ctype & 0x40)) || (fmt == 4 && (ctype & 0x40))) {
		unsigned int *p = I3dTim2PictureHeader__Get_pClutImage(h);
		unsigned int *q;
		int j;
		if (type == 1) {
			for (; n > 0; n -= 32, p += 16)
				for (q = p, j = 3; j >= 0; j--, q++) {
					unsigned int a = q[4], b = q[8];
					q[8] = a;
					q[4] = b;
				}
		} else if (type == 3) {
			for (; n > 0; n -= 32, p += 32)
				for (q = p, j = 7; j >= 0; j--, q++) {
					unsigned int a = q[8], b = q[16];
					q[16] = a;
					q[8] = b;
				}
		}
		h[0x12] ^= 0x40;
	}
	t = !(h[0x10] & 2);
	if (t && type == 3) {
		struct { unsigned char r, g, b, a; } *p = (void *)I3dTim2PictureHeader__Get_pClutImage(h);
		int k, cnt = *(unsigned short *)(h + 0xE);
		for (k = 0; k < cnt; k++) {
			int a = p[k].a * 255 / 128;
			p[k].a = a < 255 ? a : 255;
		}
	}
	tim[4] = 0x82;
	h[0x10] |= 2;
	if (fmt == 4) {
		*(int *)(clut + 0x1C) = (*(unsigned short *)(h + 0xE) + 15) >> 4;
	} else if (fmt == 5) {
		*(int *)(clut + 0x1C) = (*(unsigned short *)(h + 0xE) + 255) >> 8;
		bpp <<= 4;
	}
	*(unsigned int **)(clut + 0x18) = I3dTim2PictureHeader__Get_pClutImage(h);
	*(int *)(clut + 0x20) = bpp << 5;
	clut[0x25] = type;
	clut[0x26] = 2;
	clut[0x24] = bpp;
	*(int *)(clut + 0x14) = 1;
	ret = 0;
end:
	return ret;
}

int I3dPicture__Get_wPixel(char *p, int lv)
{
	int h = *(unsigned short *)(p + 0x88) >> lv;
	int r = 1;
	if (h != 0)
		r = h;
	return r;
}

int I3dPicture__Get_hPixel(char *p, int lv)
{
	int h = *(unsigned short *)(p + 0x8A) >> lv;
	int r = 1;
	if (h != 0)
		r = h;
	return r;
}

int I3dClut__Construct(int *c)
{
	c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; c[4] = 0;
	c[5] = 0; c[6] = 0; c[7] = 0; c[8] = 0; c[9] = 0;
	I3dResourceTag__Construct(c);
	c[4] = 0;
	c[5] = 0;
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dClut__Destruct(void *arg0) {
    M2C_FIELD(arg0, signed char *, 0x26) = 0;
    I3dClut__FlushCache();
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3dPicture__FlushCache(void) {
    I3dResourceTag__PurgeCache();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3dClut__FlushCache(void) {
    I3dResourceTag__PurgeCache();
}

int I3dLzc(int x)
{
	unsigned int v = x < 0 ? ~x : x;
	int n = 0;
	if ((v & 0xFFFF8000) == 0) { v <<= 16; n = 16; }
	if ((v & 0xFF800000) == 0) { v <<= 8; n += 8; }
	if ((v & 0xF8000000) == 0) { v <<= 4; n += 4; }
	if ((v & 0xE0000000) == 0) { v <<= 2; n += 2; }
	n += (v & 0xC0000000) == 0;
	return n;
}

void I3dVecClearA();
void I3dFogStatusParam__ClearA(int *f)
{
	I3dVecClearA(f);
	f[6] = 0;
	f[7] = 0;
	f[4] = 0;
	f[5] = 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_bitmap", D_001090AC);

void *I3dRender__ReserveTrashQwc(void *, int);
static inline unsigned int I3dColPack_(const float *c)
{
	unsigned int r;
	__asm__ volatile(
		"lv.q C000.q,0(%1)\n"
		"vsat0.q C000.q,C000.q\n"
		"vscl.q C000.q,C000.q,S701.s\n"
		"vf2iz.q C000.q,C000.q,23\n"
		"vi2uc.q S000.s,C000.q\n"
		"mfv %0,S000.s\n"
		: "=r"(r) : "r"(c));
	return r;
}
typedef struct { float n, f; } I3dFogRange;
typedef struct { float col[4]; I3dFogRange r[2]; } I3dFogPrm;
unsigned int *I3dRender__CreateFogStatusA(void *r, I3dFogPrm *prm)
{
	float *f = I3dRender__ReserveTrashQwc(r, 2);
	float k;
	*(unsigned long long *)(f + 4) = __builtin_allegrex_ext(I3dColPack_(prm->col), 0, 24);
	{
		I3dFogRange *a = &prm->r[0], *b = &prm->r[1];
		float d = b->f - a->f;
		k = (b->n - a->n) / d;
		f[0] = a->n + (0.0f - a->f) * k;
		f[1] = b->n + (1.0f - b->f) * k;
	}
	return (unsigned int *)f;
}
