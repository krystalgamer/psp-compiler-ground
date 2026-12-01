/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"

float sqrtf(float);
void I3dVecCrossA(float *, const float *, const float *);
extern const float D_00109B88;
void GenerateOrthonormalBasis(float *u, float *v, const float *w)
{
	float inv;

	if (__builtin_fabsf(w[0]) >= __builtin_fabsf(w[1])) {
		inv = D_00109B88 / sqrtf(w[0] * w[0] + w[2] * w[2]);
		u[0] = -w[2] * inv;
		u[1] = 0.0f;
		u[2] = w[0] * inv;
	} else {
		inv = D_00109B88 / sqrtf(w[1] * w[1] + w[2] * w[2]);
		u[0] = 0.0f;
		u[1] = w[2] * inv;
		u[2] = -w[1] * inv;
	}
	I3dVecCrossA(v, w, u);
}
const float D_00109B88 = 1.0f;

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3dcs_sph_cap", I3dcs_GetIntersectLineCylExA);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3dcs_sph_cap", I3dcs_GetIntersectLineCapA);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3dcs_sph_cap", I3dcs_GetIntersectLineCylA);

int I3dcs_GetIntersectRayCylA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineCylA(c, d, cap, x, &t[0], &t[1]);
	if (r == 0 || t[1] < 0.0f)
		return 0;
	if (t[0] < 0.0f)
		r ^= 1;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	return r;
}

extern const float D_00109BA8;
int I3dcs_GetIntersectSegCylA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineCylA(c, d, cap, x, &t[0], &t[1]);
	if (r == 0 || D_00109BA8 < t[0] || t[1] < 0.0f)
		return 0;
	if (t[0] < 0.0f)
		r ^= 1;
	if (D_00109BA8 < t[1])
		r ^= 16;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	return r;
}
const float D_00109BA8 = 1.0f;

void I3dVecScaleA(float *, const float *, float);
void I3dVecAddA(float *, const float *, const float *);
float I3dVecDotA(const float *, const float *);
int I3dcs_GetIntersectLineCylExA(const float *, const float *, const float *, const float *, float, float, float *, float *);
extern const float D_00109BAC;
float sqrtf(float);
int I3dcs_IsIntersectCylRLineA(const float *cyl, const float *ax, const float *s, const float *sd)
{
	float c[4] __attribute__((aligned(16)));
	float h;
	I3dVecScaleA(c, ax, D_00109BAC);
	I3dVecAddA(c, c, cyl);
	h = sqrtf(I3dVecDotA(ax, ax));
	return I3dcs_GetIntersectLineCylExA(s, sd, c, ax, h + (s[3] + s[3]), cyl[3] + s[3], 0, 0) != 0;
}
const float D_00109BAC = 0.5f;

void I3dVecScaleA(float *, const float *, float);
void I3dVecAddA(float *, const float *, const float *);
float I3dVecDotA(const float *, const float *);
int I3dcs_GetIntersectLineCylExA(const float *, const float *, const float *, const float *, float, float, float *, float *);
float sqrtf(float);
extern const float D_00109BB0;
int I3dcs_IsIntersectCylRRayA(const float *cyl, const float *ax, const float *s, const float *sd)
{
	float c[4] __attribute__((aligned(16)));
	float t0, t1;
	float h;
	if (I3dcs_IsIntersectCylSphereA(cyl, ax, s, sd))
		return 1;
	I3dVecScaleA(c, ax, D_00109BB0);
	I3dVecAddA(c, c, cyl);
	h = sqrtf(I3dVecDotA(ax, ax));
	if (I3dcs_GetIntersectLineCylExA(s, sd, c, ax, h + (s[3] + s[3]), cyl[3] + s[3], &t0, &t1) == 0)
		return 0;
	if (t1 < 0.0f)
		return 0;
	return 1;
}
const float D_00109BB0 = 0.5f;

int I3dcs_IsIntersectCylSphereA(const float *, const float *, const float *, const float *);
extern const float D_00109BB4;
extern const float D_00109BB8;
int I3dcs_IsIntersectCylCapA(const float *cyl, const float *ax, const float *s, const float *sd)
{
	float c[4] __attribute__((aligned(16)));
	float t0, t1;
	float h;
	if (I3dcs_IsIntersectCylSphereA(cyl, ax, s, sd))
		return 1;
	I3dVecScaleA(c, ax, D_00109BB4);
	I3dVecAddA(c, c, cyl);
	h = sqrtf(I3dVecDotA(ax, ax));
	if (I3dcs_GetIntersectLineCylExA(s, sd, c, ax, h + (s[3] + s[3]), cyl[3] + s[3], &t0, &t1) == 0)
		return 0;
	if (t0 > D_00109BB8 || t1 < 0.0f)
		return 0;
	return 1;
}
const float D_00109BB4 = 0.5f;
const float D_00109BB8 = 1.0f;

int I3dcs_GetIntersectRayCapA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineCapA(c, d, cap, x, &t[0], &t[1]);
	if (r == 0 || t[1] < 0.0f)
		return 0;
	if (t[0] < 0.0f)
		r ^= 1;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	return r;
}

extern const float D_00109BBC;
int I3dcs_GetIntersectSegCapA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float t[2];
	int r = I3dcs_GetIntersectLineCapA(c, d, cap, x, &t[0], &t[1]);
	if (r == 0 || D_00109BBC < t[0] || t[1] < 0.0f)
		return 0;
	if (t[0] < 0.0f)
		r ^= 1;
	if (D_00109BBC < t[1])
		r ^= 16;
	if (pmin)
		*pmin = t[0];
	if (pmax)
		*pmax = t[1];
	return r;
}
const float D_00109BBC = 1.0f;

int I3dcs_GetIntersectRLineCapA(const float *c, const float *a1, const float *cap, void *a3, void *a4, void *a5)
{
	float s[4] __attribute__((aligned(16)));
	I3dVecCopyA(s, cap);
	s[3] += c[3];
	return I3dcs_GetIntersectLineCapA(c, a1, s, a3, a4, a5);
}

void I3dVecCopyA(float *, const float *);
int I3dcs_GetIntersectLineCapA(const float *, const float *, const float *, const float *, float *, float *);
int I3dcs_GetIntersectRRayCapA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float s[4] __attribute__((aligned(16)));
	float t0, t1;
	int r;
	I3dVecCopyA(s, cap);
	s[3] += c[3];
	r = I3dcs_GetIntersectLineCapA(c, d, s, x, &t0, &t1);
	if (r == 0 || t1 < 0.0f)
		return 0;
	if (t0 < 0.0f)
		r ^= 1;
	if (pmin)
		*pmin = t0;
	if (pmax)
		*pmax = t1;
	return r;
}

extern const float D_00109BC0;
int I3dcs_GetIntersectCapCapA(const float *c, const float *d, const float *cap, const float *x, float *pmin, float *pmax)
{
	float s[4] __attribute__((aligned(16)));
	float t0, t1;
	int r;
	I3dVecCopyA(s, cap);
	s[3] += c[3];
	r = I3dcs_GetIntersectLineCapA(c, d, s, x, &t0, &t1);
	if (r == 0 || D_00109BC0 < t0 || t1 < 0.0f)
		return 0;
	if (t0 < 0.0f)
		r ^= 1;
	if (D_00109BC0 < t1)
		r ^= 16;
	if (pmin)
		*pmin = t0;
	if (pmax)
		*pmax = t1;
	return r;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3dcs_sph_cap", D_00109BC0);
