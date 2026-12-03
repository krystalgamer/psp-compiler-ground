/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK _memFree(int, M2C_UNK *, M2C_UNK);
void *i3dTask_View();

void *i3dTask_View();

void *i3dTask_View();

void *i3dTask_View();

extern unsigned char D_000FD5E0;

/* the camera node names (pCameraNodeTbl, .data) open i3d_task's .rodata, after i3d's .rodata.cst4 floats */
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD540);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD548);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD550);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD558);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD55C);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD564);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", AmbientColor);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD580);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD58C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD598);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5A4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5B0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5B8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5BC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5C0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5C4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5E0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD5F4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD608);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD60C);

int taskMake(void *, void *, void *, int);
void *i3dTask_EzDraw(void *arg0, unsigned int arg1, int arg2, int arg3);
void *i3dTask_EzModel(void *arg0, unsigned int arg1, void *arg2, int arg3);
extern unsigned char D_000FD5C4, D_000FD608, D_000FD60C, D_000FD5E0, D_000FD5F4;

typedef struct { int a, b, prio; } LsEnt;

void consPrintf(const char *fmt, ...);
int taskDefaultMsg(int task, unsigned int msg, int p1, int p2);
void copUnitMat();
void *resGetDatTable(int a, int b);
int i3dMotSetMotion(void *arg0, int arg1);
void copLetMat();
int taskHeadAlive(void);
void *rsvNextAlive(void **p);
#define cassertL(e, l, s) if (!(e)) consPrintf(&D_000FD5C4, &D_000FD5E0, l, &D_000FD5F4, s)
void *i3dTask_Landscape(void *Tp, unsigned int msg, void *Vp, int n)
{
	switch (msg) {
	case 0:
		{
		int t;
		LsEnt *e;
		int i;
		cassertL(Tp, 0x71, &D_000FD608);
		cassertL(Vp, 0x72, &D_000FD60C);
		*(int *)((char *)Tp + 0x28) = 0;
		*(unsigned char *)((char *)Tp + 0x24) = 0;
		*(int *)((char *)Tp + 0x2C) = 0;
		for (t = taskHeadAlive(); t != 0; t = (int)rsvNextAlive((void **)t))
			if (((void **)t)[2] == (void *)i3dTask_EzDraw)
				break;
		if (t == 0)
			taskMake(Tp, i3dTask_EzDraw, NULL, 0);
		for (e = Vp, i = n; i != 0; i--, e++)
			taskMake(Tp, i3dTask_EzModel, e, e->prio);
		}
		return Tp;
	case 4:
		return Tp;
	case 1:
		return NULL;
	case 2:
		return NULL;
	case 3:
		return NULL;
	}
	return (void *)taskDefaultMsg((int)Tp, msg, (int)Vp, n);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD624);

int gameGetGameMode(void);
void *i3dTask_Light(void *arg0, unsigned int arg1, void *arg2, int arg3);
void *i3dTask_WallPaper(void *arg0, unsigned int arg1, void *arg2, int arg3);
void *i3dTask_AiAi(void *arg0, unsigned int arg1, void *arg2, int arg3);
int i3dTask_Stage();
typedef struct { int a, b, c, d; } StageDef;
typedef struct { StageDef s[6]; } StageTbl;
extern const StageTbl D_000FD624;

void *i3dTask_EzDraw(void *arg0, unsigned int arg1, int arg2, int arg3) {
    StageTbl tbl;
    unsigned int i;

    switch (arg1) {
    case 0:
        if (arg0 == NULL) {
            consPrintf(&D_000FD5C4, &D_000FD5E0, 0xA7, "i3dTask_EzDraw", &D_000FD608);
        }
        M2C_FIELD(arg0, int *, 0x28) = 0;
        M2C_FIELD(arg0, signed char *, 0x24) = 0;
        M2C_FIELD(arg0, int *, 0x2C) = 0;
        taskMake(NULL, i3dTask_Light, NULL, 0);
        taskMake(NULL, i3dTask_View, NULL, 1);
        if (gameGetGameMode() == 1) {
            taskMake(NULL, i3dTask_WallPaper, NULL, 0);
            taskMake(NULL, i3dTask_AiAi, NULL, 0xFF);
        }
        tbl = D_000FD624;
        for (i = 0; i < 6; i++) {
            if (sceKernelGetGPI() & 1) {
                consPrintf("i3dTask_Stage : %d %d %d %d\n", tbl.s[i].a, tbl.s[i].b, tbl.s[i].c, tbl.s[i].d);
            }
            taskMake(NULL, i3dTask_Stage, &tbl.s[i], 0);
        }
        return arg0;
    case 4:
        return arg0;
    case 1:
        return NULL;
    case 2:
        return NULL;
    case 3:
        return NULL;
    default:
        return taskDefaultMsg((int) arg0, arg1, arg2, arg3);
    }
}

int sceKernelGetGPI();
int *resGetPtrTable(int, int);
int resGetSizeTable(int, int);
void *i3dTask_Model(void *arg0, unsigned int arg1, void *arg2, int arg3);
#define cassertE(e, l, s) if (!(e)) consPrintf(&D_000FD5C4, &D_000FD5E0, l, "i3dTask_EzModel", s)
void *i3dTask_EzModel(void *Tp, unsigned int msg, void *Vp, int prio)
{
	switch (msg) {
	case 0:
		{
		int *tbl;
		int n;
		int res, idx;
		int arg[2];
		cassertE(Tp, 0xEC, &D_000FD608);
		cassertE(Vp, 0xED, &D_000FD60C);
		*(int *)((char *)Tp + 0x28) = 0;
		*(unsigned char *)((char *)Tp + 0x24) = 0;
		*(int *)((char *)Tp + 0x2C) = 0;
		res = ((int *)Vp)[0];
		idx = ((int *)Vp)[1];
		tbl = resGetPtrTable(res, idx);
		n = resGetSizeTable(res, idx);
		if (sceKernelGetGPI() & 1)
			consPrintf("%s : Prio %d {\n", "i3dTask_EzModel", prio);
		for (; n != 0; n--, tbl++) {
			arg[0] = res;
			arg[1] = *tbl;
			taskMake(Tp, i3dTask_Model, arg, prio);
		}
		if (sceKernelGetGPI() & 1)
			consPrintf("}\n");
		}
		return Tp;
	case 4:
		return Tp;
	case 1:
		return NULL;
	case 2:
		return NULL;
	case 3:
		return NULL;
	}
	return (void *)taskDefaultMsg((int)Tp, msg, (int)Vp, prio);
}

M2C_UNK copInitAttr(void *);                        /* extern */
M2C_UNK i3dDrawMdl(void *, void *, void *);         /* extern */
M2C_UNK i3dFreeMdl(void *);                         /* extern */
void *i3dMakeMdl(void *);                           /* extern */
M2C_UNK i3dMotAnimate(void *);                      /* extern */
extern unsigned char D_000FD5C4, D_000FD608;
extern unsigned char D_000FD5C4, D_000FD608;
extern unsigned char D_000FD60C;

void *i3dTask_Model(void *arg0, unsigned int arg1, void *arg2, int arg3) {
    void *temp_v0;

    switch (arg1) {
    case 0:
        if (arg0 == NULL) {
            consPrintf(&D_000FD5C4, &D_000FD5E0, 0x125, "i3dTask_Model", &D_000FD608);
        }
        if (arg2 == NULL) {
            consPrintf(&D_000FD5C4, &D_000FD5E0, 0x126, "i3dTask_Model", &D_000FD60C);
        }
        M2C_FIELD(arg0, int *, 0x28) = -1;
        M2C_FIELD(arg0, signed char *, 0x24) = arg3;
        M2C_FIELD(arg0, int *, 0x2C) = 0;
        copUnitMat(arg0 + 0x90);
        copUnitMat(arg0 + 0xD0);
        copInitAttr(arg0 + 0x60);
        temp_v0 = i3dMakeMdl(resGetDatTable(M2C_FIELD(arg2, int *, 0), M2C_FIELD(arg2, int *, 4)));
        if (temp_v0 == NULL) {
            consPrintf(&D_000FD5C4, &D_000FD5E0, 0x137, "i3dTask_Model", "pI3d");
        }
        M2C_FIELD(arg0, void **, 0x30) = temp_v0;
        if (M2C_FIELD(temp_v0, int *, 0x34) != 0) {
            i3dMotSetMotion(temp_v0, 0);
        }
        /* fallthrough */
    case 4:
        return arg0;
    case 1:
        { void *m = M2C_FIELD(arg0, void **, 0x30); M2C_FIELD(arg0, void **, 0x30) = NULL; i3dFreeMdl(m); }
        return NULL;
    case 2:
        i3dMotAnimate(M2C_FIELD(arg0, void **, 0x30));
        copLetMat(arg0 + 0x90, arg0 + 0xD0);
        return NULL;
    case 3:
        i3dDrawMdl(M2C_FIELD(arg0, void **, 0x30), arg0 + 0xD0, arg0 + 0x60);
        return NULL;
    default:
        return taskDefaultMsg((int) arg0, arg1, (int) arg2, (int) arg3);
    }
}

extern unsigned char D_000FD5C4, D_000FD608;
int taskDefaultMsg();
typedef struct { unsigned char b0; char p[3]; int f4; int f8; int fC; } StageArg;
typedef struct { char p[0x24]; unsigned char b24; char p25[3]; int f28; int f2C; char p30[0x10]; int f40; int f44; char p48[8]; float f50; } StageTask;
int i3dMakeStage(int, int, float);
int i3dTask_Stage(StageTask *t, unsigned int msg, StageArg *a, int d)
{
	switch (msg) {
	case 0:
		if (t == NULL)
			consPrintf(&D_000FD5C4, &D_000FD5E0, 0x172, "i3dTask_Stage", &D_000FD608);
		t->f28 = -1;
		t->b24 = a->b0;
		t->f2C = 0;
		t->f50 = a->f4 * 5000;
		t->f40 = a->f8;
		t->f44 = a->fC;
		return (int)t;
	case 1:
	case 2:
		return 0;
	case 4:
		return (int)t;
	case 3:
		i3dMakeStage(t->f40, t->f44, 0.0f);
		return 0;
	default:
		return taskDefaultMsg(t, msg, a, d);
	}
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", D_000FD750);

typedef struct { void *buf; int width; int fmt; void *zbuf; int zbw; } AiDrawBuf;
typedef struct { int cur; AiDrawBuf b[2]; } AiDrawEnv;
typedef struct { float x, y, z, w; } AiV4;
typedef struct { AiV4 a, b; } AiRect;
AiDrawEnv *drawGetEnv(void);
char *sceGeEdramGetAddr(void);
void *i3dGetStage(void);
void *I3dRenderStage__OpenPacket(void *s, float z);
void I3dRenderStage__ClosePacket(void *s, void *p);
int gameGetEntry(void);
void *I3dPk2dPrim_DrawSpriteFTU(void *, AiV4 *, AiV4 *, AiV4 *, AiV4 *, AiV4 *);
#define cassertA(e, l, s) if (!(e)) consPrintf(&D_000FD5C4, &D_000FD5E0, l, "i3dTask_AiAi", s)

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d_task", i3dTask_View);

void *i3dTask_AiAi(void *Tp, unsigned int msg, void *Vp, int prio)
{
	switch (msg) {
	case 0:
		cassertA(Tp, 0x2CA, &D_000FD608);
		*(int *)((char *)Tp + 0x28) = -1;
		*((char *)Tp + 0x24) = prio;
		*(int *)((char *)Tp + 0x2C) = 0;
		return Tp;
	case 4:
		return Tp;
	case 3: {
		void *stage;
		unsigned int *pk;
		AiDrawBuf *b;
		unsigned int tex;
		AiDrawEnv *env;
		AiRect r0, r1;
		AiV4 col;
		static const AiRect s_uv = { { 0.0f, 0.0f, 0.0f, 0.0f }, { 272.0f, 153.0f, 0.0f, 0.0f } };
		static const AiV4 s_col = { 1.0f, 1.0f, 1.0f, 1.0f };
		static const AiRect s_pos = { { 327.0f, 272.0f, 0.0f, 0.0f }, { 480.0f, 0.0f, 0.0f, 0.0f } };

		i3dMakeStage(3, 0, 0.0f);
		stage = i3dGetStage();
		pk = I3dRenderStage__OpenPacket(stage, 0.0f);
		env = drawGetEnv();
		b = &env->b[env->cur];
		tex = (unsigned int)(sceGeEdramGetAddr() + 0xCC000);
		*pk++ = 0xCB000000;
		*pk++ = 0xCC000000;
		*pk++ = (tex & 0xFFFFFF) | 0xA0000000;
		*pk++ = ((tex >> 24) << 16) | b->width | 0xA8000000;
		*pk++ = 0xB8000809;
		*pk++ = 0xC2000000;
		*pk++ = 0xC3000001;
		*pk++ = 0xC6000000;
		*pk++ = 0xC7000101;
		*pk++ = 0xC9000100;
		*pk++ = 0xC8000000;
		*pk++ = 0xCA000000;
		*pk++ = 0xD0000000;
		*pk++ = 0x1E000001;
		*pk++ = 0xDB000001;
		*pk++ = 0xDC000001;
		*pk++ = 0xDE000001;
		*pk++ = 0xD8000001;
		*pk++ = 0xDF0000AA;
		*pk++ = 0xE0FFFFFF;
		*pk++ = 0xE1000000;
		*pk++ = ((unsigned int)b->buf & 0xFFFFFF) | 0x9C000000;
		*pk++ = (((unsigned int)b->buf >> 24) << 16) | b->width | 0x9D000000;
		*pk++ = b->fmt | 0xD2000000;
		*pk++ = ((unsigned int)b->zbuf & 0xFFFFFF) | 0x9E000000;
		*pk++ = (((unsigned int)b->zbuf >> 24) << 16) | b->zbw | 0x9F000000;
		*pk++ = 0xD4000000;
		*pk++ = 0xD5043DDF;
		*pk++ = 0x15000000;
		*pk++ = 0x16043DDF;
		switch (gameGetEntry()) {
		default:
			cassertA(0, 0x315, "FALSE");
			break;
		case 0:
			memset(&r0, 0, sizeof(r0));
			r0.a.x = 153.0f;
			r0.b.y = 272.0f;
			r1 = s_uv;
			col = s_col;
			pk = I3dPk2dPrim_DrawSpriteFTU(pk, &r0.a, &r0.b, &r1.a, &r1.b, &col);
			break;
		case 1:
			r1 = s_pos;
			r0 = s_uv;
			col = s_col;
			pk = I3dPk2dPrim_DrawSpriteFTU(pk, &r1.a, &r1.b, &r0.a, &r0.b, &col);
			break;
		}
		I3dRenderStage__ClosePacket(stage, pk);
		return 0;
	}
	case 1:
	case 2:
		return 0;
	default:
		return (void *)taskDefaultMsg((int)Tp, msg, (int)Vp, prio);
	}
}

void *_memAllocZero(int, const void *, int);
void copRotVec(void *, void *, void *);
void copAddVec(void *, void *, void *);
void copSclVec(void *src, float s, void *dst);
void I3dLightStatusParam__ClearA(void *);
void I3dColCopy(void *, void *);
void *i3dGetRender(void);
void *i3dGetStage(void);
void *I3dRender__CreateLightStatus(void *, void *);
void I3dRenderStage__SetCurrentLightStatus(void *, void *);
void *memset(void *, int, unsigned int);
extern unsigned char D_00111880;
extern unsigned char AmbientColor;
typedef struct { float v[4]; } LtV4;
typedef struct { float dir[4]; float col[4]; } LtDir;
typedef struct { float pos[4]; float col[4]; } LtPoint;
typedef struct { float v[16]; } LtSpot;
typedef struct {
	LtV4 col;
	int nDir;
	LtDir *pDir;
	int nPoint;
	LtPoint *pPoint;
	int nSpot;
	LtSpot *pSpot;
	int pad28[2];
} LtParam;
typedef struct {
	char pad0[0x24];
	signed char prio;
	char pad25[3];
	int f28;
	int f2C;
	LtParam *param;
	LtV4 *pAmb;
	char pad38[8];
	int nDir;
	int nPoint;
	int nSpot;
	int nAmb;
} LtTask;
#define cassertT(e, l, s) if (!(e)) consPrintf(&D_000FD5C4, &D_000FD5E0, l, "i3dTask_Light", s)
void *i3dTask_Light(void *arg0, unsigned int msg, void *arg2, int arg3)
{
	LtTask *Tp = arg0;
	switch (msg) {
	case 0:
		{
		LtParam *pParam;
		float *pDirLight;
		void *pPointLight, *pSpotLight, *pAmbLight;
		cassertT(Tp, 0x35A, &D_000FD608);
		Tp->f28 = -1;
		Tp->prio = arg3;
		Tp->f2C = 0;
		pParam = _memAllocZero(0x30, &D_000FD5E0, 0x362);
		cassertT(pParam, 0x363, "pParam");
		Tp->param = pParam;
		I3dLightStatusParam__ClearA(pParam);
		pDirLight = _memAllocZero(0x80, &D_000FD5E0, 0x369);
		cassertT(pDirLight, 0x36A, "pDirLight");
		Tp->nDir = 1;
		pParam->pDir = (LtDir *)pDirLight;
		pDirLight[0] = 0.0f;
		pDirLight[1] = -1.0f;
		pDirLight[2] = 0.0f;
		pDirLight[4] = 0.5f;
		pDirLight[5] = 0.5f;
		pDirLight[6] = 0.5f;
		pDirLight[7] = 0.0f;
		copRotVec(&D_00111880, pDirLight, pDirLight);
		pPointLight = _memAllocZero(0x80, &D_000FD5E0, 0x37F);
		cassertT(pPointLight, 0x380, "pPointLight");
		pParam->pPoint = pPointLight;
		Tp->nPoint = 0;
		pSpotLight = _memAllocZero(0x100, &D_000FD5E0, 0x386);
		cassertT(pSpotLight, 0x387, "pSpotLight");
		pParam->pSpot = pSpotLight;
		Tp->nSpot = 0;
		pAmbLight = _memAllocZero(0x40, &D_000FD5E0, 0x38D);
		cassertT(pAmbLight, 0x38E, "pAmbLight");
		Tp->pAmb = pAmbLight;
		Tp->nAmb = 0;
		I3dColCopy(pParam, &AmbientColor);
		}
		return Tp;
	case 4:
		return Tp;
	case 1:
		{
		LtParam *p = Tp->param;
		Tp->param = NULL;
		_memFree((int)p->pDir, &D_000FD5E0, 0x39F);
		_memFree((int)p->pPoint, &D_000FD5E0, 0x3A0);
		_memFree((int)p->pSpot, &D_000FD5E0, 0x3A1);
		_memFree((int)Tp->pAmb, &D_000FD5E0, 0x3A2);
		Tp->pAmb = NULL;
		p->pDir = NULL;
		p->pPoint = NULL;
		p->pSpot = NULL;
		_memFree((int)p, &D_000FD5E0, 0x3A9);
		}
		return NULL;
	case 2:
		{
		LtParam *p = Tp->param;
		p->nDir = 0;
		p->nPoint = 0;
		p->nSpot = 0;
		Tp->nAmb = 0;
		}
		return NULL;
	case 3:
		{
		LtParam *p = Tp->param;
		int n = Tp->nAmb;
		if (p->nDir + p->nPoint + p->nSpot == 0) {
			p->nDir = Tp->nDir;
			p->nPoint = Tp->nPoint;
			p->nSpot = Tp->nSpot;
		} else {
			Tp->nDir = p->nDir;
			Tp->nPoint = p->nPoint;
			Tp->nSpot = p->nSpot;
		}
		if (n > 0) {
			LtV4 c;
			LtV4 *a;
			a = Tp->pAmb;
			memset(&c, 0, sizeof(c));
			c.v[3] = 1.0f;
			do {
				copAddVec(&c, a, &c);
				a++;
			} while (--n);
			p->col = c;
		}
		{
			void *r = i3dGetRender();
			void *s = i3dGetStage();
			I3dRenderStage__SetCurrentLightStatus(s, I3dRender__CreateLightStatus(r, p));
		}
		}
		return NULL;
	case 0x14:
		{
		LtParam *p = Tp->param;
		int n = p->nDir;
		LtDir *d;
		cassertT(n < 4, 0x3DA, "Light < PSP_LightNum");
		d = &p->pDir[n];
		*d = *(LtDir *)arg2;
		copSclVec(d, -1.0f, d);
		p->nDir = n + 1;
		}
		return NULL;
	case 0x15:
		{
		LtParam *p = Tp->param;
		int n = p->nPoint;
		cassertT(n < 4, 0x3EC, "Light < PSP_LightNum");
		{
		LtPoint *d = &p->pPoint[n];
		*d = *(LtPoint *)arg2;
		}
		p->nPoint = n + 1;
		}
		return NULL;
	case 0x16:
		{
		LtParam *p = Tp->param;
		int n = p->nSpot;
		cassertT(n < 4, 0x3FB, "Light < PSP_LightNum");
		{
		LtSpot *d = &p->pSpot[n];
		*d = *(LtSpot *)arg2;
		}
		p->nSpot = n + 1;
		}
		return NULL;
	case 0x17:
		{
		int n = Tp->nAmb;
		cassertT(n < 4, 0x409, "Light < PSP_LightNum");
		{
		LtV4 *d = &Tp->pAmb[n];
		*d = *(LtV4 *)arg2;
		}
		Tp->nAmb = n + 1;
		}
		return NULL;
	}
	return (void *)taskDefaultMsg((int)Tp, msg, (int)arg2, arg3);
}

typedef struct {
	char pad0[0x24];
	signed char f24;
	char pad25[3];
	int f28;
	int f2C;
	void *anm;
	char pad34[0x60 - 0x34];
	char attr[0x30];
	char m0[0x40];
	char m1[0x40];
} WpTask;
extern WpTask *D_001199D8;
void *resGetDatLocal(int, int);
void *bxAnmInit(void *);
void bxAnmTerm(void *);
int bxAnmExec(void *);
void bxAnmDraw(void *, void *, void *);
int taskKill(void *, int, int);
void *i3dTask_WallPaper(void *arg0, unsigned int arg1, void *arg2, int arg3)
{
	WpTask *Tp = arg0;
	switch (arg1) {
	case 0:
		if (Tp == NULL)
			consPrintf(&D_000FD5C4, &D_000FD5E0, 0x42C, "i3dTask_WallPaper", &D_000FD608);
		if (D_001199D8 != NULL) {
			Tp->anm = NULL;
			taskKill(Tp, 0, 0);
		} else {
			Tp->f28 = -1;
			Tp->f24 = 0;
			Tp->f2C = 0;
			copUnitMat(Tp->m0);
			copUnitMat(Tp->m1);
			copInitAttr(Tp->attr);
			Tp->anm = bxAnmInit(resGetDatLocal(1, 0x190));
			D_001199D8 = Tp;
		}
		return Tp;
	case 4:
		D_001199D8 = D_001199D8 == Tp ? NULL : D_001199D8;
		return Tp;
	case 1:
		if (Tp->anm) {
			bxAnmTerm(Tp->anm);
			Tp->anm = NULL;
		}
		return NULL;
	case 2:
		bxAnmExec(Tp->anm);
		copLetMat(Tp->m0, Tp->m1);
		return NULL;
	case 3:
		bxAnmDraw(Tp->anm, Tp->m1, Tp->attr);
		return NULL;
	default:
		return (void *)taskDefaultMsg((int)arg0, arg1, (int)arg2, arg3);
	}
}

int i3dCameraInit(void) {
    return 1;
}

int i3dCameraTerm(void) {
    return 1;
}


extern char *pCameraNodeTbl[];
int I3rRoot__GetNodeIndexByName(void *, char *);
void copSubVec(void *, void *, void *);
void copNomMat(void *, void *);
void copMulMat(void *, void *, void *);
float tanf(float);
typedef struct { void *root; char *node; } CamArg;
int i3dCameraProc(char *Tp, CamArg *Ap)
{
	float prm[16];
	float mat[4][4];
	float near = 1.0f;
	float far = 20000.0f;
	float aspect = 1.7647059f;
	float fov = 0.7853982f;
	void *root = Ap->root;
	unsigned int i;
	float w, h;
	taskSendProc(Tp, i3dTask_View, 0x10, (int)prm, 0);
	taskSendProc(Tp, i3dTask_View, 0x12, (int)mat, 0);
	for (i = 0; i < 6; i++) {
		int idx = I3rRoot__GetNodeIndexByName(root, pCameraNodeTbl[i]);
		char *n;
		if (idx < 0)
			continue;
		n = Ap->node + idx * 64;
		switch (i) {
		default:
			consPrintf(&D_000FD5C4, &D_000FD5E0, 0x497, "i3dCameraProc", "FALSE");
			break;
		case 0:
			copLetMat(n, mat);
			break;
		case 1:
			copSubVec(n + 0x30, mat[3], mat[2]);
			copNomMat(mat, mat);
			break;
		case 2:
			near = *(float *)(n + 0x38);
			break;
		case 3:
			far = *(float *)(n + 0x38);
			break;
		case 4:
			aspect = *(float *)(n + 0x30);
			break;
		case 5:
			fov = *(float *)(n + 0x30);
			break;
		}
	}
	w = near * tanf(fov * 0.5f);
	h = w * aspect;
	prm[0] = near;
	prm[1] = far;
	prm[2] = -h;
	prm[3] = h;
	prm[4] = -w;
	prm[5] = w;
	copMulMat(Tp + 0xD0, mat, mat);
	taskSendProc(Tp, i3dTask_View, 0x11, (int)prm, 0);
	taskSendProc(Tp, i3dTask_View, 0x13, (int)mat, 0);
	return 1;
}

void i3dCameraGetParam(int a, int b)
{
	taskSendProc(a, i3dTask_View, 0x10, b, 0);
}

void i3dCameraSetParam(int a, int b)
{
	taskSendProc(a, i3dTask_View, 0x11, b, 0);
}

void i3dCameraGetMatrix(int a, int b)
{
	taskSendProc(a, i3dTask_View, 0x12, b, 0);
}

void i3dCameraSetMatrix(int a, int b)
{
	taskSendProc(a, i3dTask_View, 0x13, b, 0);
}

float tanf(float);
void i3dCameraCardBattle(void)
{
	float p[16];
	float w;
	float h;
	float fov;
	taskSendProc(0, i3dTask_View, 0x10, (int)p, 0);
	p[0] = 50.0f;
	p[1] = 350.0f;
	fov = 0.7853982f;
	w = p[0] * tanf(fov * 0.5f);
	h = w * 1.7647059f;
	p[2] = -h;
	p[3] = h;
	p[4] = -w;
	p[5] = w;
	taskSendProc(0, i3dTask_View, 0x11, (int)p, 0);
}

extern char *pTypeTbl[];
int I3rRoot__GetNodeIndexByName(void *, char *);
void *_memAllocZero(int, const void *, int);
#define cassertL(e, l) if (!(e)) consPrintf(&D_000FD5C4, &D_000FD5E0, l, "i3dLightInit", "pParam")
int i3dLightInit(int a, char *Tp)
{
	void *root = *(void **)Tp;
	int i;
	float *pParam;
	for (i = 0; i < 4; i++) {
		if (I3rRoot__GetNodeIndexByName(root, pTypeTbl[i]) >= 0) {
			consPrintf("%s : findout : %s\n", "i3dLightInit", pTypeTbl[i]);
			break;
		}
	}
	*(int *)(Tp + 0x6C) = i;
	switch (i) {
	default:
		consPrintf("%s : undefined\n", "i3dLightInit");
		break;
	case 0:
		pParam = _memAllocZero(0x20, &D_000FD5E0, 0x52B);
		cassertL(pParam, 0x52C);
		*(float **)(Tp + 0x70) = pParam;
		pParam[0] = 0.0f;
		pParam[1] = -1.0f;
		pParam[2] = 0.0f;
		pParam[4] = 1.0f;
		pParam[5] = 1.0f;
		pParam[6] = 1.0f;
		pParam[7] = 0.0f;
		break;
	case 1:
		pParam = _memAllocZero(0x20, &D_000FD5E0, 0x53A);
		cassertL(pParam, 0x53B);
		*(float **)(Tp + 0x70) = pParam;
		pParam[0] = 0.0f;
		pParam[1] = -1.0f;
		pParam[2] = 0.0f;
		pParam[4] = 1.0f;
		pParam[5] = 1.0f;
		pParam[6] = 1.0f;
		pParam[7] = 0.0f;
		break;
	case 2:
		pParam = _memAllocZero(0x40, &D_000FD5E0, 0x549);
		cassertL(pParam, 0x54A);
		*(float **)(Tp + 0x70) = pParam;
		pParam[0] = 0.0f;
		pParam[1] = -1.0f;
		pParam[2] = 0.0f;
		pParam[4] = 0.0f;
		pParam[5] = -1.0f;
		pParam[6] = 0.0f;
		pParam[8] = 1.0f;
		pParam[9] = 1.0f;
		pParam[10] = 1.0f;
		pParam[11] = 0.0f;
		pParam[12] = 0.5235988f;
		pParam[13] = 0.7853982f;
		break;
	case 3:
		pParam = _memAllocZero(0x10, &D_000FD5E0, 0x55F);
		cassertL(pParam, 0x560);
		*(float **)(Tp + 0x70) = pParam;
		pParam[0] = 0.5f;
		pParam[1] = 0.5f;
		pParam[2] = 0.5f;
		pParam[3] = 1.0f;
		break;
	}
	return 1;
}

int i3dLightTerm(int a, char *p)
{
	int t = *(int *)(p + 0x70);
	*(int *)(p + 0x70) = 0;
	if (t)
		_memFree(t, &D_000FD5E0, 0x577);
	return 1;
}

extern char *pLightNodeTbl[];
void copRotVec(void *, void *, void *);
void copRotTraVec(void *, void *, void *);
int i3dLightProc(char *Tp, char *Lp)
{
	float col[4];
	float dir[4];
	float pos[4];
	float att[4];
	void *root = *(void **)Lp;
	unsigned int i;
	float r, r2;
	switch (*(int *)(Lp + 0x6C)) {
	case 0:
		{
		float *q = *(float **)(Lp + 0x70);
		dir[0] = q[0];
		dir[1] = q[1];
		dir[2] = q[2];
		col[0] = q[4];
		col[1] = q[5];
		col[2] = q[6];
		}
		break;
	case 1:
		{
		float *q = *(float **)(Lp + 0x70);
		pos[0] = q[0];
		pos[1] = q[1];
		pos[2] = q[2];
		col[0] = q[4];
		col[1] = q[5];
		col[2] = q[6];
		}
		break;
	case 2:
		{
		float *q = *(float **)(Lp + 0x70);
		pos[0] = q[0];
		pos[1] = q[1];
		pos[2] = q[2];
		dir[0] = q[4];
		dir[1] = q[5];
		dir[2] = q[6];
		col[0] = q[8];
		col[1] = q[9];
		col[2] = q[10];
		att[0] = q[12];
		att[1] = q[13];
		}
		break;
	case 3:
		{
		float *q = *(float **)(Lp + 0x70);
		col[0] = q[0];
		col[1] = q[1];
		col[2] = q[2];
		}
		break;
	}
	for (i = 0; i < 4; i++) {
		int idx = I3rRoot__GetNodeIndexByName(root, pLightNodeTbl[i]);
		char *n;
		if (idx < 0)
			continue;
		n = *(char **)(Lp + 4) + idx * 64;
		switch ((int)i) {
		default:
			consPrintf(&D_000FD5C4, &D_000FD5E0, 0x5C9, "i3dLightProc", "FALSE");
			break;
		case 0:
			col[0] = *(float *)(n + 0x30);
			col[1] = *(float *)(n + 0x34);
			col[2] = *(float *)(n + 0x38);
			break;
		case 1:
			dir[0] = *(float *)(n + 0x30);
			dir[1] = *(float *)(n + 0x34);
			dir[2] = *(float *)(n + 0x38);
			break;
		case 2:
			pos[0] = *(float *)(n + 0x30);
			pos[1] = *(float *)(n + 0x34);
			pos[2] = *(float *)(n + 0x38);
			break;
		case 3:
			att[0] = *(float *)(n + 0x30);
			att[1] = *(float *)(n + 0x34);
			att[2] = *(float *)(n + 0x38);
			break;
		}
	}
	copRotVec(Tp + 0xD0, dir, dir);
	copRotTraVec(Tp + 0xD0, pos, pos);
	switch (*(int *)(Lp + 0x6C)) {
	case 0:
		{
		float *q = *(float **)(Lp + 0x70);
		q[0] = dir[0];
		q[1] = dir[1];
		q[2] = dir[2];
		q[4] = col[0];
		q[5] = col[1];
		q[6] = col[2];
		taskSendProc(Tp, i3dTask_Light, 0x14, (int)q, 0);
		}
		break;
	case 1:
		{
		float *q = *(float **)(Lp + 0x70);
		q[0] = pos[0];
		q[1] = pos[1];
		q[2] = pos[2];
		r = att[0] == 0.0f ? 16777215.0f : att[0];
		att[0] = r;
		q[4] = col[0] * (r * r);
		q[5] = col[1] * (r * r);
		q[6] = col[2] * (r * r);
		taskSendProc(Tp, i3dTask_Light, 0x15, *(int *)(Lp + 0x70), 0);
		}
		break;
	case 2:
		{
		float *q = *(float **)(Lp + 0x70);
		q[0] = pos[0];
		q[1] = pos[1];
		q[2] = pos[2];
		q[4] = dir[0];
		q[5] = dir[1];
		q[6] = dir[2];
		r = att[2] == 0.0f ? 16777215.0f : att[2];
		att[2] = r;
		q[8] = col[0] * (r * r);
		q[9] = col[1] * (r * r);
		q[10] = col[2] * (r * r);
		q[12] = att[0] * 57.29578f;
		q[13] = att[1] * 57.29578f;
		taskSendProc(Tp, i3dTask_Light, 0x16, *(int *)(Lp + 0x70), 0);
		}
		break;
	case 3:
		{
		float *q = *(float **)(Lp + 0x70);
		q[0] = col[0];
		q[1] = col[1];
		q[2] = col[2];
		taskSendProc(Tp, i3dTask_Light, 0x17, (int)q, 0);
		}
		break;
	}
	return 1;
}
