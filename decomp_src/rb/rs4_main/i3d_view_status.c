/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"


void I3dVecCrossA(float *, float *, float *);
void I3dVecNormalizeXYZA(float *, float *);
void I3dMatMulA(float *, float *, float *);
void Set_matWorld_to_Cone(float *out, float *mat, float *a, float *b, float *c, float *d)
{
	float v[4][4];
	float m[4][4];
	int i;
	I3dVecCrossA(v[0], a, c);
	I3dVecCrossA(v[1], c, d);
	I3dVecCrossA(v[2], d, b);
	I3dVecCrossA(v[3], b, a);
	for (i = 0; i < 4; i++) {
		I3dVecNormalizeXYZA(v[i], v[i]);
		m[0][i] = v[i][0];
		m[1][i] = v[i][1];
		m[2][i] = v[i][2];
		m[3][i] = 0;
	}
	I3dMatMulA(out, m[0], mat);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dViewStatus__GetWorldToViewMatrixA(int arg0) {
    return arg0 + 0xC0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dViewStatus__GetViewToClipMatrixA(int arg0) {
    return arg0 + 0x240;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dViewStatus__GetClipToScreenMatrixA(int arg0) {
    return arg0 + 0x2C0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dViewStatus__GetViewToWorldMatrixA(int arg0) {
    return arg0 + 0x3C0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
float Lerp(float fparg0, float fparg1, float fparg2) {
    return fparg0 + ((fparg1 - fparg0) * fparg2);
}

extern const float D_001094B0;
void Extrapolation(float *o0, float *o1, float x, float x0, float x1, float y, float a, float b)
{
	float r = D_001094B0 / (x1 - x0);
	float pa = x1 - x, pb = x - x0;
	float qa = x1 - y, qb = y - x0;
	*o0 = (pb * b + pa * a) * r;
	*o1 = (qb * b + qa * a) * r;
}
const float D_001094B0 = 1.0f;
extern const float D_001094B4;

void I3dViewWindow__Modify(float *w)
{
	float min = D_001094B4;
	if (w[3] < w[2] + min) {
		float c = (w[2] + w[3]) * min;
		w[2] = c - min * min;
		w[3] = c + min * min;
	}
	if (w[5] < w[4] + min) {
		float c = (w[4] + w[5]) * min;
		w[4] = c - min * min;
		w[5] = c + min * min;
	}
}
/* 0.5f named like the unit's other constants: a literal goes to .rodata.cst4 and the linker merges it with another object's 0.5f */
const float D_001094B4 = 0.5f;

extern const float D_001094B8;
extern const float D_001094BC;
void I3dViewFrustum__Modify(float *f) {
    float eps = f[0] * D_001094B8;
    if (f[3] < f[2] + eps) {
        float c = (f[2] + f[3]) * D_001094BC;
        float h = eps * D_001094BC;
        f[2] = c - h; f[3] = c + h;
    }
    if (f[5] < f[4] + eps) {
        float c = (f[4] + f[5]) * D_001094BC;
        float h = eps * D_001094BC;
        f[4] = c - h; f[5] = c + h;
    }
}
const float D_001094B8 = 0.0001f;
const float D_001094BC = 0.5f;

void I3dViewRectangular__Modify(float *r) {
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", SetAxisAlignScaleTransMatrices);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", SetClipMatrices);

void I3dVecCopyA(float *, const float *);
void SetAxisAlignScaleTransMatrices(const float *, const float *, const float *, const float *, void *);
extern const float D_001094CC;
void SetOrthoClipMatrices(const float *mn, const float *mx, const float *cmn, const float *cmx, const float *n0, const float *n1, void *m1, void *m2)
{
	float a[4] __attribute__((aligned(16)));
	float b[4] __attribute__((aligned(16)));
	if (m1) SetAxisAlignScaleTransMatrices(mn, mx, cmn, cmx, m1);
	if (m2) {
		float d;
		I3dVecCopyA(a, n0);
		I3dVecCopyA(b, n1);
		d = (a[2] - b[2]) * D_001094CC;
		a[2] -= d;
		b[2] += d;
		SetAxisAlignScaleTransMatrices(cmn, cmx, a, b, m2);
	}
}
const float D_001094CC = 1.0f / 4096.0f;

extern float g_avecI3dObbProt[8][4];
int I3dViewStatus__ObbClipTestA(void *vs, float *m)
{
	float v[4] __attribute__((aligned(16)));
	unsigned int mask = 0x3F, i, j, acc;
	int r;

	__asm__ volatile(
		"lv.q C100.q,0(%0)\n"
		"lv.q C110.q,16(%0)\n"
		"lv.q C120.q,32(%0)\n"
		"lv.q C130.q,48(%0)\n"
		"lv.q C200.q,0(%1)\n"
		"lv.q C210.q,16(%1)\n"
		"lv.q C220.q,32(%1)\n"
		"lv.q C230.q,48(%1)\n"
		"vmmul.q M300.q,M100.q,M200.q\n"
		: : "r"((char *)vs + 0x280), "r"(m) : "memory");
	for (i = 0; i < 8; i++) {
		__asm__ volatile(
			"lv.q C100.q,0(%1)\n"
			"vtfm4.q C000.q,E300.q,C100.q\n"
			"sv.q C000.q,0(%0)\n"
			: : "r"(v), "r"(g_avecI3dObbProt[i]) : "memory");
		{ unsigned int f = 0;
		if (v[3] < v[0]) f = 1;
		if (v[0] < -v[3]) f |= 2;
		if (v[3] < v[1]) f |= 4;
		if (v[1] < -v[3]) f |= 8;
		if (v[3] < v[2]) f |= 0x10;
		if (v[2] < -v[3]) f |= 0x20;
		mask &= f; }
		if (mask == 0) goto in;
	}
	r = 0;
	goto end;
in:
	acc = 0;
	__asm__ volatile(
		"lv.q C100.q,0(%0)\n"
		"lv.q C110.q,16(%0)\n"
		"lv.q C120.q,32(%0)\n"
		"lv.q C130.q,48(%0)\n"
		"vmmul.q M300.q,M100.q,M200.q\n"
		: : "r"((char *)vs + 0x1C0) : "memory");
	for (j = 0; j < 8; j++) {
		__asm__ volatile(
			"lv.q C200.q,0(%1)\n"
			"vtfm4.q C000.q,E300.q,C200.q\n"
			"vabs.q C000.q,C000.q\n"
			"sv.q C000.q,0(%0)\n"
			: : "r"(v), "r"(g_avecI3dObbProt[j]) : "memory");
		{ unsigned int f = 0;
		if (v[3] < v[0]) f = 1;
		if (v[3] < v[1]) f |= 2;
		if (v[3] < v[2]) f |= 4;
		acc |= f; }
	}
	r = 1;
	if (acc) r = 2;
end:
	return r;
}

typedef struct { int p0; float (*mats)[16]; int p1; unsigned short p2; unsigned short num; } I3dSkinMesh;
int I3dViewStatus__ObbClipTestA(void *, float *);
int I3dViewStatus__ObbClipTest_SkinMeshA(void *vs, unsigned short **pidx, I3dSkinMesh *mesh, float *obb, float (*bones)[16])
{
	float m[16] __attribute__((aligned(16)));
	unsigned int i, n = mesh->num;
	float (*mats)[16] = mesh->mats;
	unsigned short *idx = *pidx;

	for (i = 0; i < n; i++) {
		__asm__ volatile(
			"lv.q C100.q,0(%0)\n"
			"lv.q C110.q,16(%0)\n"
			"lv.q C120.q,32(%0)\n"
			"lv.q C130.q,48(%0)\n"
			"lv.q C200.q,0(%1)\n"
			"lv.q C210.q,16(%1)\n"
			"lv.q C220.q,32(%1)\n"
			"lv.q C230.q,48(%1)\n"
			"vmmul.q M300.q,M100.q,M200.q\n"
			: : "r"(bones[idx[i]]), "r"(mats[i]) : "memory");
		if (i == 0) {
			__asm__ volatile(
				"vmov.q C010.q,C330.q\n"
				"vmov.q C020.q,C330.q\n"
				: : : "memory");
		}
		__asm__ volatile(
			"vpfxs -w,-w,-w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C100.q,E300.q,C000.q\n"
			"vpfxs w,-w,-w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C110.q,E300.q,C000.q\n"
			"vpfxs -w,w,-w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C120.q,E300.q,C000.q\n"
			"vpfxs w,w,-w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C130.q,E300.q,C000.q\n"
			"vpfxs -w,-w,w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C200.q,E300.q,C000.q\n"
			"vpfxs w,-w,w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C210.q,E300.q,C000.q\n"
			"vpfxs -w,w,w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C220.q,E300.q,C000.q\n"
			"vpfxs w,w,w,w\n"
			"vmov.q C000.q,C730.q\n"
			"vtfm4.q C230.q,E300.q,C000.q\n"
			"vmax.t C300.t,C100.t,C110.t\n"
			"vmin.t C310.t,C100.t,C110.t\n"
			"vmax.t C320.t,C120.t,C130.t\n"
			"vmin.t C330.t,C120.t,C130.t\n"
			"vmax.t C100.t,C200.t,C210.t\n"
			"vmin.t C110.t,C200.t,C210.t\n"
			"vmax.t C120.t,C220.t,C230.t\n"
			"vmin.t C130.t,C220.t,C230.t\n"
			"vmax.t C200.t,C300.t,C320.t\n"
			"vmin.t C210.t,C310.t,C330.t\n"
			"vmax.t C220.t,C100.t,C120.t\n"
			"vmin.t C230.t,C110.t,C130.t\n"
			"vmax.t C100.t,C200.t,C220.t\n"
			"vmin.t C110.t,C210.t,C230.t\n"
			"vmax.t C010.t,C010.t,C100.t\n"
			"vmin.t C020.t,C020.t,C110.t\n"
			: : : "memory");
	}
	__asm__ volatile(
		"vsub.q C100.q,C010.q,C020.q\n"
		"vadd.q C110.q,C010.q,C020.q\n"
		"mtv %0,S030.s\n"
		"vscl.q C100.q,C100.q,S030.s\n"
		"vscl.q C110.q,C110.q,S030.s\n"
		"vone.s S113.s\n"
		"lv.q C200.q,0(%1)\n"
		"lv.q C210.q,16(%1)\n"
		"lv.q C220.q,32(%1)\n"
		"lv.q C230.q,48(%1)\n"
		"vscl.q C300.q,C200.q,S100.s\n"
		"vscl.q C310.q,C210.q,S101.s\n"
		"vscl.q C320.q,C220.q,S102.s\n"
		"vtfm4.q C330.q,E200.q,C110.q\n"
		"sv.q C300.q,0(%2)\n"
		"sv.q C310.q,16(%2)\n"
		"sv.q C320.q,32(%2)\n"
		"sv.q C330.q,48(%2)\n"
		: : "r"(0x3f000000), "r"(obb), "r"(m) : "memory");
	return I3dViewStatus__ObbClipTestA(vs, m);
}

void I3dVecTransformA(float *, float *, float *);
int I3dViewStatus__SphereClipTestA(char *vs, float r, float *center, float *depth)
{
	float b[4], a[4], c[4];
	I3dVecTransformA(a, (float *)(vs + 0x300), center);
	if (a[0] < -r || a[1] < -r || a[2] < -r || a[3] < -r) return 0;
	I3dVecTransformA(b, (float *)(vs + 0x380), center);
	if (b[0] < -r || b[1] < -r) return 0;
	if (depth) *depth = b[2];
	if (r < b[0] && r < b[1]) {
		I3dVecTransformA(c, (float *)(vs + 0x340), center);
		if (r < c[0] && r < c[1] && r < c[2] && r < c[3]) return 1;
	}
	return 2;
}

void I3dViewStatus__CreateSortKeyA()
{
	__asm__ volatile(
		"addiu $4,$4,896\n"
		"lv.q C100.q,0($5)\n"
		"lv.q C200.q,0($4)\n"
		"lv.q C210.q,16($4)\n"
		"lv.q C220.q,32($4)\n"
		"lv.q C230.q,48($4)\n"
		"vdot.q S002.s,R202.q,C100.q\n"
		"mfv $2,S002.s\n"
		"mtc1 $2,$f0\n"
		: : : "memory");
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", I3dRender__CreateViewStatusA);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", I3dRender__CreateOrthoViewStatusA);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", g_avecI3dObbProt);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", D_00109580);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_view_status", D_001095C0);

extern const float D_00109600;
void ColorFromRGBA4444(float *c, unsigned short v)
{
	c[0] = (float)(v & 0xF) * D_00109600;
	c[1] = (float)((v >> 4) & 0xF) * D_00109600;
	c[2] = (float)((v >> 8) & 0xF) * D_00109600;
	c[3] = (float)(v >> 12) * D_00109600;
}
const float D_00109600 = 0.06666667014f;

extern const float D_00109604;
void ColorFromRGBA5551(float *c, unsigned short v, float a)
{
	c[0] = (float)(v & 0x1F) * D_00109604;
	c[1] = (float)((v >> 5) & 0x1F) * D_00109604;
	c[2] = (float)((v >> 10) & 0x1F) * D_00109604;
	c[3] = (v & 0x8000) ? a : 0.0f;
}
const float D_00109604 = 0.03225806355f;

void ColorFromRGB565(float *c, unsigned short v, float a)
{
	c[0] = (float)(v & 0x1F) * (1.0f / 31.0f);
	c[1] = (float)((v >> 5) & 0x3F) * (1.0f / 63.0f);
	c[2] = (float)(v >> 11) * (1.0f / 31.0f);
	c[3] = a;
}
