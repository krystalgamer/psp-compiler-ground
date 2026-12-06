/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
float fabsf(float);
extern float g_I3cIntersectEpsilon;
extern unsigned char g_bI3cStrictScale;
float I3dcs_GetSqrDistLineSegA(const float *, const float *, const float *, const float *, float *, float *);
float I3dcs_GetSqrDistRaySegA(const float *, const float *, const float *, const float *, float *, float *);
int I3dcs_GetIntersectLineCylA(int, int, int, int, M2C_UNK, M2C_UNK); /* extern */
int I3dcs_GetIntersectRayCylA(int, int, int, int, M2C_UNK, M2C_UNK); /* extern */
int I3dcs_GetIntersectSegCylA(int, int, int, int, M2C_UNK, M2C_UNK); /* extern */


void I3cLineParam_CnvAxis()
{
	__asm__ volatile(
		"lv.q C100.q,0($6)\n"
		"lv.q C200.q,0($5)\n"
		"lv.q C210.q,16($5)\n"
		"lv.q C220.q,32($5)\n"
		"lv.q C230.q,48($5)\n"
		"lv.q C110.q,16($6)\n"
		"vtfm3.t C010.t,E200.t,C100.t\n"
		"vadd.t C000.t,C010.t,C230.t\n"
		"vmov.s S003.s,S103.s\n"
		"vtfm3.t C010.t,E200.t,C110.t\n"
		"vmov.s S013.s,S113.s\n"
		"sv.q C000.q,0($4)\n"
		"sv.q C010.q,16($4)\n"
		: : : "memory");
}

int IntersectSub_LineTri(void *, void *, void *, void *, void *, unsigned char, int);
int I3cIntersectSub_RadiusPrim(void *, void *, void *, void *, void *, unsigned char, void *, int);
int I3cIntersect_Main(void *, void *, void *, void *, void *, unsigned char);

/* The middleware's VFPU vector ops, inlined volatile asm taking pointers. */
static inline void iI3dVecAbsA_(float *d, const float *a)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vabs.q C000.q,C010.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a) : "memory");
}
static inline void iI3dVecSubA_(float *d, const float *a, const float *b)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vsub.q C000.q,C010.q,C020.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void iI3dVecAddA_(float *d, const float *a, const float *b)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vadd.q C000.q,C010.q,C020.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void iI3dVecMulA_(float *d, const float *a, const float *b)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vmul.q C000.q,C010.q,C020.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void iI3dVecCrsA_(float *d, const float *a, const float *b)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vcrsp.t C710.t,C010.t,C020.t\n"
		"sv.q C710.q,0(%0)\n"
		: : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline float iI3dVecDotA_(const float *a, const float *b)
{
	float r;
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vdot.t S003.s,C010.t,C020.t\n"
		"mfv $6,S003.s\n"
		"mtc1 $6,%0\n"
		: "=f"(r) : "r"(a), "r"(b) : "$6", "memory");
	return r;
}
static inline void iI3dVecNrmA_(float *a)
{
	__asm__ volatile(
		"lv.q C010.q,0(%0)\n"
		"vdot.t S020.s,C010.t,C010.t\n"
		"vrsq.s S021.s,S020.s\n"
		"vscl.t C710.t,C010.t,S021.s\n"
		"sv.q C710.q,0(%0)\n"
		: : "r"(a) : "memory");
}
static inline void iI3dVecSclA_(float *d, const float *a, float f)
{
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"mfc1 $6,%2\n"
		"mtv $6,S020.s\n"
		"vscl.q C000.q,C010.q,S020.s\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a), "f"(f) : "$6", "memory");
}
static inline void iI3dVecMovA_(float *d, const float *a)
{
	__asm__ volatile(
		"lv.q C000.q,0(%1)\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(d), "r"(a) : "memory");
}

void I3dVecMulA(float *, const float *, const float *);
void I3dVecCopyA(float *, const float *);
void I3dVecScaleA(float *, const float *, float);
float I3dVecDotA(const float *, const float *);
int I3dcs_GetIntersectSegCapA(const float *, const float *, const float *, const float *, float *, float *);
int I3dcs_GetIntersectRayCapA(const float *, const float *, const float *, const float *, float *, float *);
float I3dcs_GetSqrDistSegSegA(const float *, const float *, const float *, const float *, float *, float *);
float I3dcs_GetSqrDistRaySegA(const float *, const float *, const float *, const float *, float *, float *);
float I3dcs_GetSqrDistPointPointA(const float *, const float *);
extern const float D_00109B1C;
extern const float D_00109B20;
typedef struct I3cTriCb {
	char pad[16];
	int (*fn)(struct I3cTriCb *, int, const void *, const void *, const float *, const float *);
} I3cTriCb;

float I3dcs_GetSqrDistPointLineA(const float *, const float *, const float *, float *);
float I3dcs_GetSqrDistPointRayA(const float *, const float *, const float *, float *);
float I3dcs_GetSqrDistPointSegA(const float *, const float *, const float *, float *);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_collision", IntersectSub_LineTri);

int I3cLine_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return IntersectSub_LineTri(a, b, c, d, e, f, 0);
}

int I3cRay_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return IntersectSub_LineTri(a, b, c, d, e, f, 1);
}

int I3cSegment_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return IntersectSub_LineTri(a, b, c, d, e, f, 3);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_collision", I3cSphere_IntersectTriA);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_collision", I3cIntersectSub_RadiusPrim);

int I3cRLine_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return I3cIntersectSub_RadiusPrim(a, b, c, d, e, f, g, 0);
}

int I3cRRay_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return I3cIntersectSub_RadiusPrim(a, b, c, d, e, f, g, 1);
}

int I3cCapsule_IntersectTriA(void *a, void *b, void *c, void *d, void *e, unsigned char f, void *g) {
    return I3cIntersectSub_RadiusPrim(a, b, c, d, e, f, g, 2);
}

typedef struct SAS_ { char pad[0x14]; int (*cb)(); } SAS_;
typedef struct SAC_ {
	int x0;
	char *q;
	SAS_ *s;
	int xC;
	int (*f10)();
	int (*f14)();
} SAC_;
extern const float D_00109B14;
void I3dVecSubA(float *, const float *, const float *);
int I3cIntersect_ScanAABB_Node(SAC_ *ctx, unsigned char *node, void *a2, float *org, float *scale, unsigned char flag)
{
	float c[4] __attribute__((aligned(16)));
	float h[4] __attribute__((aligned(16)));
	float d[4] __attribute__((aligned(16)));
	float k = D_00109B14;
	float sx = scale[0] * k, sy = scale[1] * k, sz = scale[2] * k;
	int res, r, i, n;
	unsigned int flags;
	SAS_ *s;
	unsigned char *base;
	{
		float b2 = (signed char)node[2], b3 = (signed char)node[3], b4 = (signed char)node[4];
		float b5 = node[5], b6 = node[6], b7 = node[7];
		c[0] = org[0] + sx * b2;
		c[1] = org[1] + sy * b3;
		c[2] = org[2] + sz * b4;
		h[0] = sx * b5;
		h[1] = sy * b6;
		h[2] = sz * b7;
	}
	c[3] = 0;
	h[3] = 0;
	I3dVecSubA(d, (float *)ctx->q, c);
	res = ctx->f10(d, ctx->q + 0x10, h) != 0;
	if (!res) return res;
	s = ctx->s;
	flags = *(unsigned short *)node;
	if (s->cb != 0) {
		if (s->cb(s, node, c, h, ctx->xC) == 0) return -1;
	}
	base = *(unsigned char **)(node + 8);
	if (flags & 0x8000) {
		n = flags & 0x7FFF;
		for (i = 0; i < n; i++) {
			r = ctx->f14(ctx->q, base + i * 8, a2, s, ctx->xC, flag, ctx->x0);
			if (r < 0) { res = -1; break; }
			res += r;
		}
	} else {
		n = flags;
		for (i = 0; i < n; i++) {
			r = I3cIntersect_ScanAABB_Node(ctx, base + i * 12, a2, c, h, flag);
			if (r < 0) { res = -1; break; }
			res += r;
		}
	}
	return res;
}
const float D_00109B14 = 1.0f / 127.0f;

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_collision", I3cIntersect_Main);

int I3dcs_IsIntersectSphereBoxA();
int I3cSphere_IntersectTriA();
int I3cIntersect_SphereA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectSphereBoxA, (void *)I3cSphere_IntersectTriA, 1);
}

int I3dcs_IsIntersectLineBoxA();
int I3cLine_IntersectTriA();
int I3cIntersect_LineA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectLineBoxA, (void *)I3cLine_IntersectTriA, 0);
}

int I3dcs_IsIntersectRayBoxA();
int I3cRay_IntersectTriA();
int I3cIntersect_RayA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectRayBoxA, (void *)I3cRay_IntersectTriA, 0);
}

void I3dcs_IsIntersectSegBoxA();
int I3cIntersect_SegmentA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectSegBoxA, (void *)I3cSegment_IntersectTriA, 0);
}

int I3dcs_IsIntersectRLineBoxA();
int I3cRLine_IntersectTriA();
int I3cIntersect_RLineA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectRLineBoxA, (void *)I3cRLine_IntersectTriA, 1);
}

int I3dcs_IsIntersectRRayBoxA();
int I3cRRay_IntersectTriA();
int I3cIntersect_RRayA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectRRayBoxA, (void *)I3cRRay_IntersectTriA, 1);
}

int I3dcs_IsIntersectCapBoxA();
int I3cCapsule_IntersectTriA();
int I3cIntersect_CapsuleA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectCapBoxA, (void *)I3cCapsule_IntersectTriA, 1);
}

int I3cSSS_IntersectTriA(const float *s, const unsigned short *tri, const float *verts, I3cTriCb *cb, int ev, unsigned char f, const float *scale)
{
	float nrm[4] __attribute__((aligned(16)));
	float e[3][4] __attribute__((aligned(16)));
	float v[3][4] __attribute__((aligned(16)));
	float hit[4] __attribute__((aligned(16)));
	float endp[4] __attribute__((aligned(16)));
	float cap[4] __attribute__((aligned(16)));
	float tmp[4] __attribute__((aligned(16)));
	float dd[4] __attribute__((aligned(16)));
	float p[4] __attribute__((aligned(16)));
	float cr[4] __attribute__((aligned(16)));
	float dv[4] __attribute__((aligned(16)));
	float u;
	float tt;
	const float *dir;
	float one;
	int k;
	float r, d3, f3, f1, d;

	if (scale) {
		I3dVecMulA(v[0], (const float *)((const char *)verts + (tri[0] << 4)), scale);
		I3dVecMulA(v[1], (const float *)((const char *)verts + (tri[1] << 4)), scale);
		I3dVecMulA(v[2], (const float *)((const char *)verts + (tri[2] << 4)), scale);
	} else {
		I3dVecCopyA(v[0], (const float *)((const char *)verts + (tri[0] << 4)));
		I3dVecCopyA(v[1], (const float *)((const char *)verts + (tri[1] << 4)));
		I3dVecCopyA(v[2], (const float *)((const char *)verts + (tri[2] << 4)));
	}
	iI3dVecSubA_(e[0], v[1], v[0]);
	iI3dVecSubA_(e[1], v[2], v[1]);
	iI3dVecCrsA_(nrm, e[0], e[1]);
	dir = s + 4;
	if (iI3dVecDotA_(nrm, dir) < 0.0f) return 0;
	iI3dVecNrmA_(nrm);
	r = s[3];
	iI3dVecSubA_(dd, s, v[0]);
	if (0.0f < iI3dVecDotA_(nrm, dd)) return 0;
	iI3dVecSclA_(tmp, nrm, -r);
	one = D_00109B1C;
	iI3dVecAddA_(cap, tmp, v[0]);
	d3 = iI3dVecDotA_(nrm, cap);
	iI3dVecSubA_(e[2], v[0], v[2]);
	iI3dVecAddA_(endp, s, dir);
	f3 = iI3dVecDotA_(nrm, s) - d3;
	f1 = iI3dVecDotA_(nrm, endp) - d3;
	if (f3 * f1 >= 0.0f) {
		if (r < f3) {
			if (r < f1) return 0;
		} else if (f3 < -r) {
			if (f1 < -r) return 0;
		}
	}
	/* d3 reused (a dead variable) for the denominator: a separate `d` allocates f0 instead of f2 */
	d3 = f3 - f1;
	if (d3 == 0.0f) {
		tt = 0.0f;
	} else {
		tt = f3 / d3;
		if (tt < 0.0f) tt = 0.0f;
	}
	iI3dVecSclA_(p, dir, tt);
	iI3dVecAddA_(p, s, p);
	for (k = 0; k < 3; k++) {
		iI3dVecCrsA_(cr, e[k], nrm);
		iI3dVecSubA_(dv, p, v[k]);
		if (0.0f < iI3dVecDotA_(cr, dv)) break;
	}
	if (k == 3) {
		I3dVecSubA(cr, p, v[0]);
		I3dVecScaleA(cr, nrm, I3dVecDotA(nrm, cr));
		I3dVecSubA(hit, p, cr);
		ev = (ev << 16) + 3;
	} else {
		float r2 = r * r;
		for (; k < 3; k++) {
			if (I3dcs_GetSqrDistSegSegA(s, dir, v[k], e[k], 0, &u) < r2) break;
		}
		if (k == 3) return 0;
		if (u <= 0.0f) {
			iI3dVecMovA_(hit, v[k]);
			ev = (ev << 16) | k;
		} else if (D_00109B1C <= u) {
			int nk = (k + 1) % 3;
			iI3dVecMovA_(hit, v[nk]);
			ev = (ev << 16) | nk;
		} else {
			ev = (ev << 16) | k | 0x10;
			iI3dVecSclA_(hit, e[k], u);
			iI3dVecAddA_(hit, hit, v[k]);
		}
		iI3dVecMovA_(cap, v[k]);
		cap[3] = r;
		if (!(I3dcs_GetIntersectSegCapA(s, dir, cap, e[k], &tt, 0) & 1)) tt = 0.0f;
	}
	if (cb->fn != 0) {
		if (scale) I3dVecMulA(hit, hit, scale + 4);
		nrm[3] = one;
		hit[3] = tt;
		if (!cb->fn(cb, ev, tri, verts, nrm, hit)) return -1;
	}
	return 1;
}
const float D_00109B1C = 1.0f;

extern const float D_00109B20;
int I3dcs_GetIntersectRayCapA(const float *, const float *, const float *, const float *, float *, float *);
int I3cRSS_IntersectTriA(const float *s, const unsigned short *tri, const float *verts, I3cTriCb *cb, int ev, unsigned char f, const float *scale)
{
	float nrm[4] __attribute__((aligned(16)));
	float e[3][4] __attribute__((aligned(16)));
	float v[3][4] __attribute__((aligned(16)));
	float hit[4] __attribute__((aligned(16)));
	float endp[4] __attribute__((aligned(16)));
	float cap[4] __attribute__((aligned(16)));
	float tmp[4] __attribute__((aligned(16)));
	float dd[4] __attribute__((aligned(16)));
	float p[4] __attribute__((aligned(16)));
	float cr[4] __attribute__((aligned(16)));
	float dv[4] __attribute__((aligned(16)));
	float u;
	float tt;
	const float *dir;
	float one;
	int k;
	float r, d3, f3, f1, d;

	if (scale) {
		I3dVecMulA(v[0], (const float *)((const char *)verts + (tri[0] << 4)), scale);
		I3dVecMulA(v[1], (const float *)((const char *)verts + (tri[1] << 4)), scale);
		I3dVecMulA(v[2], (const float *)((const char *)verts + (tri[2] << 4)), scale);
	} else {
		I3dVecCopyA(v[0], (const float *)((const char *)verts + (tri[0] << 4)));
		I3dVecCopyA(v[1], (const float *)((const char *)verts + (tri[1] << 4)));
		I3dVecCopyA(v[2], (const float *)((const char *)verts + (tri[2] << 4)));
	}
	iI3dVecSubA_(e[0], v[1], v[0]);
	iI3dVecSubA_(e[1], v[2], v[1]);
	iI3dVecCrsA_(nrm, e[0], e[1]);
	dir = s + 4;
	if (iI3dVecDotA_(nrm, dir) < 0.0f) return 0;
	iI3dVecNrmA_(nrm);
	r = s[3];
	iI3dVecSubA_(dd, s, v[0]);
	if (0.0f < iI3dVecDotA_(nrm, dd)) return 0;
	iI3dVecSclA_(tmp, nrm, -r);
	one = D_00109B20;
	iI3dVecAddA_(cap, tmp, v[0]);
	d3 = iI3dVecDotA_(nrm, cap);
	iI3dVecSubA_(e[2], v[0], v[2]);
	iI3dVecAddA_(endp, s, dir);
	f3 = iI3dVecDotA_(nrm, s) - d3;
	f1 = iI3dVecDotA_(nrm, endp) - d3;
	/* d3 reused (a dead variable) for the denominator, as in the segment variant */
	d3 = f3 - f1;
	if (d3 == 0.0f) {
		tt = 0.0f;
	} else {
		tt = f3 / d3;
		if (tt < 0.0f) tt = 0.0f;
	}
	iI3dVecSclA_(p, dir, tt);
	iI3dVecAddA_(p, s, p);
	for (k = 0; k < 3; k++) {
		iI3dVecCrsA_(cr, e[k], nrm);
		iI3dVecSubA_(dv, p, v[k]);
		if (0.0f < iI3dVecDotA_(cr, dv)) break;
	}
	if (k == 3) {
		I3dVecSubA(cr, p, v[0]);
		I3dVecScaleA(cr, nrm, I3dVecDotA(nrm, cr));
		I3dVecSubA(hit, p, cr);
		ev = (ev << 16) + 3;
	} else {
		float r2 = r * r;
		for (; k < 3; k++) {
			if (I3dcs_GetSqrDistRaySegA(s, dir, v[k], e[k], 0, &u) < r2) break;
		}
		if (k == 3) return 0;
		if (u <= 0.0f) {
			iI3dVecMovA_(hit, v[k]);
			ev = (ev << 16) | k;
		} else if (D_00109B20 <= u) {
			int nk = (k + 1) % 3;
			iI3dVecMovA_(hit, v[nk]);
			ev = (ev << 16) | nk;
		} else {
			ev = (ev << 16) | k | 0x10;
			iI3dVecSclA_(hit, e[k], u);
			iI3dVecAddA_(hit, hit, v[k]);
		}
		iI3dVecMovA_(cap, v[k]);
		cap[3] = r;
		if (!(I3dcs_GetIntersectRayCapA(s, dir, cap, e[k], &tt, 0) & 1)) tt = 0.0f;
	}
	if (cb->fn != 0) {
		if (scale) I3dVecMulA(hit, hit, scale + 4);
		nrm[3] = one;
		hit[3] = tt;
		if (!cb->fn(cb, ev, tri, verts, nrm, hit)) return -1;
	}
	return 1;
}
const float D_00109B20 = 1.0f;

int I3dcs_IsIntersectCapBoxA();
int I3cSSS_IntersectTriA();
int I3cIntersect_SSSA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectCapBoxA, (void *)I3cSSS_IntersectTriA, 1);
}

int I3dcs_IsIntersectRRayBoxA();
int I3cRSS_IntersectTriA();
int I3cIntersect_RSSA(void *a, void *b, void *c) {
    return I3cIntersect_Main(a, b, c, (void *)I3dcs_IsIntersectRRayBoxA, (void *)I3cRSS_IntersectTriA, 1);
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3cIntersect_SetEpsilon(float fparg0) {
    g_I3cIntersectEpsilon = fparg0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

float I3cIntersect_GetEpsilon(void) {
    return g_I3cIntersectEpsilon;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3cIntersect_SetStrictScale(signed char arg0) {
    g_bI3cStrictScale = arg0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

unsigned char I3cIntersect_GetStrictScale(void) {
    return g_bI3cStrictScale;
}

void I3dVecSub(float *, const float *, const float *);
void I3dVecCross(float *, const float *, const float *);
float I3dVecLengthXYZ(const float *);
void I3dVecScale(float *, const float *, float);
extern const float D_00109B24;
void CalcBlendRatio(float *out, float (*v)[4], unsigned short *tri, float *p)
{
	float a[4], b[4], c[4], n0[4], n1[4], n2[4], r[4];
	I3dVecSub(a, v[tri[0]], p);
	I3dVecSub(b, v[tri[1]], p);
	I3dVecSub(c, v[tri[2]], p);
	I3dVecCross(n0, b, c);
	I3dVecCross(n1, c, a);
	I3dVecCross(n2, a, b);
	r[0] = I3dVecLengthXYZ(n0);
	r[1] = I3dVecLengthXYZ(n1);
	r[2] = I3dVecLengthXYZ(n2);
	I3dVecScale(out, r, D_00109B24 / (r[0] + r[1] + r[2]));
}
const float D_00109B24 = 1.0f;

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_collision", I3cCbService_GetIntersectPointParam);

float I3dcs_GetSqrDistPointPointA(const float *a, const float *b)
{
	__asm__ volatile(
		"lv.q C000.q,0($4)\n"
		"lv.q C010.q,0($5)\n"
		"vsub.q C100.q,C000.q,C010.q\n"
		"vdot.t S110.s,C100.t,C100.t\n"
		"mfv $6,S110.s\n"
		"mtc1 $6,$f0\n"
		: : : "memory");
}

float I3dVecDotA();
void I3dVecScaleA(float *, const float *, float);
float I3dcs_GetSqrDistPointLineA(const float *p, const float *o, const float *d, float *pt)
{
	float v[4] __attribute__((aligned(16)));
	float w[4] __attribute__((aligned(16)));
	float dd, t;
	I3dVecSubA(v, p, o);
	dd = I3dVecDotA(d, d);
	if (0.0f < dd) {
		t = I3dVecDotA(v, d) / dd;
		I3dVecScaleA(w, d, t);
		I3dVecSubA(v, v, w);
	} else {
		t = 0.0f;
	}
	if (pt)
		*pt = t;
	return I3dVecDotA(v, v);
}

float I3dVecDotA();
void I3dVecScaleA(float *, const float *, float);
float I3dcs_GetSqrDistPointRayA(const float *p, const float *o, const float *d, float *pt)
{
	float v[4] __attribute__((aligned(16)));
	float w[4] __attribute__((aligned(16)));
	float t;
	I3dVecSubA(v, p, o);
	t = I3dVecDotA(v, d);
	if (t <= 0.0f) {
		t = 0.0f;
	} else {
		t /= I3dVecDotA(d, d);
		I3dVecScaleA(w, d, t);
		I3dVecSubA(v, v, w);
	}
	if (pt)
		*pt = t;
	return I3dVecDotA(v, v);
}

extern const float D_00109B28;
float I3dcs_GetSqrDistPointSegA(const float *p, const float *o, const float *d, float *pt)
{
	float v[4] __attribute__((aligned(16)));
	float w[4] __attribute__((aligned(16)));
	float t, dd;
	I3dVecSubA(v, p, o);
	t = I3dVecDotA(v, d);
	if (t <= 0.0f) {
		t = 0.0f;
	} else {
		dd = I3dVecDotA(d, d);
		if (dd <= t) {
			t = D_00109B28;
			I3dVecSubA(v, v, d);
		} else {
			t /= dd;
			I3dVecScaleA(w, d, t);
			I3dVecSubA(v, v, w);
		}
	}
	if (pt)
		*pt = t;
	return I3dVecDotA(v, v);
}
const float D_00109B28 = 1.0f;

extern const float D_00109B2C;
extern const float D_00109B30;
float I3dcs_GetSqrDistLineLineA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1) : "memory");
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	t = 0.0f;
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B2C) {
		float inv = D_00109B30 / det;
		s = (a11 * b0 - a01 * b1) * inv;
		t = (a01 * b0 - a00 * b1) * inv;
		d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s + (b1 + b1)) + c;
	} else {
		s = b0 / a00;
		d = c - b0 * s;
	}
	d = fabsf(d);
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return d;
}

const float D_00109B2C = 1e-4f;

const float D_00109B30 = 1.0f;

extern const float D_00109B34;
extern const float D_00109B38;
float I3dcs_GetSqrDistLineRayA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1) : "memory");
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B34) {
		t = a01 * b0 - a00 * b1;
		if (t >= 0.0f) {
			float inv = D_00109B38 / det;
			s = (a11 * b0 - a01 * b1) * inv;
			t *= inv;
			d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s + (b1 + b1)) + c;
		} else {
			t = 0.0f;
			s = b0 / a00;
			d = c - b0 * s;
		}
	} else {
		t = 0.0f;
		s = b0 / a00;
		d = c - b0 * s;
	}
	d = fabsf(d);
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return d;
}

const float D_00109B34 = 1e-4f;

const float D_00109B38 = 1.0f;

extern const float D_00109B3C;
extern const float D_00109B40;
float I3dcs_GetSqrDistLineSegA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1) : "memory");
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B3C) {
		t = a01 * b0 - a00 * b1;
		if (t >= 0.0f) {
			if (t <= det) {
				float inv = D_00109B40 / det;
				s = (a11 * b0 - a01 * b1) * inv;
				t *= inv;
				d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s + (b1 + b1)) + c;
			} else {
				float tmp = a01 + b0;
				t = D_00109B40;
				s = tmp / a00;
				d = a11 - tmp * s + (b1 + b1) + c;
			}
		} else {
			t = 0.0f;
			s = b0 / a00;
			d = c - b0 * s;
		}
	} else {
		t = 0.0f;
		s = b0 / a00;
		d = c - b0 * s;
	}
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return fabsf(d);
}

const float D_00109B3C = 1e-4f;

const float D_00109B40 = 1.0f;

extern const float D_00109B44;
extern const float D_00109B48;
float I3dcs_GetSqrDistRayRayA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		"vneg.s S121.s,S121.s\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1) : "memory");
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B44) {
		s = a11 * b0 + a01 * b1;
		t = a01 * b0 + a00 * b1;
		if (s >= 0.0f) {
			if (t >= 0.0f) {
				float inv = D_00109B48 / det;
				s *= inv;
				t *= inv;
				d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s - (b1 + b1)) + c;
			} else {
				t = 0.0f;
				if (b0 < 0.0f) {
					s = 0.0f;
					d = c;
				} else {
					s = b0 / a00;
					d = c - b0 * s;
				}
			}
		} else {
			if (t >= 0.0f) {
				s = 0.0f;
				if (b1 < 0.0f) {
					t = 0.0f;
					d = c;
				} else {
					t = b1 / a11;
					d = c - b1 * t;
				}
			} else {
				if (b0 > 0.0f) {
					s = b0 / a00;
					t = 0.0f;
					d = c - b0 * s;
				} else {
					s = 0.0f;
					if (b1 <= 0.0f) {
						t = 0.0f;
						d = c;
					} else {
						t = b1 / a11;
						d = c - b1 * t;
					}
				}
			}
		}
	} else {
		if (a01 < 0.0f) {
			t = 0.0f;
			if (b0 <= 0.0f) {
				s = 0.0f;
				d = c;
			} else {
				s = b0 / a00;
				d = c - b0 * s;
			}
		} else {
			if (b0 <= 0.0f) {
				s = 0.0f;
				t = b1 / a11;
				d = c - b1 * t;
			} else {
				s = b0 / a00;
				t = 0.0f;
				d = c - b0 * s;
			}
		}
	}
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return fabsf(d);
}

const float D_00109B44 = 1e-4f;

const float D_00109B48 = 1.0f;

extern const float D_00109B4C;
extern const float D_00109B50;
float I3dcs_GetSqrDistRaySegA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		"vneg.s S121.s,S121.s\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1) : "memory");
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B4C) {
		s = a11 * b0 + a01 * b1;
		t = a01 * b0 + a00 * b1;
		if (s >= 0.0f) {
			if (t >= 0.0f) {
				if (t <= det) {
					float inv = D_00109B50 / det;
					s *= inv;
					t *= inv;
					d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s - (b1 + b1)) + c;
				} else {
					t = D_00109B50;
					if (a01 <= -b0) {
						s = 0.0f;
						d = a11 - (b1 + b1) + c;
					} else {
						float tmp = b0 + a01;
						s = tmp / a00;
						d = a11 - tmp * s - (b1 + b1) + c;
					}
				}
			} else {
				t = 0.0f;
				if (b0 <= 0.0f) {
					s = 0.0f;
					d = c;
				} else {
					s = b0 / a00;
					d = c - b0 * s;
				}
			}
		} else {
			if (t <= 0.0f) {
				if (b0 >= 0.0f) {
					s = b0 / a00;
					t = 0.0f;
					d = c - b0 * s;
				} else {
					s = 0.0f;
					if (b1 <= 0.0f) {
						t = 0.0f;
						d = c;
					} else if (b1 >= a11) {
						t = D_00109B50;
						d = a11 - (b1 + b1) + c;
					} else {
						t = b1 / a11;
						d = c - b1 * t;
					}
				}
			} else if (t <= det) {
				s = 0.0f;
				if (b1 <= 0.0f) {
					t = 0.0f;
					d = c;
				} else if (b1 >= a11) {
					t = D_00109B50;
					d = a11 - (b1 + b1) + c;
				} else {
					t = b1 / a11;
					d = c - b1 * t;
				}
			} else {
				float tmp = a01 + b0;
				if (tmp > 0.0f) {
					s = tmp / a00;
					t = D_00109B50;
					d = a11 - tmp * s - (b1 + b1) + c;
				} else {
					s = 0.0f;
					if (b1 <= 0.0f) {
						t = 0.0f;
						d = c;
					} else if (b1 >= a11) {
						t = D_00109B50;
						d = a11 - (b1 + b1) + c;
					} else {
						t = b1 / a11;
						d = c - b1 * t;
					}
				}
			}
		}
	} else {
		if (a01 < 0.0f) {
			t = 0.0f;
			if (b0 <= 0.0f) {
				s = 0.0f;
				d = c;
			} else {
				s = b0 / a00;
				d = c - b0 * s;
			}
		} else {
			float tmp = a01 + b0;
			t = D_00109B50;
			if (tmp <= 0.0f) {
				s = 0.0f;
				d = a11 - (b1 + b1) + c;
			} else {
				s = tmp / a00;
				d = a11 - tmp * s - (b1 + b1) + c;
			}
		}
	}
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return fabsf(d);
}

const float D_00109B4C = 1e-4f;

const float D_00109B50 = 1.0f;

extern const float D_00109B54;
extern const float D_00109B58;
/* STAND-IN: the float pool (1e-4f, 1.0f) precedes the jump table in the original .rodata; defined under other C
   names (same assembler names) ahead of the function so they are not folded into literals and come first. */
const float D_00109B54_ __asm__("D_00109B54") = 1e-4f;
const float D_00109B58_ __asm__("D_00109B58") = 1.0f;
float I3dcs_GetSqrDistSegSegA(const float *p0, const float *d0, const float *p1, const float *d1, float *ps, float *pt)
{
	float a00, a01, a11, b0, b1, c, det, s, t, d = 0.0f, tmp;
	int region;

	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,0(%2)\n"
		"lv.q C020.q,0(%1)\n"
		"lv.q C030.q,0(%3)\n"
		"vsub.q C100.q,C010.q,C000.q\n"
		"vdot.t S110.s,C020.t,C020.t\n"
		"vdot.t S111.s,C020.t,C030.t\n"
		"vdot.t S112.s,C030.t,C030.t\n"
		"vdot.t S120.s,C100.t,C020.t\n"
		"vdot.t S121.s,C100.t,C030.t\n"
		"vdot.t S122.s,C100.t,C100.t\n"
		"vneg.s S121.s,S121.s\n"
		: : "r"(p0), "r"(d0), "r"(p1), "r"(d1));
	__asm__ volatile("mfv $6,S110.s\nmtc1 $6,%0\n" : "=f"(a00) : : "$6");
	__asm__ volatile("mfv $6,S111.s\nmtc1 $6,%0\n" : "=f"(a01) : : "$6");
	__asm__ volatile("mfv $6,S112.s\nmtc1 $6,%0\n" : "=f"(a11) : : "$6");
	__asm__ volatile("mfv $6,S120.s\nmtc1 $6,%0\n" : "=f"(b0) : : "$6");
	__asm__ volatile("mfv $6,S121.s\nmtc1 $6,%0\n" : "=f"(b1) : : "$6");
	__asm__ volatile("mfv $6,S122.s\nmtc1 $6,%0\n" : "=f"(c) : : "$6");
	det = fabsf(a00 * a11 - a01 * a01);
	if (det >= D_00109B54) {
		__asm__ volatile("" : : "f"(s)); /* STAND-IN: early (uninitialised) reference to s so the allocator gives s f10 and t f11 like the original */
		s = a11 * b0 + a01 * b1;
		t = a00 * b1 + a01 * b0;
		if (s >= 0.0f) {
			if (s <= det) {
				if (t >= 0.0f) {
					if (t <= det)
						region = 0;
					else
						region = 3;
				} else
					region = 7;
			} else {
				if (t >= 0.0f) {
					if (t <= det)
						region = 1;
					else
						region = 2;
				} else
					region = 8;
			}
		} else {
			if (t >= 0.0f) {
				if (t <= det)
					region = 5;
				else
					region = 4;
			} else
				region = 6;
		}
		while (region >= 0) {
			switch (region) {
			case 0:
				{
					float inv = D_00109B58 / det;
					s *= inv;
					t *= inv;
					d = s * (a00 * s - a01 * t - (b0 + b0)) + t * (a11 * t - a01 * s - (b1 + b1)) + c;
				}
				region = -1;
				break;
			case 1:
				tmp = a01 + b1;
				s = D_00109B58;
				if (tmp <= 0.0f) {
					t = 0.0f;
					d = a00 - (b0 + b0) + c;
				} else if (a11 <= tmp) {
					t = D_00109B58;
					d = a00 + a11 + c - 2.0f * (tmp + b0);
				} else {
					t = tmp / a11;
					d = a00 - tmp * t - (b0 + b0) + c;
				}
				region = -1;
				break;
			case 2:
				tmp = a01 + b0;
				if (tmp < a00) {
					t = D_00109B58;
					if (tmp <= 0.0f) {
						s = 0.0f;
						d = a11 - (b1 + b1) + c;
					} else {
						s = tmp / a00;
						d = a11 - tmp * s - (b1 + b1) + c;
					}
				} else {
					tmp = a01 + b1;
					s = D_00109B58;
					if (tmp <= 0.0f) {
						t = 0.0f;
						d = a00 - (b0 + b0) + c;
					} else if (a11 <= tmp) {
						t = D_00109B58;
						d = a00 + a11 + c - 2.0f * (tmp + b0);
					} else {
						t = tmp / a11;
						d = a00 - tmp * t - (b0 + b0) + c;
					}
				}
				region = -1;
				break;
			case 3:
				tmp = a01 + b0;
				t = D_00109B58;
				if (tmp <= 0.0f) {
					s = 0.0f;
					d = a11 - (b1 + b1) + c;
				} else if (a00 <= tmp) {
					s = D_00109B58;
					d = a00 + a11 + c - 2.0f * (tmp + b1);
				} else {
					s = tmp / a00;
					d = a11 - tmp * s - (b1 + b1) + c;
				}
				region = -1;
				break;
			case 4:
				tmp = a01 + b0;
				if (tmp >= 0.0f) {
					t = D_00109B58;
					if (a00 <= tmp) {
						s = D_00109B58;
						d = a00 + a11 + c - 2.0f * (tmp + b1);
					} else {
						s = tmp / a00;
						d = a11 - tmp * s - (b1 + b1) + c;
					}
					region = -1;
					break;
				}
			case 5:
				s = 0.0f;
				if (b1 <= 0.0f) {
					t = 0.0f;
					d = c;
				} else if (a11 <= b1) {
					t = D_00109B58;
					d = a11 - (b1 + b1) + c;
				} else {
					t = b1 / a11;
					d = c - b1 * t;
				}
				region = -1;
				break;
			case 6:
				if (b0 >= 0.0f) {
					t = 0.0f;
					if (a00 <= b0) {
						s = D_00109B58;
						d = a00 - (b0 + b0) + c;
					} else {
						s = b0 / a00;
						d = c - b0 * s;
					}
					region = -1;
				} else
					region = 5;
				break;
			case 7:
				t = 0.0f;
				if (b0 <= 0.0f) {
					s = 0.0f;
					d = c;
				} else if (a00 <= b0) {
					s = D_00109B58;
					d = a00 - (b0 + b0) + c;
				} else {
					s = b0 / a00;
					d = c - b0 * s;
				}
				region = -1;
				break;
			case 8:
				if (b0 < a00) {
					t = 0.0f;
					if (b0 <= 0.0f) {
						s = 0.0f;
						d = c;
					} else {
						s = b0 / a00;
						d = c - b0 * s;
					}
					region = -1;
				} else
					region = 1;
				break;
			}
		}
	} else {
		if (a01 <= 0.0f) {
			if (b0 < 0.0f) {
				s = 0.0f;
				t = 0.0f;
				d = c;
			} else if (b0 <= a00) {
				s = b0 / a00;
				t = 0.0f;
				d = c - b0 * s;
			} else {
				s = D_00109B58;
				tmp = a00 - b0;
				if (tmp <= a01) {
					t = D_00109B58;
					d = a00 + a11 + c - 2.0f * (a01 + b0 + b1);
				} else {
					t = tmp / a01;
					d = a00 - (b0 + b0) + c + t * (a11 * t - 2.0f * (a01 + b1));
				}
			}
		} else {
			if (a00 <= b0) {
				s = D_00109B58;
				t = 0.0f;
				d = a00 - (b0 + b0) + c;
			} else if (!(b0 >= 0.0f)) {
				s = 0.0f;
				if (a01 <= -b0) {
					t = D_00109B58;
					d = a11 - (b1 + b1) + c;
				} else {
					t = -b0 / a01;
					d = c + t * (a11 * t - (b1 + b1));
				}
			} else {
				s = b0 / a00;
				t = 0.0f;
				d = c - b0 * s;
			}
		}
	}
	if (ps)
		*ps = s;
	if (pt)
		*pt = t;
	return fabsf(d);
}

int I3dcs_IsIntersectSphereBoxA(const float *sph, const float *unused, const float *ext)
{
	float a[4] __attribute__((aligned(16)));
	float v[4] __attribute__((aligned(16)));
	float m[4] __attribute__((aligned(16)));

	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vabs.q C000.q,C010.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(a), "r"(sph) : "memory");
	I3dVecSubA(v, a, ext);
#define SQ() \
	v[3] = a[3]; \
	__asm__ volatile( \
		"lv.q C010.q,0(%1)\n" \
		"lv.q C020.q,0(%1)\n" \
		"vmul.q C000.q,C010.q,C020.q\n" \
		"sv.q C000.q,0(%0)\n" \
		: : "r"(m), "r"(v) : "memory")
	if (v[0] <= 0.0f) {
		if (v[1] <= 0.0f) {
			if (v[2] <= 0.0f)
				return 1;
			return v[2] <= a[3];
		}
		if (v[2] <= 0.0f)
			return v[1] <= a[3];
		SQ();
		return m[1] + m[2] <= m[3];
	}
	if (v[1] <= 0.0f) {
		if (v[2] <= 0.0f)
			return v[0] <= a[3];
		SQ();
		return m[0] + m[2] <= m[3];
	}
	SQ();
	if (v[2] <= 0.0f)
		return m[0] + m[1] <= m[3];
	return m[0] + m[1] + m[2] <= m[3];
#undef SQ
}

void I3dcs_IsIntersectSegBoxA()
{
	__asm__ volatile(
		".set noreorder\n"
		"lv.q C020.q,0($5)\n"
		"lv.q C010.q,0($4)\n"
		"lv.q C030.q,0($6)\n"
		"vpfxt 1/2,1/2,1/2,1/2\n"
		"vmul.t C100.t,C020.t,C000.t\n"
		"vadd.t C110.t,C010.t,C100.t\n"
		"vabs.t C120.t,C100.t\n"
		"vabs.t C130.t,C110.t\n"
		"vadd.t C200.t,C030.t,C120.t\n"
		"vcmp.t GT,C130.t,C200.t\n"
		"bvt 4,1f\n"
		"li $2,0\n"
		"vcrsp.t C210.t,C100.t,C110.t\n"
		"vabs.t C210.t,C210.t\n"
		"vcrs.t C300.t,C030.t,C120.t\n"
		"vcrs.t C310.t,C120.t,C030.t\n"
		"vadd.t C320.t,C300.t,C310.t\n"
		"vcmp.t GT,C210.t,C320.t\n"
		"bvfl 4,1f\n"
		"li $2,1\n"
		"1:\n"
		".set reorder\n"
		: : : "memory");
}

int I3dcs_IsIntersectLineBoxA()
{
	__asm__ volatile(
		".set noreorder\n"
		"lv.q C020.q,0($5)\n"
		"lv.q C030.q,0($4)\n"
		"lv.q C010.q,0($6)\n"
		"vabs.t C100.t,C020.t\n"
		"vcrsp.t C110.t,C020.t,C030.t\n"
		"vabs.t C110.t,C110.t\n"
		"vcrs.t C300.t,C010.t,C100.t\n"
		"vcrs.t C310.t,C100.t,C010.t\n"
		"vadd.t C320.t,C300.t,C310.t\n"
		"vcmp.t GT,C110.t,C320.t\n"
		"bvfl 4,1f\n"
		"li $2,1\n"
		"li $2,0\n"
		"1:\n"
		".set reorder\n"
		: : : "memory");
}

int I3dcs_IsIntersectRayBoxA(const float *p, const float *d, const float *ext)
{
	float ex = ext[0], ey = ext[1], ez = ext[2];
	float ap[4] __attribute__((aligned(16)));
	float pd[4] __attribute__((aligned(16)));

	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"vabs.q C000.q,C010.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(ap), "r"(p) : "memory");
	__asm__ volatile(
		"lv.q C010.q,0(%1)\n"
		"lv.q C020.q,0(%2)\n"
		"vmul.q C000.q,C010.q,C020.q\n"
		"sv.q C000.q,0(%0)\n"
		: : "r"(pd), "r"(p), "r"(d) : "memory");
	{
		float a0 = ap[0], a1 = ap[1], a2 = ap[2];
		float m0 = pd[0], m1 = pd[1], m2 = pd[2];
		if ((ex < a0 && m0 >= 0.0f) || (ey < a1 && m1 >= 0.0f) || (ez < a2 && m2 >= 0.0f))
			return 0;
	}
	return I3dcs_IsIntersectLineBoxA(p, d, ext);
}

int I3dcs_IsIntersectCapBoxA(const float *a, const float *b, const float *box) {
    float t[4];
    int i;
    for (i = 0; i < 3; i++) t[i] = box[i] + a[3];
    return ((int (*)(const float *, const float *, const float *))I3dcs_IsIntersectSegBoxA)(a, b, t);
}

int I3dcs_IsIntersectRRayBoxA(const float *p, const float *d, const float *c, const void *b)
{
	float t0[4] __attribute__((aligned(16)));
	float t1[4] __attribute__((aligned(16)));
	float r = p[3];
	iI3dVecAbsA_(t0, p);
	iI3dVecSubA_(t0, t0, c);
	iI3dVecMulA_(t1, p, d);
	{
		int ret = 0;
		float x0 = t0[0], y0 = t0[1], z0 = t0[2];
		float x1 = t1[0], y1 = t1[1], z1 = t1[2];
		if (r < x0 && 0.0f <= x1) goto end;
		if (r < y0 && 0.0f <= y1) goto end;
		if (r < z0 && 0.0f <= z1) goto end;
		ret = I3dcs_IsIntersectRLineBoxA(p, d, c, b);
	end:
		return ret;
	}
}

int I3dcs_IsIntersectRLineBoxA()
{
	__asm__ volatile(
		".set noreorder\n"
		"lv.q C010.q,0($4)\n"
		"lv.q C020.q,0($5)\n"
		"lv.q C030.q,0($6)\n"
		"vcrsp.t C100.t,C020.t,C010.t\n"
		"vabs.t C100.t,C100.t\n"
		"vabs.t C020.t,C020.t\n"
		"vpfxt w,w,w,w\n"
		"vadd.q C030.q,C030.q,C010.q\n"
		"vcrs.t C300.t,C030.t,C020.t\n"
		"vcrs.t C310.t,C020.t,C030.t\n"
		"vadd.t C320.t,C300.t,C310.t\n"
		"vcmp.t GT,C100.t,C320.t\n"
		"bvfl 4,1f\n"
		"li $2,1\n"
		"li $2,0\n"
		"1:\n"
		".set reorder\n"
		: : : "memory");
}

int I3dcs_IsIntersectSphereSphereA(const float *s, const float *t) {
    float r = s[3] + t[3];
    return ((float (*)(const float *, const float *))I3dcs_GetSqrDistPointPointA)(s, t) <= r * r;
}

int I3dcs_IsIntersectSphereLineA(const float *s, const float *a, const float *b) {
    float r = s[3];
    int ret = 1;
    if (!(I3dcs_GetSqrDistPointLineA(s, a, b, NULL) <= r * r)) ret = 0;
    return ret;
}

int I3dcs_IsIntersectSphereRayA(const float *s, const float *a, const float *b) {
    float r = s[3];
    int ret = 1;
    if (!(I3dcs_GetSqrDistPointRayA(s, a, b, NULL) <= r * r)) ret = 0;
    return ret;
}

int I3dcs_IsIntersectSphereSegA(const float *s, const float *a, const float *b) {
    float r = s[3];
    int ret = 1;
    if (!(I3dcs_GetSqrDistPointSegA(s, a, b, NULL) <= r * r)) ret = 0;
    return ret;
}

int I3dcs_IsIntersectSphereRLineA(const float *s, const float *a, const float *b) {
    float r = s[3] + a[3];
    return I3dcs_GetSqrDistPointLineA(s, a, b, NULL) <= r * r;
}

int I3dcs_IsIntersectSphereRRayA(const float *s, const float *a, const float *b) {
    float r = s[3] + a[3];
    return I3dcs_GetSqrDistPointRayA(s, a, b, NULL) <= r * r;
}

int I3dcs_IsIntersectSphereCapA(const float *s, const float *a, const float *b) {
    float r = s[3] + a[3];
    return I3dcs_GetSqrDistPointSegA(s, a, b, NULL) <= r * r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10], gap at: 0x4. */
int I3dcs_IsIntersectCapLineA(void *arg0, int arg1, int arg2, int arg3) {
    float temp_f20;
    float temp_f20_2;
    int var_v0;

    temp_f20 = M2C_FIELD(arg0, float *, 0xC);
    temp_f20_2 = temp_f20 * temp_f20;
    var_v0 = 1;
    if (!(I3dcs_GetSqrDistLineSegA(arg2, arg3, arg0, arg1, 0, 0) <= temp_f20_2)) {
        var_v0 = 0;
    }
    return var_v0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10], gap at: 0x4. */
int I3dcs_IsIntersectCapRayA(void *arg0, int arg1, int arg2, int arg3) {
    float temp_f20;
    float temp_f20_2;
    int var_v0;

    temp_f20 = M2C_FIELD(arg0, float *, 0xC);
    temp_f20_2 = temp_f20 * temp_f20;
    var_v0 = 1;
    if (!(I3dcs_GetSqrDistRaySegA(arg2, arg3, arg0, arg1, 0, 0) <= temp_f20_2)) {
        var_v0 = 0;
    }
    return var_v0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10], gap at: 0x4. */
int I3dcs_IsIntersectCapSegA(void *arg0, int arg1, int arg2, int arg3) {
    float temp_f20;
    float temp_f20_2;
    int var_v0;

    temp_f20 = M2C_FIELD(arg0, float *, 0xC);
    temp_f20_2 = temp_f20 * temp_f20;
    var_v0 = 1;
    if (!(I3dcs_GetSqrDistSegSegA(arg2, arg3, arg0, arg1, 0, 0) <= temp_f20_2)) {
        var_v0 = 0;
    }
    return var_v0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10], gap at: 0x4. */
int I3dcs_IsIntersectCapRLineA(void *arg0, int arg1, void *arg2, int arg3) {
    float temp_f20;
    int var_v0;

    temp_f20 = M2C_FIELD(arg0, float *, 0xC) + M2C_FIELD(arg2, float *, 0xC);
    var_v0 = 1;
    if (!(I3dcs_GetSqrDistLineSegA(arg2, arg3, arg0, arg1, 0, 0) <= (temp_f20 * temp_f20))) {
        var_v0 = 0;
    }
    return var_v0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10], gap at: 0x4. */
int I3dcs_IsIntersectCapRRayA(void *arg0, int arg1, void *arg2, int arg3) {
    float temp_f20;
    int var_v0;

    temp_f20 = M2C_FIELD(arg0, float *, 0xC) + M2C_FIELD(arg2, float *, 0xC);
    var_v0 = 1;
    if (!(I3dcs_GetSqrDistRaySegA(arg2, arg3, arg0, arg1, 0, 0) <= (temp_f20 * temp_f20))) {
        var_v0 = 0;
    }
    return var_v0;
}

int I3dcs_IsIntersectCapCapA(const float *a, const float *b, const float *c, const float *d) {
    float r = a[3] + c[3];
    int ret = 1;
    if (!(I3dcs_GetSqrDistSegSegA(a, b, c, d, NULL, NULL) <= r * r)) ret = 0;
    return ret;
}

extern const float D_00109B80;
float sqrtf(float);
int I3dcs_GetIntersectLineSphereA(const float *c, const float *d, const float *s, float *pmin, float *pmax)
{
	float v[4] __attribute__((aligned(16)));
	float r = s[3];
	float a, b, disc, q, inv;
	I3dVecSubA(v, s, c);
	a = I3dVecDotA(d, d);
	b = I3dVecDotA(v, d);
	disc = b * b - a * (I3dVecDotA(v, v) - r * r);
	if (disc < 0.0f) return 0;
	q = sqrtf(disc);
	inv = D_00109B80 / a;
	if (pmin != 0) *pmin = (b - q) * inv;
	if (pmax != 0) *pmax = (b + q) * inv;
	return 0x111;
}
const float D_00109B80 = 1.0f;

int I3dcs_GetIntersectRaySphereA(const float *c, const float *d, const float *s, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineSphereA(c, d, s, &t[0], &t[1]);
	if (r == 0)
		return 0;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	if (t[0] < 0.0f) {
		if (t[1] < 0.0f)
			return 0;
		r--;
	}
	return r;
}

extern const float D_00109B84;
int I3dcs_GetIntersectSegSphereA(const float *c, const float *d, const float *s, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineSphereA(c, d, s, &t[0], &t[1]);
	if (r == 0)
		return 0;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	if (t[1] < 0.0f)
		return 0;
	if (D_00109B84 < t[0])
		return 0;
	if (t[0] < 0.0f)
		r -= 1;
	if (D_00109B84 < t[1])
		r -= 16;
	return r;
}
const float D_00109B84 = 1.0f;

int I3dcs_GetIntersectCapSphereA(const float *c, const float *a1, const float *sph, void *a3, void *a4)
{
	float s[4] __attribute__((aligned(16)));
	I3dVecCopyA(s, sph);
	s[3] += c[3];
	return I3dcs_GetIntersectSegSphereA(c, a1, s, a3, a4);
}

int I3dcs_GetIntersectRLineSphereA(const float *c, const float *a1, const float *sph, void *a3, void *a4)
{
	float s[4] __attribute__((aligned(16)));
	I3dVecCopyA(s, sph);
	s[3] += c[3];
	return I3dcs_GetIntersectLineSphereA(c, a1, s, a3, a4);
}

int I3dcs_GetIntersectRRaySphereA(const float *c, const float *a1, const float *sph, void *a3, void *a4)
{
	float s[4] __attribute__((aligned(16)));
	I3dVecCopyA(s, sph);
	s[3] += c[3];
	return I3dcs_GetIntersectRaySphereA(c, a1, s, a3, a4);
}

int I3dcs_IsIntersectCylSphereA(const float *cyl, const float *ax, const float *sph)
{
	float e[4] __attribute__((aligned(16)));
	float n[4] __attribute__((aligned(16)));
	float v[4] __attribute__((aligned(16)));
	float r = cyl[3] + sph[3];
	float d;

	d = I3dcs_GetSqrDistPointSegA(sph, cyl, ax, 0);
	if (r * r < d)
		return 0;
	I3dVecAddA(e, cyl, ax);
	I3dVecNormalizeXYZA(n, ax);
	I3dVecSubA(v, cyl, sph);
	d = I3dVecDotA(n, v);
	if (sph[3] < d)
		return 0;
	I3dVecSubA(v, sph, e);
	d = I3dVecDotA(n, v);
	if (sph[3] < d)
		return 0;
	return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dcs_IsIntersectCylLineA(int arg0, int arg1, int arg2, int arg3) {
    return I3dcs_GetIntersectLineCylA(arg2, arg3, arg0, arg1, 0, 0) != 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dcs_IsIntersectCylRayA(int arg0, int arg1, int arg2, int arg3) {
    return I3dcs_GetIntersectRayCylA(arg2, arg3, arg0, arg1, 0, 0) != 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dcs_IsIntersectCylSegA(int arg0, int arg1, int arg2, int arg3) {
    return I3dcs_GetIntersectSegCylA(arg2, arg3, arg0, arg1, 0, 0) != 0;
}
