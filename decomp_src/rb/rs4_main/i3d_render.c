/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })

extern int D_00109480;
M2C_UNK I3dRender__ProcessSortTagCmd(void *);       /* extern */
M2C_UNK I3dWritebackDcache();                       /* extern */
M2C_UNK I3dCacheManager__Construct(void *, void *, M2C_UNK, void *); /* extern */
extern unsigned char I3dPkDefaultTermTag;


int I3dRender__OpenTrashUca(void *arg0);
int I3dRender__CloseTrashUca(void *arg0, int arg1);
int I3dSorter__Construct(int *s, int a, int b, int c, int d);
int I3dCacheManager__Destruct(void *arg0);
int I3dRender__EndScene_PkAllocTex(void *r, int a)
{
	return a;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__Present(void) {
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dRenderGetStructSize(int arg0) {
    int var_v0;

    var_v0 = -1;
    if (arg0 == 0) {
        var_v0 = D_00109480;
    }
    return var_v0;
}

int I3dRender__SetCallBack_PkTermTag(char *r, void *f, void *a)
{
	*(void **)(r + 0x1B0) = f;
	*(void **)(r + 0x1B4) = a;
	return 0;
}

int I3dRender__SetTexInfo(char *r, int a, int b)
{
	*(int *)(r + 0xFC) = a;
	*(int *)(r + 0x100) = b;
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__GetDisplayListStartPoint(void *arg0) {
    return M2C_FIELD(arg0, int *, 0x118);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__GetTrashRest(void *arg0) {
    return __builtin_allegrex_max(__builtin_allegrex_ext(M2C_FIELD(arg0, int *, 0xF8), 0, 0x1E) - __builtin_allegrex_ext(M2C_FIELD(arg0, int *, 0xF4), 0, 0x1E), 0);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__CheckTrashRest(void *arg0, int arg1) {
    return __builtin_allegrex_max(__builtin_allegrex_ext(M2C_FIELD(arg0, int *, 0xF8), 0, 0x1E) - __builtin_allegrex_ext(arg1, 0, 0x1E), 0);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__GetTrashOverRun(void *arg0) {
    int temp_v0;

    temp_v0 = __builtin_allegrex_ext(M2C_FIELD(arg0, int *, 0xF8), 0, 0x1E) - __builtin_allegrex_ext(M2C_FIELD(arg0, int *, 0xF4), 0, 0x1E);
    return (temp_v0 >= 0) ? 0 : -temp_v0;
}

int I3dRender__ReserveTrashQwc(char *r, int n)
{
	int p = (*(int *)(r + 0xF8) - n * 16) & ~15;
	*(int *)(r + 0xF8) = p;
	return p;
}

int I3dRender__ReserveTrashQwcUca(char *r, int n)
{
	int p = *(int *)(r + 0xF4);
	*(int *)(r + 0xF4) = (p + n * 16 + 15) & ~15;
	return p;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dRender__OpenTrash(void *arg0) {
    return (I3dRender__OpenTrashUca(arg0) + 0x7F) & 0x3FFFFF80;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dRender__CloseTrash(void *arg0, int arg1) {
    I3dRender__CloseTrashUca(arg0, ((arg1 + 0x7F) & 0x3FFFFF80) | 0x40000000);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__OpenTrashUca(void *arg0) {
    return M2C_FIELD(arg0, int *, 0xF4);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__CloseTrashUca(void *arg0, int arg1) {
    M2C_FIELD(arg0, int *, 0xF4) = arg1;
    return 0;
}

int I3dCacheManager__PurgeAllCache();
int I3dRender__InitTexCache(char *r)
{
	I3dCacheManager__PurgeAllCache(r);
	I3dCacheManager__PurgeAllCache(r + 0x70);
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void I3dTexEnv__SetParam(void *, int, int, int);
void I3dTexEnv__SetErrorTex(void *);
int I3dRender__ProcessSortTagCmd_Recursive(char *, void *);
int I3dRender__JoinPacketEntry(char *r, char *e)
{
	unsigned int **st = (unsigned int **)(r + 0x1E4);
	int q;
	unsigned int a;
	unsigned int *pk;
	char *m;
	q = I3dRender__OpenTrashUca(r);
	a = __builtin_allegrex_ext(q, 0, 30);
	pk = st[1];
	pk[0] = 0x10000000 | __builtin_allegrex_ext(a, 8, 20);
	pk[1] = I3D_INS(0x08000000, a, 0, 24);
	q = I3dRender__EndScene_PkAllocTex(r, q);
	st[1] = (unsigned int *)q;
	I3dRender__CloseTrashUca(r, q + 8);
	for (m = *(char **)(r + 0x1AC); m != NULL; m = *(char **)(m + 0x1C)) {
		unsigned int n = *(unsigned int *)(m + 0x28);
		unsigned int *idx = *(unsigned int **)(m + 0x24);
		unsigned int i;
		for (i = 0; i < n; i++) {
			if ((*(void ***)(m + 0x14))[i] != NULL) {
				void *env = (*(void ***)(m + 0x10))[i];
				unsigned int k = idx[i];
				if (k < *(unsigned int *)(r + 0x100)) {
					int *t = (int *)(*(char **)(r + 0xFC) + k * 16);
					I3dTexEnv__SetParam(env, t[1], t[2], t[3]);
				} else {
					I3dTexEnv__SetErrorTex(env);
				}
			}
		}
	}
	*(int *)(r + 0x1AC) = 0;
	I3dRender__ProcessSortTagCmd_Recursive(r, *(void **)(e + 0xC));
	return 0;
}

char *I3dSortStrictStable(void *, int, int, int);
void I3dCacheManager__Begin(void *);
void I3dCacheManager__End(void *);
void I3dPacketEntry__SetTofu(void *);
int I3dSorter__MergePacket(void *, void *);
int I3dRenderStage__CallPacketEntry(char *rs)
{
	char *r = *(char **)(rs + 0x814);
	char *l, *head, *e;
	int n;
	float z;
	int key;
	(*(int **)(rs + 0xC))[1] = 0;
	n = *(int *)(rs + 0x10);
	if (n == 0)
		return 0;
	l = I3dSortStrictStable(*(void **)(rs + 4), 1, 0, n);
	do {
		head = *(char **)(l + 8);
		if (head == NULL) {
			I3dCacheManager__PurgeAllCache(r);
			I3dCacheManager__PurgeAllCache(r + 0x70);
			l = *(char **)(l + 4);
			continue;
		}
		z = *(float *)(head + 0x20);
		key = *(int *)(head + 0x2C);
		I3dCacheManager__Begin(r);
		I3dCacheManager__Begin(r + 0x70);
		e = head;
		for (;;) {
			if (*(int *)(*(char **)(e + 0xC) + 0x28) != 0 && I3dRender__EndScene_RequestAllocTex(r, e) == 15) {
				if (head == e) {
					*(int *)(r + 0x1BC) = 1;
					I3dPacketEntry__SetTofu(head);
				} else {
					I3dCacheManager__End(r);
					I3dCacheManager__End(r + 0x70);
					I3dRender__JoinPacketEntry(r, head);
					I3dCacheManager__Begin(r);
					I3dCacheManager__Begin(r + 0x70);
					head = e;
					goto check;
				}
			}
			if (head != e)
				I3dSorter__MergePacket(*(void **)(head + 0xC), *(void **)(e + 0xC));
			l = *(char **)(l + 4);
			if (l == NULL)
				break;
			e = *(char **)(l + 8);
			if (e == NULL)
				break;
		check:
			if (z != *(float *)(e + 0x20) || key != *(int *)(e + 0x2C))
				break;
		}
		I3dCacheManager__End(r);
		I3dCacheManager__End(r + 0x70);
		I3dRender__JoinPacketEntry(r, head);
	} while (l != NULL);
	return 0;
}

void *I3dRender__CreateSorter(void *r, int a, int b, int c);
int I3dRender__BeginScene(char *r)
{
	unsigned int idx = *(unsigned int *)(r + 0xE8);
	unsigned int n = *(unsigned int *)(r + 0xE4);
	unsigned int size = *(unsigned int *)(r + 0xF0);
	(*(int *)(r + 0x114))++;
	{
		unsigned int p = *(unsigned int *)(r + 0xEC) + size * idx / n;
		*(volatile unsigned int *)(r + 0xF4) = p;
		*(unsigned int *)(r + 0xF4) = ((p + 0x7F) & 0x3FFFFF80) | 0x40000000;
	}
	*(unsigned int *)(r + 0xF8) = *(unsigned int *)(r + 0xEC) + size * (idx + 1) / n;
	*(unsigned int *)(r + 0xE8) = idx + 1;
	if (!(idx + 1 < n)) *(unsigned int *)(r + 0xE8) = 0;
	*(int *)(r + 0x118) = 0;
	*(void **)(r + 0xE0) = I3dRender__CreateSorter(r, 1, 1, 0);
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int I3dRender__EndScene(void *arg0) {
    M2C_FIELD(arg0, int *, 0x1C4) = 0;
    M2C_FIELD(arg0, int *, 0x1C8) = 0;
    M2C_FIELD(arg0, int *, 0x1CC) = 0;
    M2C_FIELD(arg0, int *, 0x1D0) = 0;
    I3dWritebackDcache();
    M2C_FIELD(arg0, int *, 0x1BC) = 0;
    I3dRender__ProcessSortTagCmd(arg0);
    I3dWritebackDcache();
    return (M2C_FIELD(arg0, int *, 0x1BC) == 0) ? 0 : 9;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__AdjustScissor(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x1B8) = fparg0;
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render", I3dRender__CreateRenderStage);

void *I3dRender__CreateSorter(void *r, int a, int b, int c)
{
	void *s = (void *)I3dRender__ReserveTrashQwc(r, 3);
	I3dSorter__Construct(s, r, a, b, c);
	return s;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3dRender__Destruct(void *arg0) {
    I3dCacheManager__Destruct(arg0);
    I3dCacheManager__Destruct(arg0 + 0x70);
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/i3d_render", D_00109480);

#ifndef NULL
#define NULL ((void *)0)
#endif
void *memset(void *s, int c, unsigned int n);

int I3dRender__Construct(void *arg0, int arg1, int arg2, int arg3) {
    memset(arg0, 0, 0x1FCU);
    I3dCacheManager__Construct(arg0, arg0 + 0x11C, 1, arg0 + 0x160);
    I3dCacheManager__Construct(arg0 + 0x70, arg0 + 0x164, 1, arg0 + 0x1A8);
    M2C_FIELD(arg0, int *, 0xEC) = arg1;
    M2C_FIELD(arg0, int *, 0xF0) = arg2;
    M2C_FIELD(arg0, int *, 0xE4) = arg3;
    M2C_FIELD(arg0, float *, 0x1B8) = 0.35f;
    M2C_FIELD(arg0, M2C_UNK **, 0x1B0) = &I3dPkDefaultTermTag;
    M2C_FIELD(arg0, int *, 0x1AC) = 0;
    return 0;
}

int I3dCacheManager__Request(void *, void **, int);
int I3dRender__EndScene_RequestAllocTex(char *r, char *m)
{
	void *rt, *rc;
	int n0 = 0, n1 = 0, any = 0;
	unsigned int n = *(unsigned int *)(m + 0x28);
	unsigned int *idx = *(unsigned int **)(m + 0x24);
	unsigned int i;
	for (i = 0; i < n; i++) {
		if ((*(void ***)(m + 0x14))[i] != NULL) {
			unsigned int k = idx[i];
			if (k < *(unsigned int *)(r + 0x100)) {
				char **t = (char **)(*(char **)(r + 0xFC) + k * 16);
				char *tex = t[1];
				char *clut = t[2];
				if (tex != NULL) {
					if (*(int *)(tex + 0x14) == 0) {
						if (n0)
							return 15;
						rt = tex;
						n0 = 1;
					}
					any = 1;
				}
				if (clut != NULL) {
					if (*(int *)(clut + 0x14) == 0) {
						if (n1)
							return 15;
						rc = clut;
						n1 = 1;
					}
					any = 1;
				}
			}
		}
	}
	if (n0 && I3dCacheManager__Request(r, &rt, n0) == 15)
		return 15;
	if (n1 && I3dCacheManager__Request(r + 0x70, &rc, n1) == 15)
		return 15;
	if (any) {
		*(char **)(m + 0x1C) = *(char **)(r + 0x1AC);
		*(char **)(r + 0x1AC) = m;
	}
	return 0;
}

void I3dVertexAnimParam__Clear(int *p)
{
	p[0] = 0;
	p[1] = 0;
	p[2] = 0;
	p[3] = 0;
	p[4] = 0;
	p[5] = 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render", I3rMaterialOperationGroup__MakePresetPacket_PSP);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render", I3dRenderStage__RenderI3rA);
