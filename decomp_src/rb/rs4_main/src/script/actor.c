/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
void consPrintf(const char *, ...);
extern unsigned char D_000FEA94;
extern unsigned char D_000FEAB4;
extern unsigned char D_000FEAD0;

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEA94);

int ActorGetNum(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FEAB4, &D_000FEA94, 0x85, "ActorGetNum", &D_000FEAD0);
    }
    return M2C_FIELD(arg0, int *, 0x80);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEAB4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEAD0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEAD8);

extern unsigned char D_000FEAD8, D_000FEB10;
unsigned int sceKernelGetGPI(void);
int ActorSetTask(void *s, int idx, int task)
{
	if (s != NULL && M2C_FIELD(s, int **, 0x128) != NULL) {
		if (idx >= 0 && idx < M2C_FIELD(s, int *, 0x80)) {
			M2C_FIELD(s, int **, 0x128)[idx] = task;
			return 1;
		}
		if (sceKernelGetGPI() & 8)
			consPrintf(&D_000FEB10, "ActorSetTask", idx);
		return 0;
	}
	consPrintf(&D_000FEAD8, "ActorSetTask", idx);
	return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEB10);

extern unsigned char D_000FEAD8, D_000FEB10;
unsigned int sceKernelGetGPI(void);
int ActorGetTask(void *s, int idx)
{
	if (s != NULL && M2C_FIELD(s, int **, 0x128) != NULL) {
		if (idx >= 0 && idx < M2C_FIELD(s, int *, 0x80))
			return M2C_FIELD(s, int **, 0x128)[idx];
		if (sceKernelGetGPI() & 8)
			consPrintf(&D_000FEB10, "ActorGetTask", idx);
		return 0;
	}
	consPrintf(&D_000FEAD8, "ActorGetTask", idx);
	return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEB44);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEB58);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEB60);

extern unsigned char D_000FEB44, D_000FEB58, D_000FEB60, D_000FEC6C;
float i3dCollisionGetSize(void *);
void drawPrintf(const void *, ...);
float ActorGetVariable(void *s, int n, int idx)
{
	float ret = 0.0f;
	void *t = (void *)ActorGetTask(s, n);
	if (t != NULL) {
		void *p = M2C_FIELD(t, void **, 0x38);
		if (idx < 53) {
			switch (idx) {
		case 0:
			ret = M2C_FIELD(p, float *, 0x60);
			break;
		case 1:
			ret = -M2C_FIELD(p, float *, 0x60);
			break;
		case 2:
			ret = M2C_FIELD(p, float *, 0x64);
			break;
		case 3:
			ret = -M2C_FIELD(p, float *, 0x64);
			break;
		case 4:
			ret = M2C_FIELD(p, float *, 0x68);
			break;
		case 5:
			ret = -M2C_FIELD(p, float *, 0x68);
			break;
		case 6:
			ret = M2C_FIELD(p, float *, 0x40);
			break;
		case 7:
			ret = -M2C_FIELD(p, float *, 0x40);
			break;
		case 8:
			ret = M2C_FIELD(p, float *, 0x48);
			break;
		case 9:
			ret = -M2C_FIELD(p, float *, 0x48);
			break;
		case 10:
			ret = M2C_FIELD(p, float *, 0x44);
			break;
		case 11:
			ret = -M2C_FIELD(p, float *, 0x44);
			break;
		case 12:
			ret = M2C_FIELD(t, float *, 0xC0);
			break;
		case 13:
			ret = M2C_FIELD(t, float *, 0xC4);
			break;
		case 14:
			ret = M2C_FIELD(t, float *, 0xC8);
			break;
		case 15:
			ret = M2C_FIELD(p, float *, 0x5C);
			break;
		case 16:
			ret = M2C_FIELD(p, float *, 0x54);
			break;
		case 17:
			ret = -M2C_FIELD(p, float *, 0x54);
			break;
		case 18:
			ret = -M2C_FIELD(p, float *, 0x50);
			break;
		case 19:
			ret = M2C_FIELD(p, float *, 0x50);
			break;
		case 20:
			ret = -M2C_FIELD(p, float *, 0x58);
			break;
		case 21:
			ret = M2C_FIELD(p, float *, 0x58);
			break;
		case 22:
			ret = M2C_FIELD(p, float *, 0x30);
			break;
		case 23:
			ret = -M2C_FIELD(p, float *, 0x30);
			break;
		case 24:
			ret = -M2C_FIELD(p, float *, 0x38);
			break;
		case 25:
			ret = M2C_FIELD(p, float *, 0x38);
			break;
		case 26:
			ret = M2C_FIELD(p, float *, 0x34);
			break;
		case 27:
			ret = -M2C_FIELD(p, float *, 0x34);
			break;
		case 28:
			ret = M2C_FIELD(p, float *, 0x20);
			break;
		case 29:
			ret = M2C_FIELD(p, float *, 0x24);
			break;
		case 30:
			ret = M2C_FIELD(p, float *, 0x28);
			break;
		case 31:
			ret = M2C_FIELD(p, float *, 0x20) * 57.29578f;
			break;
		case 32:
			ret = M2C_FIELD(p, float *, 0x24) * 57.29578f;
			break;
		case 33:
			ret = M2C_FIELD(p, float *, 0x28) * 57.29578f;
			break;
		case 34:
			ret = M2C_FIELD(t, float *, 0x70);
			break;
		case 35:
			ret = M2C_FIELD(t, float *, 0x74);
			break;
		case 36:
			ret = M2C_FIELD(t, float *, 0x78);
			break;
		case 37:
			ret = M2C_FIELD(t, float *, 0x7C);
			break;
		case 38:
			ret = M2C_FIELD(t, float *, 0x60);
			break;
		case 39:
			ret = M2C_FIELD(t, float *, 0x64);
			break;
		case 40:
			ret = M2C_FIELD(t, float *, 0x68);
			break;
		case 41:
			ret = i3dCollisionGetSize(M2C_FIELD(p, void **, 0xFC));
			break;
		case 42:
			ret = M2C_FIELD(p, int *, 0x8);
			break;
		case 43:
			ret = 1.0f / (M2C_FIELD(p, float *, 0x18) * 59.94f);
			break;
		case 44:
			ret = M2C_FIELD(p, float *, 0x1C) * 59.94f;
			break;
		case 45:
			ret = M2C_FIELD(p, float *, 0x14);
			break;
		case 46:
			ret = M2C_FIELD(t, float *, 0x80);
			break;
		case 47:
			ret = M2C_FIELD(p, int *, 0x4);
			break;
		case 48:
			ret = M2C_FIELD(t, unsigned short *, 0x40);
			break;
		case 49:
			ret = M2C_FIELD(t, short *, 0x42);
			break;
		case 50:
			if (M2C_FIELD(p, void **, 0xF0) != NULL)
				ret = M2C_FIELD(M2C_FIELD(p, void **, 0xF0), unsigned short *, 0x40);
			else
				ret = -1.0f;
			break;
		case 51:
			switch (M2C_FIELD(t, unsigned char *, 0x24)) {
			default:
				if (M2C_FIELD(t, unsigned char *, 0x24) >= 13)
					ret = M2C_FIELD(t, unsigned char *, 0x24) - 8;
				else
					consPrintf(&D_000FEAB4, &D_000FEA94, 0x11C, &D_000FEB44, &D_000FEB58);
				break;
			case 3:
				ret = 0.0f;
				break;
			case 5:
				ret = 1.0f;
				break;
			case 7:
				ret = 2.0f;
				break;
			case 9:
				ret = 3.0f;
				break;
			case 11:
				ret = 4.0f;
				break;
			}
			break;
		case 52:
			ret = (M2C_FIELD(t, unsigned int *, 0x84) >> 8) & 3;
			break;
		default:
				drawPrintf(&D_000FEB60, &D_000FEB44, idx);
				break;
			}
		} else {
			float *v = M2C_FIELD(p, float **, 0x180);
			int i = idx - 53;
			if (v != NULL && i < M2C_FIELD(s, int *, 0x78))
				ret = v[i];
			else
				drawPrintf(&D_000FEB60, &D_000FEB44, idx);
		}
	}
	return ret;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEC6C);

typedef struct { unsigned int a : 8; unsigned int b : 2; unsigned int c : 22; } ActBits;
void i3dCollisionSetSize(void *, float);
#define D2R 0.017453292f
#define FPS 59.94f
#define CLAMP01(r, x) { float x_ = (x) > 0.0f ? (x) : 0.0f; if (!(x_ < 1.0f)) x_ = 1.0f; r = x_; }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
int ActorSetVariable(void *s, int n, int idx, float v)
{
	void *t = (void *)ActorGetTask(s, n);
	if (t != NULL) {
		void *p = M2C_FIELD(t, void **, 0x38);
		if (idx < 53) {
			switch (idx) {
		case 0:
			M2C_FIELD(p, float *, 0x60) = v;
			break;
		case 1:
			M2C_FIELD(p, float *, 0x60) = -v;
			break;
		case 2:
			M2C_FIELD(p, float *, 0x64) = v;
			break;
		case 3:
			M2C_FIELD(p, float *, 0x64) = -v;
			break;
		case 4:
			M2C_FIELD(p, float *, 0x68) = v;
			break;
		case 5:
			M2C_FIELD(p, float *, 0x68) = -v;
			break;
		case 6:
			M2C_FIELD(p, float *, 0x40) = v;
			break;
		case 7:
			M2C_FIELD(p, float *, 0x40) = -v;
			break;
		case 8:
			M2C_FIELD(p, float *, 0x48) = v;
			break;
		case 9:
			M2C_FIELD(p, float *, 0x48) = -v;
			break;
		case 10:
			M2C_FIELD(p, float *, 0x44) = v;
			break;
		case 11:
			M2C_FIELD(p, float *, 0x44) = -v;
			break;
		case 12:
			M2C_FIELD(t, float *, 0xC0) = v;
			break;
		case 13:
			M2C_FIELD(t, float *, 0xC4) = v;
			break;
		case 14:
			M2C_FIELD(t, float *, 0xC8) = v;
			break;
		case 15:
			M2C_FIELD(p, float *, 0x5C) = v;
			break;
		case 16:
			M2C_FIELD(p, float *, 0x54) = v;
			break;
		case 17:
			M2C_FIELD(p, float *, 0x54) = -v;
			break;
		case 18:
			M2C_FIELD(p, float *, 0x50) = -v;
			break;
		case 19:
			M2C_FIELD(p, float *, 0x50) = v;
			break;
		case 20:
			M2C_FIELD(p, float *, 0x58) = -v;
			break;
		case 21:
			M2C_FIELD(p, float *, 0x58) = v;
			break;
		case 22:
			M2C_FIELD(p, float *, 0x30) = v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 23:
			M2C_FIELD(p, float *, 0x30) = -v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 24:
			M2C_FIELD(p, float *, 0x38) = -v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 25:
			M2C_FIELD(p, float *, 0x38) = v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 26:
			M2C_FIELD(p, float *, 0x34) = v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 27:
			M2C_FIELD(p, float *, 0x34) = -v; M2C_FIELD(p, float *, 0x3C) = 1.0f;
			break;
		case 28:
			M2C_FIELD(p, float *, 0x20) = v; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 29:
			M2C_FIELD(p, float *, 0x24) = v; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 30:
			M2C_FIELD(p, float *, 0x28) = v; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 31:
			M2C_FIELD(p, float *, 0x20) = v * D2R; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 32:
			M2C_FIELD(p, float *, 0x24) = v * D2R; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 33:
			M2C_FIELD(p, float *, 0x28) = v * D2R; M2C_FIELD(p, float *, 0x2C) = 1.0f;
			break;
		case 34:
			CLAMP01(M2C_FIELD(t, float *, 0x70), v);
			break;
		case 35:
			CLAMP01(M2C_FIELD(t, float *, 0x74), v);
			break;
		case 36:
			CLAMP01(M2C_FIELD(t, float *, 0x78), v);
			break;
		case 37:
			CLAMP01(M2C_FIELD(t, float *, 0x7C), v);
			break;
		case 38:
			M2C_FIELD(t, float *, 0x60) = v;
			break;
		case 39:
			M2C_FIELD(t, float *, 0x64) = v;
			break;
		case 40:
			M2C_FIELD(t, float *, 0x68) = v;
			break;
		case 41:
			i3dCollisionSetSize(M2C_FIELD(p, void **, 0xFC), v);
			break;
		case 42:
			break;
		case 43:
			if (v != 0.0f) M2C_FIELD(p, float *, 0x18) = 1.0f / v / FPS; else M2C_FIELD(p, float *, 0x18) = 1.0f;
			break;
		case 44:
			M2C_FIELD(p, float *, 0x1C) = v / FPS;
			break;
		case 45:
			M2C_FIELD(p, float *, 0x14) = v;
			break;
		case 46:
			M2C_FIELD(t, float *, 0x80) = v;
			break;
		case 47:
			break;
		case 48:
			break;
		case 49:
			break;
		case 50:
			break;
		case 51:
			{
			int k = v;
			int b;
			switch (k) {
			default:
				if (v < 0.0f || 255.0f < v) {
					consPrintf(&D_000FEAB4, &D_000FEA94, 0x1A2, &D_000FEC6C, &D_000FEB58);
					return 1;
				}
				b = k + 8;
				break;
			case 0: b = 3; break;
			case 1: b = 5; break;
			case 2: b = 7; break;
			case 3: b = 9; break;
			case 4: b = 11; break;
			}
			M2C_FIELD(t, unsigned char *, 0x24) = b;
			}
			break;
		case 52:
			M2C_FIELD(t, ActBits *, 0x84).b = v;
			break;
		default:
				drawPrintf(&D_000FEB60, &D_000FEC6C, idx);
				break;
			}
		} else {
			float *f = M2C_FIELD(p, float **, 0x180);
			int i = idx - 53;
			if (f != NULL && i < M2C_FIELD(s, int *, 0x78))
				f[i] = v;
			else
				drawPrintf(&D_000FEB60, &D_000FEC6C, idx);
		}
	}
	return 1;
}

int rsvKeyState(void *p, int k);
int ActorRecvMotion(char *a, char *name)
{
	char *m = *(char **)(a + 0x34);
	void *t = *(void **)(m + 4);
	int st;
	char *x;

	if (t == NULL)
		return 0;
	st = rsvKeyState(t, *(int *)(m + 8));
	x = *(char **)(a + 0x38);
	if (sceKernelGetGPI() & 1)
		consPrintf("%s : %s : %d\n", "ActorRecvMotion", name, *(int *)(x + 8));
	switch (st) {
	default:
		return 0;
	case 2:
		*(void **)(m + 4) = NULL;
		*(int *)(m + 8) = 0;
		taskProc(t, 100, a, 0);
		return 1;
	case 3:
	case 4:
		*(void **)(m + 4) = NULL;
		*(int *)(m + 8) = 0;
		return 1;
	}
}

int SequenceExec(void *, int, unsigned int, float);
int ActorScriptRun(char *t)
{
	int *w = *(int **)(t + 0x34);
	int r = 0;
	if (w[3] == 0 && w[4] == 0) {
		w[0] = SequenceExec(t, w[0], *(unsigned short *)(t + 0x40), 0.0f);
		r = 1;
	}
	return r;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FED88);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FED90);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FED98);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDA0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDAC);

#ifndef FALSE
#define FALSE 0
#endif
extern char *D_00112390[];
extern unsigned char D_000FEB58;
float tanf(float);
void copLetMat(void *, void *);
void copMulMat(void *, void *, void *);
void copSubVec(void *, void *, void *);
void copNomMat(void *, void *);
int taskSendProc(void *, void *, int, void *, int);
void *i3dTask_View();
int I3rRoot__GetNodeIndexByName(void *, char *);
typedef struct { void *root; char *node; } AcmMdl;
typedef struct { char pad[0x38]; AcmMdl **mdl; char pad3c[0xD0 - 0x3C]; char m1[0x40]; } AcmTask;
int ActorCameraMove(AcmTask *Tp)
{
	float cam[16];
	float mat[4][4];
	AcmMdl *m = *Tp->mdl;
	void *root = m->root;
	float nearz = 1.0f;
	float farz = 20000.0f;
	float aspect = 1.7647059f;
	float fov = 0.78539819f;
	float w, h;
	unsigned int i;
	int n;
	float *node;
	taskSendProc(Tp, i3dTask_View, 0x10, cam, 0);
	taskSendProc(Tp, i3dTask_View, 0x12, mat, 0);
	for (i = 0; i < 6; i++) {
		n = I3rRoot__GetNodeIndexByName(root, D_00112390[i]);
		if (n < 0)
			continue;
		node = (float *)(m->node + n * 64);
		switch (i) {
		default:
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x22F, "ActorCameraMove", &D_000FEB58);
			break;
		case 0:
			copLetMat(node, mat);
			break;
		case 1:
			copSubVec(node + 12, mat[3], mat[2]);
			copNomMat(mat, mat);
			break;
		case 2:
			nearz = node[14];
			break;
		case 3:
			farz = node[14];
			break;
		case 4:
			aspect = node[12];
			break;
		case 5:
			fov = node[12];
			break;
		}
	}
	w = nearz * tanf(fov * 0.5f);
	h = w * aspect;
	cam[0] = nearz;
	cam[1] = farz;
	cam[2] = -h;
	cam[3] = h;
	cam[4] = -w;
	cam[5] = w;
	copMulMat(Tp->m1, mat, mat);
	taskSendProc(Tp, i3dTask_View, 0x11, cam, 0);
	taskSendProc(Tp, i3dTask_View, 0x13, mat, 0);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDDC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDE8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEDF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE00);

extern char *D_001123A8[];
void *_memAllocZero(int, const void *, int);
typedef struct { void **mdl; char pad4[0x164 - 4]; int type; float *param; } AliTask;
int ActorLightInit(AliTask *Tp)
{
	void *root = *Tp->mdl;
	int i;
	float *p;
	for (i = 0; i < 4; i++) {
		if (I3rRoot__GetNodeIndexByName(root, D_001123A8[i]) >= 0) {
			if (sceKernelGetGPI() & 1)
				consPrintf("%s : findout : %s\n", "ActorLightInit", D_001123A8[i]);
			break;
		}
	}
	Tp->type = i;
	switch (i) {
	default:
		if (sceKernelGetGPI() & 1)
			consPrintf("%s : undefined\n", "ActorLightInit");
		return 0;
	case 0:
		p = _memAllocZero(0x20, &D_000FEA94, 0x283);
		if (!p)
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x284, "ActorLightInit", "pParam");
		Tp->param = p;
		p[0] = 0;
		p[1] = -1.0f;
		p[2] = 0;
		p[4] = 1.0f;
		p[5] = 1.0f;
		p[6] = 1.0f;
		p[7] = 0;
		return 1;
	case 1:
		p = _memAllocZero(0x20, &D_000FEA94, 0x292);
		if (!p)
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x293, "ActorLightInit", "pParam");
		Tp->param = p;
		p[0] = 0;
		p[1] = -1.0f;
		p[2] = 0;
		p[4] = 1.0f;
		p[5] = 1.0f;
		p[6] = 1.0f;
		p[7] = 0;
		return 1;
	case 2:
		p = _memAllocZero(0x40, &D_000FEA94, 0x2A1);
		if (!p)
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x2A2, "ActorLightInit", "pParam");
		Tp->param = p;
		p[0] = 0;
		p[1] = -1.0f;
		p[2] = 0;
		p[4] = 0;
		p[5] = -1.0f;
		p[6] = 0;
		p[8] = 1.0f;
		p[9] = 1.0f;
		p[10] = 1.0f;
		p[11] = 0;
		p[12] = 0.52359878f;
		p[13] = 0.78539819f;
		return 1;
	case 3:
		p = _memAllocZero(0x10, &D_000FEA94, 0x2B7);
		if (!p)
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x2B8, "ActorLightInit", "pParam");
		Tp->param = p;
		p[0] = 0.5f;
		p[1] = 0.5f;
		p[2] = 0.5f;
		p[3] = 1.0f;
		return 1;
	}
	return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE48);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE50);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE54);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE58);

extern char *D_001123B8[];
void copRotVec(void *, void *, void *);
void *i3dTask_Light();
typedef struct { void *root; char *node; } AlmMdl;
typedef struct { AlmMdl *mdl; char pad4[0x164 - 4]; int type; float *param; } AlmEx;
typedef struct { char pad[0x38]; AlmEx *ex; char pad3c[0xD0 - 0x3C]; char m1[0x40]; } AlmTask;
int ActorLightMove(AlmTask *Tp)
{
	float c[4], d[4], p[4], a[4];
	AlmEx *ex = Tp->ex;
	AlmMdl *m = ex->mdl;
	void *root = m->root;
	unsigned int i;
	int n;
	float *node;
	float r, t;
	switch (ex->type) {
	case 0:
		{
		float *q = ex->param;
		d[0] = q[0];
		d[1] = q[1];
		d[2] = q[2];
		c[0] = q[4];
		c[1] = q[5];
		c[2] = q[6];
		}
		break;
	case 1:
		{
		float *q = ex->param;
		p[0] = q[0];
		p[1] = q[1];
		p[2] = q[2];
		c[0] = q[4];
		c[1] = q[5];
		c[2] = q[6];
		}
		break;
	case 2:
		{
		float *q = ex->param;
		p[0] = q[0];
		p[1] = q[1];
		p[2] = q[2];
		d[0] = q[4];
		d[1] = q[5];
		d[2] = q[6];
		c[0] = q[8];
		c[1] = q[9];
		c[2] = q[10];
		a[0] = q[12];
		a[1] = q[13];
		}
		break;
	case 3:
		{
		float *q = ex->param;
		c[0] = q[0];
		c[1] = q[1];
		c[2] = q[2];
		}
		break;
	}
	for (i = 0; i < 4; i++) {
		n = I3rRoot__GetNodeIndexByName(root, D_001123B8[i]);
		if (n < 0)
			continue;
		node = (float *)(m->node + n * 64);
		switch ((int)i) {
		default:
			consPrintf(&D_000FEAB4, &D_000FEA94, 0x324, "ActorLightMove", &D_000FEB58);
			break;
		case 0:
			c[0] = node[12];
			c[1] = node[13];
			c[2] = node[14];
			break;
		case 1:
			d[0] = node[12];
			d[1] = node[13];
			d[2] = node[14];
			break;
		case 2:
			p[0] = node[12];
			p[1] = node[13];
			p[2] = node[14];
			break;
		case 3:
			a[0] = node[12];
			a[1] = node[13];
			a[2] = node[14];
			break;
		}
	}
	copRotVec(Tp->m1, d, d);
	copRotTraVec(Tp->m1, p, p);
	switch (ex->type) {
	case 0:
		{
		float *q = ex->param;
		q[0] = d[0];
		q[1] = d[1];
		q[2] = d[2];
		q[4] = c[0];
		q[5] = c[1];
		q[6] = c[2];
		taskSendProc(Tp, i3dTask_Light, 0x14, q, 0);
		}
		break;
	case 1:
		{
		float *q = ex->param;
		q[0] = p[0];
		q[1] = p[1];
		q[2] = p[2];
		r = a[0] == 0.0f ? 16777215.0f : a[0];
		a[0] = r;
		q[4] = c[0] * (r * r);
		q[5] = c[1] * (r * r);
		q[6] = c[2] * (r * r);
		taskSendProc(Tp, i3dTask_Light, 0x15, ex->param, 0);
		}
		break;
	case 2:
		{
		float *q = ex->param;
		q[0] = p[0];
		q[1] = p[1];
		q[2] = p[2];
		q[4] = d[0];
		q[5] = d[1];
		q[6] = d[2];
		r = a[2] == 0.0f ? 16777215.0f : a[2];
		a[2] = r;
		q[8] = c[0] * (r * r);
		q[9] = c[1] * (r * r);
		q[10] = c[2] * (r * r);
		q[12] = a[0] * 57.29578f;
		q[13] = a[1] * 57.29578f;
		taskSendProc(Tp, i3dTask_Light, 0x16, ex->param, 0);
		}
		break;
	case 3:
		{
		float *q = ex->param;
		q[0] = c[0];
		q[1] = c[1];
		q[2] = c[2];
		taskSendProc(Tp, i3dTask_Light, 0x17, q, 0);
		}
		break;
	}
	return 1;
}

float i3dMotTimeAdj(void *c, int mot, float t, int loop);
void i3dMotUpdate(void *c, int mot, float t, float b, int f);
float I3mRoot__GetMaxTime(void *);
int ActorRecvMotion(char *a, char *name);
typedef struct { void *c; int r4; int mot; int loop; float blend; float time; float spd; float bspd; } AMot;
int ActorMotionMove(char *a)
{
	AMot *m = *(AMot **)(a + 0x38);
	char *c = m->c;
	float max;
	void *root;
	float b;

	if (*(int *)(c + 0x34) != 0) {
		if (m->mot < 0) {
			i3dMotUpdate(c, -1, 0.0f, 0.0f, 1);
		} else {
			m->blend -= m->spd;
			b = 0.0f;
			if (m->blend > 0.0f)
				b = m->blend;
			m->blend = b;
			m->time += m->bspd;
			root = (*(void ***)(c + 0x38))[m->mot];
			max = root != NULL ? I3mRoot__GetMaxTime(root) : 0.0f;
			if (m->time < 0.0f || max <= m->time)
				ActorRecvMotion(a, "Loop Mot");
			m->time = i3dMotTimeAdj(c, m->mot, m->time, m->loop == 0);
			i3dMotUpdate(c, m->mot, m->time, m->blend, 1);
		}
	}
	return 1;
}

int rsvKeyState(void *p, int k);
void copLetMat(void *, void *);
void copSclMat3(void *, void *, void *);
void copMulMat(void *, void *, void *);
void copMulMat3(void *, void *, void *);
void copRotTraVec(void *, void *, void *);
int ActorAttachProc(char *a)
{
	char *m = *(char **)(a + 0x38);
	char *t = *(char **)(m + 0xF0);
	float mat[16];
	float mat2[16];
	char *bone;

	if (t != NULL) {
		if (rsvKeyState(t, *(int *)(m + 0xF4)) != 2) {
			copLetMat(a + 0xD0, a + 0x90);
			*(void **)(m + 0xF0) = NULL;
			*(int *)(m + 0xF4) = 0;
		} else {
			bone = *(char **)(**(char ***)(t + 0x38) + 8) + *(int *)(m + 0xF8) * 64;
			copSclMat3(t + 0xD0, t + 0x60, mat);
			copMulMat(mat, bone, mat);
			copMulMat(t + 0xD0, bone, mat2);
			copMulMat3(mat2, a + 0x90, a + 0xD0);
			copRotTraVec(mat, a + 0xC0, a + 0x100);
			return 1;
		}
	}
	copLetMat(a + 0x90, a + 0xD0);
	return 0;
}

extern int D_001123C8[];
void *ActorGetAvatar(int n)
{
	if (((int *)gameGetCntx())[0x38 / 4] == 9)
		return resGetDatLocal(2, ((int *)resGetPtrTable(2, 5))[n]);
	return resGetDatLocal(2, D_001123C8[n]);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE78);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE80);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", ActorTask);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE98);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEE9C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEA0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEA8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEAC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEB4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEC0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEC8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEED4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEEF0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF08);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF10);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF18);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF3C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF48);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF54);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF64);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF68);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF74);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF78);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEF8C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEFA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FEFB8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF158);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF16C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF18C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF1AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF1CC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF1EC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/actor", D_000FF20C);

