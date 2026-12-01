/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK sceKernelCpuResumeIntr(int);                /* extern */
int sceKernelCpuSuspendIntr();                      /* extern */
extern volatile unsigned int DrawPC[2];

extern int Env;
void *sceGuSwapBuffers(void);

extern int VSyncCt;
unsigned int sceKernelGetSystemTimeLow(void);
void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void sceGuTexFilter(int min, int mag);
void sceGuTexFunc(int tfx, int tcc);
void sceGuTexWrap(int u, int v);
void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2);
void sceGuClutMode(unsigned int cpsm, unsigned int shift, unsigned int mask, unsigned int a3);
void sceGuClutLoad(int num_blocks, const void *cbp);

void consPrintf(const char *fmt, ...);
int sceGuTerm(void);
int sceGuStart(int list_mode, void *p, int size);
void sceGuDrawBufferList(int fpf, void *fbp, int fbw);
extern unsigned char D_000FB840, D_000FB850, D_000FB8E4, D_000FB86C, D_000FB87C, D_000FB88C, D_000FB8AC, D_000FB8CC, D_000FB8D8, D_000FB8F4;
extern float D_000FB934; extern const float D_000FB938, D_000FB93C, D_000FB940, D_000FB944;
extern void *pDispList[2];
extern int pMatStack;
extern void *pDispKick;
extern int GeStack[];
extern int Env;
typedef struct { void *buf; int width; int fmt; void *zbuf; int zbw; } DrawEnvI;
void *_memAlloc(int, void *, int);
void drawDispCallback(int a, int b);
void drawGuCallback(int arg0);
void sceGuInit(void);
void sceGuCallMode(int);
void sceGuSetCallback(int, void *);
int sceGuDisplay(int);
int drawStart(void);
int drawSwap(void);
void sceGuDrawBuffer(int, void *, int);
void sceGuDispBuffer(int, int, void *, int);
void sceGuDepthBuffer(void *, int);
void sceGuDepthRange(int, int);
void sceGuDepthOffset(unsigned int);
void sceGuViewport(int, int, int, int);
void sceGuOffset(unsigned int, unsigned int);
void sceGuFrontFace(int);
void sceGuShadeModel(int);
void sceGuFog(float, float, unsigned int);
void sceGuScissor(int, int, int, int);
void sceGuAlphaFunc(int, int, int);
void sceGuDepthFunc(int);
void sceGuDepthMask(int);
void sceGuBlendFunc(int, int, int, unsigned int, unsigned int);
void sceGuStencilFunc(int, int, int);
void sceGuStencilOp(int, int, int);
void sceGuColorFunc(int, unsigned int, unsigned int);
void sceGuLogicalOp(int);
void sceGuPixelMask(unsigned int);
void sceGuClearColor(unsigned int);
void sceGuClearDepth(unsigned int);
void sceGuClearStencil(unsigned int);
void sceGuEnable(int);
void sceGuDisable(int);
void *memset(void *, int, unsigned int);
void sceGuBoneMatrix(unsigned int, const float *);
void sceGuMorphWeight(int, float);
void sceGumSetMatrixStack(void *, int, int, int, int);
void sceGumMatrixMode(int);
void sceGumLoadIdentity(void);
void sceGumPerspective(float, float, float, float);
void sceGumStoreMatrix(float *);
void sceGuSetMatrix(int, const float *);
int sceGuFinish(void);
int sceGuSendList(int, void *, int, int, void *);
int sceGuSync(int, int);
void sceGuClear(int);
void drawInit(void)
{
	int e, i;
	DrawEnvI *d, *c;
	float m[16];
	float one;

	consPrintf("%s {\n", "drawInit");
	pDispList[0] = _memAlloc(0x10000, &D_000FB840, 0xD6);
	pDispList[1] = _memAlloc(0x10000, &D_000FB840, 0xD7);
	if (pDispList[0] == NULL)
		consPrintf(&D_000FB850, &D_000FB840, 0xD8, "drawInit", &D_000FB86C);
	if (pDispList[1] == NULL)
		consPrintf(&D_000FB850, &D_000FB840, 0xD9, "drawInit", &D_000FB87C);
	consPrintf(&D_000FB88C, pDispList[0], 0x10000);
	consPrintf(&D_000FB8AC, pDispList[1], 0x10000);
	pMatStack = (int)_memAlloc(0xE00, &D_000FB840, 0xDD);
	if (pMatStack == 0)
		consPrintf(&D_000FB850, &D_000FB840, 0xDE, "drawInit", &D_000FB8CC);
	sceDisplaySetVblankCallback(0, (int)drawDispCallback, 0x13);
	sceGuInit();
	sceGuCallMode(0);
	sceGuSetCallback(4, (void *)drawGuCallback);
	sceGuDisplay(0);
	e = drawStart();
	d = &((DrawEnvI *)((int *)&Env + 1))[e ^ 1];
	c = &((DrawEnvI *)((int *)&Env + 1))[e];
	sceGuDrawBuffer(d->fmt, d->buf, d->width);
	sceGuDispBuffer(480, 272, c->buf, c->width);
	sceGuDepthBuffer(d->zbuf, d->zbw);
	sceGuDepthRange(0xFFFF, 0);
	sceGuDepthOffset(0);
	sceGuViewport(0x800, 0x800, 480, 272);
	sceGuOffset(0x710, 0x778);
	sceGuFrontFace(0);
	sceGuShadeModel(1);
	one = D_000FB934;
	sceGuFog(0.0f, one, 0);
	sceGuScissor(0, 0, 480, 272);
	sceGuAlphaFunc(3, 0, 0xFF);
	sceGuDepthFunc(7);
	sceGuDepthMask(0);
	sceGuBlendFunc(0, 2, 3, 0, 0);
	sceGuStencilFunc(1, 0, 0);
	sceGuStencilOp(0, 0, 0);
	sceGuColorFunc(1, 0, 0);
	sceGuLogicalOp(3);
	sceGuPixelMask(0);
	sceGuClearColor(0);
	sceGuClearDepth(0);
	sceGuClearStencil(0);
	sceGuEnable(0);
	sceGuEnable(1);
	sceGuEnable(2);
	sceGuDisable(3);
	sceGuEnable(4);
	sceGuDisable(5);
	sceGuEnable(6);
	sceGuDisable(7);
	sceGuEnable(8);
	sceGuDisable(9);
	sceGuDisable(10);
	sceGuDisable(11);
	sceGuDisable(12);
	sceGuDisable(13);
	sceGuDisable(14);
	sceGuDisable(15);
	sceGuDisable(16);
	sceGuDisable(17);
	sceGuDisable(18);
	sceGuDisable(19);
	sceGuDisable(20);
	sceGuDisable(21);
	memset(m, 0, sizeof(m));
	m[0] = one;
	m[5] = one;
	m[10] = one;
	m[15] = one;
	for (i = 0; i < 8; i++)
		sceGuBoneMatrix(i, m);
	sceGuMorphWeight(0, D_000FB934);
	for (i = 1; i < 8; i++)
		sceGuMorphWeight(i, 0.0f);
	sceGumSetMatrixStack((void *)pMatStack, 8, 8, 32, 8);
	sceGumMatrixMode(0);
	sceGumLoadIdentity();
	sceGumPerspective(D_000FB938, D_000FB93C, D_000FB940, D_000FB944);
	sceGumStoreMatrix(m);
	sceGuSetMatrix(0, m);
	sceGumMatrixMode(2);
	if (sceGuFinish() < 0)
		consPrintf(&D_000FB850, &D_000FB840, 0x15B, "drawInit", &D_000FB8D8);
	if (sceGuSendList(0, pDispKick, 0, 0x20, GeStack) != 0)
		consPrintf(&D_000FB850, &D_000FB840, 0x160, "drawInit", &D_000FB8E4);
	sceGuSync(0, 0);
	drawSwap();
	for (i = 2; i != 0; i--) {
		drawStart();
		sceGuClear(7);
		if (sceGuFinish() < 0)
			consPrintf(&D_000FB850, &D_000FB840, 0x172, "drawInit", &D_000FB8D8);
		if (sceGuSendList(0, pDispKick, 0, 0x20, GeStack) != 0)
			consPrintf(&D_000FB850, &D_000FB840, 0x177, "drawInit", &D_000FB8E4);
		sceGuSync(0, 0);
		drawSwap();
	}
	sceGuDisplay(1);
	drawStart();
	consPrintf(&D_000FB8F4);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB840);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB850);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB86C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB87C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB88C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB8AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB8CC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB8D8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB8E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB8F4);

M2C_UNK _memFree(int, M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK sceDisplaySetVblankCallback(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern unsigned char D_000FB8E4, D_000FB850, D_000FB840;
extern void *pDispList[2];
extern int pMatStack;

void drawTerm(void) {
    consPrintf("%s\n", "drawTerm");
    _memFree(pMatStack, &D_000FB840, 0x19A);
    pMatStack = 0;
    _memFree(pDispList[1], &D_000FB840, 0x19D);
    _memFree(pDispList[0], &D_000FB840, 0x19E);
    pDispList[1] = 0;
    pDispList[0] = 0;
    sceGuSetCallback(4, NULL);
    sceGuTerm();
    sceDisplaySetVblankCallback(0, 0, 0);
}

extern unsigned char D_000FB8E4, D_000FB850, D_000FB840;
extern void *pDispList[2];
extern void *pDispKick;
typedef struct { void *buf; int width; int fmt; int pad[2]; } DrawEnv;

int drawStart(void) {
    int e = Env;
    DrawEnv *d;
    void *l;

    l = pDispList[e];
    d = &((DrawEnv *)((int *)&Env + 1))[e];
    pDispKick = l;
    if (sceGuStart(2, l, 0x10000) != 0) {
        consPrintf(&D_000FB850, &D_000FB840, 0x1B4, "drawStart", &D_000FB8E4);
    }
    sceGuDrawBufferList(d->fmt, d->buf, d->width);
    return e;
}

int drawSwap(void) {
    int temp_s0;

    temp_s0 = Env ^ 1;
    Env = temp_s0;
    sceGuSwapBuffers();
    return temp_s0;
}

M2C_UNK *drawGetEnv(void) {
    return &Env;
}

void drawDispCallback(int a, int b)
{
	int s;
	if (b == 0x13) {
		s = sceKernelCpuSuspendIntr();
		VSyncCt++;
		sceKernelCpuResumeIntr(s);
	}
}

void drawGuCallback(int arg0) {
    int temp_s0;

    if (arg0 == 0x52) {
        temp_s0 = sceKernelCpuSuspendIntr();
        DrawPC[0] = sceKernelGetSystemTimeLow();
        sceKernelCpuResumeIntr(temp_s0);
    }
}

extern volatile unsigned int CorePC[2];
extern volatile unsigned int BasePC[2];
extern int GeStack[];
extern unsigned char D_000FB8D8;
int sceGuCheckList(void);
int sceGuFinishId(unsigned int);
int sceGuSync(int, int);
void UtilityUpdate(void);
void sceDisplayWaitVblankStartCB(void);
void thrVSync(void);
void sceKernelDcacheWritebackAll(void);
int sceGuSendList(int, void *, int, int, void *);
void sceGuClear(int);
static inline void drawSetPC(volatile unsigned int *p)
{
	int s = sceKernelCpuSuspendIntr();
	*p = sceKernelGetSystemTimeLow();
	sceKernelCpuResumeIntr(s);
}
void drawXchg(int vsync)
{
	int s;

	drawSetPC(&CorePC[0]);
	if (!(sceGuCheckList() <= 0x10000))
		consPrintf(&D_000FB850, &D_000FB840, 0x27D, "drawXchg", "Ret <= DispListSize");
	if (!(sceGuFinishId(0x52) >= 0))
		consPrintf(&D_000FB850, &D_000FB840, 0x282, "drawXchg", &D_000FB8D8);
	sceGuSync(0, 0);
	UtilityUpdate();
	if (vsync != 0) {
		do {
			sceDisplayWaitVblankStartCB();
			thrVSync();
		} while (VSyncCt < vsync);
	}
	drawSwap();
	BasePC[1] = BasePC[0];
	CorePC[1] = CorePC[0];
	DrawPC[1] = DrawPC[0];
	s = sceKernelCpuSuspendIntr();
	VSyncCt = 0;
	BasePC[0] = sceKernelGetSystemTimeLow();
	sceKernelCpuResumeIntr(s);
	sceKernelDcacheWritebackAll();
	if (sceGuSendList(0, pDispKick, 0, 0x20, GeStack) != 0)
		consPrintf(&D_000FB850, &D_000FB840, 0x2B4, "drawXchg", &D_000FB8E4);
	drawStart();
	sceGuClear(7);
}

int drawSetTexture(void *arg0) {
    unsigned short temp_a1;
    void **temp_s2;
    void *temp_s1;

    temp_s2 = M2C_FIELD(arg0, void ***, 0x10);
    temp_s1 = M2C_FIELD(arg0, void **, 0x14);
    sceGuClutMode((unsigned int) M2C_FIELD(arg0, unsigned char *, 8), 0U, 0xFFU, 0U);
    sceGuClutLoad(0x10, *temp_s2);
    sceGuTexMode((int) M2C_FIELD(arg0, unsigned char *, 9), 0, 0, 0);
    temp_a1 = M2C_FIELD(temp_s1, unsigned short *, 0xC);
    sceGuTexImage(0, (int) temp_a1, (int) M2C_FIELD(temp_s1, unsigned short *, 0xE), (int) temp_a1, M2C_FIELD(temp_s1, void **, 0));
    sceGuTexFilter(0, 0);
    sceGuTexFunc(0, 1);
    sceGuTexWrap(1, 1);
    sceGuTexMapMode(0, 0U, 0U);
    return 0;
}

void drawPrintf(int a, ...)
{
}

void drawPrint(void) {
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB934);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB938);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB93C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB940);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/draw", D_000FB944);
