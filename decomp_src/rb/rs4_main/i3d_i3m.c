/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK I3dQtSlerp(int, int, int);                  /* extern */
M2C_UNK I3dVecInterA(int, int, int, float);           /* extern */
typedef struct { int a[3]; } I3mNodeAnimX;
typedef struct { float m[12]; } I3mPostureX;
int I3mNodeAnim__GetSectionByTime(I3mNodeAnimX *, int, float);
int I3mSection__GetPostureA(int, I3mPostureX *, float, int, void *);
void GetBlendPosture(I3mPostureX *, void *, I3mNodeAnimX *, float, void *, I3mNodeAnimX *, float, float, int);
void I3mPosture__InterPolateA(int, int, int, float);


void GetBlendPosture(I3mPostureX *out, void *m, I3mNodeAnimX *na, float t1, void *m2, I3mNodeAnimX *na2, float t2, float w, int flags)
{
	I3mPostureX tmp;
	int sec[2];
	int s[2];
	int r1, r2;
	/* STAND-IN: the sections are stored to two stack arrays (sp+0x40 and sp+0x30) in the original; the
	   redundant copy reproduces that, the original source shape is unknown */
	s[0] = I3mNodeAnim__GetSectionByTime(na, *(int *)((char *)m + 0x24), t1);
	s[1] = I3mNodeAnim__GetSectionByTime(na2, *(int *)((char *)m2 + 0x24), t2);
	sec[0] = s[0];
	sec[1] = s[1];
	r1 = I3mSection__GetPostureA(sec[0], out, t1, flags, m);
	r2 = I3mSection__GetPostureA(sec[1], &tmp, t2, flags, m2);
	if (r1) {
		if (r2) I3mPosture__InterPolateA((int)out, (int)out, (int)&tmp, w);
	} else if (r2) {
		*out = tmp;
	}
}

#ifndef NULL
#define NULL ((void *)0)
#endif
float I3mRoot__GetMaxTime(void *arg0) {
    return M2C_FIELD(arg0, float *, 0x18);
}

void I3mRoot__GetMotionA(char *m, I3mPostureX *out, int a2, float t)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t);
        I3mSection__GetPostureA(s, &out[i], t, a2, m);
    }
}

void I3mRoot__GetMotionTA(char *m, I3mPostureX *out, float *t, int a2)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t[i]);
        I3mSection__GetPostureA(s, &out[i], t[i], a2, m);
    }
}

void I3mRoot__GetBlendMotionA(char *m, I3mPostureX *out, char *m2, int a3, float f0, float f1, float f2)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++)
        GetBlendPosture(out + i, m, &(*(I3mNodeAnimX **)(m + 0x1C))[i], f0, m2, &(*(I3mNodeAnimX **)(m2 + 0x1C))[i], f1, f2, a3);
}

void I3mRoot__GetBlendMotionBA(char *m, I3mPostureX *out, char *m2, float *w, int a4, float t1, float t2)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++)
        GetBlendPosture(out + i, m, &(*(I3mNodeAnimX **)(m + 0x1C))[i], t1, m2, &(*(I3mNodeAnimX **)(m2 + 0x1C))[i], t2, w[i], a4);
}

void I3mRoot__GetBlendMotionTA(char *m, I3mPostureX *out, float *t1, char *m2, float *t2, int a5, float w)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++)
        GetBlendPosture(out + i, m, &(*(I3mNodeAnimX **)(m + 0x1C))[i], t1[i], m2, &(*(I3mNodeAnimX **)(m2 + 0x1C))[i], t2[i], w, a5);
}

void I3mRoot__GetBlendMotionBTA(char *m, I3mPostureX *out, float *t1, char *m2, float *t2, float *w, int a6)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    for (i = 0; i < n; i++)
        GetBlendPosture(out + i, m, &(*(I3mNodeAnimX **)(m + 0x1C))[i], t1[i], m2, &(*(I3mNodeAnimX **)(m2 + 0x1C))[i], t2[i], w[i], a6);
}

void I3mRoot__BlendMotionA(char *m, I3mPostureX *out, int a2, float t, float w)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    I3mPostureX tmp;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t);
        if (I3mSection__GetPostureA(s, &tmp, t, a2, m))
            I3mPosture__InterPolateA((int)&out[i], (int)&out[i], (int)&tmp, w);
    }
}

void I3mRoot__BlendMotionBA(char *m, I3mPostureX *out, float *w, int a2, float t)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    I3mPostureX tmp;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t);
        if (I3mSection__GetPostureA(s, &tmp, t, a2, m))
            I3mPosture__InterPolateA((int)&out[i], (int)&out[i], (int)&tmp, w[i]);
    }
}

void I3mRoot__BlendMotionTA(char *m, I3mPostureX *out, float *t, int a2, float w)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    I3mPostureX tmp;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t[i]);
        if (I3mSection__GetPostureA(s, &tmp, t[i], a2, m))
            I3mPosture__InterPolateA((int)&out[i], (int)&out[i], (int)&tmp, w);
    }
}

void I3mRoot__BlendMotionBTA(char *m, I3mPostureX *out, float *t, float *w, int a2)
{
    int n = *(unsigned short *)(m + 0x14);
    int i;
    I3mPostureX tmp;
    for (i = 0; i < n; i++) {
        int s = I3mNodeAnim__GetSectionByTime(&(*(I3mNodeAnimX **)(m + 0x1C))[i], *(int *)(m + 0x24), t[i]);
        if (I3mSection__GetPostureA(s, &tmp, t[i], a2, m))
            I3mPosture__InterPolateA((int)&out[i], (int)&out[i], (int)&tmp, w[i]);
    }
}

int I3mRoot__Get_nNode();
char *I3mRoot__GetNodeName(void *, unsigned short);
int strcmp(const char *, const char *);
int I3mRoot__IsBlendPossible(void *a, void *b)
{
    int n = I3mRoot__Get_nNode(a);
    int i;
    if (n != I3mRoot__Get_nNode(b)) return 0;
    for (i = 0; i < n; i++) {
        if (strcmp(I3mRoot__GetNodeName(a, i), I3mRoot__GetNodeName(b, i)) != 0)
            return 0;
    }
    return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void I3mPosture__InterPolateA(int arg0, int arg1, int arg2, float fparg0) {
    I3dQtSlerp(arg0 + 0x10, arg1 + 0x10, arg2 + 0x10);
    I3dVecInterA(arg0, arg1, arg2, fparg0);
    I3dVecInterA(arg0 + 0x20, arg1 + 0x20, arg2 + 0x20, fparg0);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_i3m", I3mPosture__ConvertToMatrixA);
