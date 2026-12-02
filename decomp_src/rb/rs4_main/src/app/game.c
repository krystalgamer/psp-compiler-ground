/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#include "../minmax.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
void consPrintf(const char *, ...);
M2C_UNK semaLock(int);                              /* extern */
extern int GameSema;
M2C_UNK semaUnlock(int);                         /* extern */
extern unsigned char GameData;
int resGetCurrentInst();
typedef struct { char pad[0x9C]; int mode; int pad2; int player; } GameDataSw;
typedef struct { int module; int f4; int f8; void *task[2]; } GameInst;
typedef struct { int flags; int f4; int f8; GameInst inst[5]; int f70, f74; unsigned char b78, b79, b7a, b7b; int f7c; int f80; int f84, f88, f8c, f90; int f94; int f98; int mode; int fA0; int player; } GameDataT;
#define G ((GameDataT *)&GameData)
void *taskInit(int);
void ctrlSetVirtualType(int);
void taskAllFree(void);
void taskTerm(void *);
void randLoad(int);
void randSave(int);
int taskMove();
int taskDraw();
int gameTaskMove(void *t, int a, int b);
int gameTaskSort();
int gameTaskDraw(int a, int b, int c);
void _gameTaskProc(int inst);
void *taskSwitchCntx(void *);
int resOvlProcInst(int, int, int, int, int);
int thrState(int);
int mainGetThrBack(void);
int taskProc();
void gameSwitchPlayer(int a);
int SaruNet_ResidentData__Is_Server();
void *rsvNextAlive(void *);                         /* extern */
M2C_UNK sortPrio(void *, M2C_UNK, M2C_UNK, M2C_UNK, void **); /* extern */
extern int D_001116AC;
extern int D_001116B0;
extern int D_001116B4;
extern int D_001116B8;
extern int D_001116BC;
extern int D_001116C0;
extern int D_001116E8;
extern unsigned char D_000FCBC8;
extern unsigned char D_000FCBD0;

extern int D_001116C4;
extern int D_001116C8;
extern int D_001116CC;
extern int D_001116D0;
extern int D_001116D4;
extern int D_001116D8;
extern int D_001116DC;
extern int D_001116E0;
extern int D_001116E4;
void consPrintf(const char *, ...);
extern unsigned char D_000FCBE4;
extern unsigned char D_000FCBEC;
extern signed char D_00111688;

extern unsigned char GameData;
extern const float D_000FCC1C, D_000FCC20;

extern unsigned char D_000FCBFC;
typedef struct { int f0, f4, f8; } GameDataHd;

extern unsigned char D_000FCC0C;
typedef struct { int f0, f4, f8; } GameDataHd2;

M2C_UNK *viewGetDefault(void);
M2C_UNK *gameGetCntx(void) {
    return &GameData;
}

void gameLock(void) {
    if (GameSema > 0) {
        semaLock(GameSema);
    }
}

void gameUnlock(void) {
    if (GameSema > 0) {
        semaUnlock(GameSema);
    }
}

int gameChkChange(void)
{
	int cur = resGetCurrentInst();
	int i;
	int n;

	for (i = 0; i <= cur; i++) {
		n = G->inst[i].f4;
		if (G->inst[i].module != n) {
			G->inst[i].f4 = amax(n, 0);
			break;
		}
	}
	return i > cur ? -1 : cur;
}

void gameSwitchPlayer(int a)
{
	GameDataSw *g = (GameDataSw *)&GameData;
	if (g->mode != 2)
		g->player = a;
	else
		g->player = !SaruNet_ResidentData__Is_Server();
}

typedef struct { int f0, f4, f8, fC, f10, f14, f18, f1C, f20; } DemoData;
extern DemoData Demo;
int sceDemoService(int, void *, int);
int saveInit(int);
void saveTerm(int);
int semaInit(const char *);
int semaTerm(int);
void loadingDraw(int);
int *localeGetCntx(void);
void *resGetDatLocal(int, int);
void fontSetPgfResource(void *);
void fontSetPgfResourceExtra(void *, void *);
int resReadInstThr(int, int);
void resReleaseInst(void);
void resOvlProcCurrent(int, int, int, int);
void gameOvlProcCurrent(int, int, int, int);
int gameProc();
void gameMain(void)
{
	int Ret;

	G->f88 = saveInit(3);
	GameSema = semaInit("Game");
	if (!(GameSema > 0))
		consPrintf("cassert : %s %d : %s : %s\n", "src/app/game.c", 0xFC, "gameMain", "GameSema > 0");
	Demo.f8 = sceDemoService(0x22, &Demo, 0);
	Demo.fC = sceDemoService(0xB, &Demo, 0);
	Demo.f10 = sceDemoService(9, &Demo, 0);
	Demo.f4 = sceDemoService(1, &Demo, 0);
	switch (Demo.fC) {
	default:
		consPrintf("QUERY_LANGUAGE : Unknown : 0x%08x\n", Demo.fC);
		break;
	case 0x1:
		consPrintf("SCE_PSPDEMO_LANGUAGE_ENGLISH\n");
		break;
	case 0x2:
		consPrintf("SCE_PSPDEMO_LANGUAGE_FRENCH\n");
		break;
	case 0x3:
		consPrintf("SCE_PSPDEMO_LANGUAGE_SPANISH\n");
		break;
	case 0x4:
		consPrintf("SCE_PSPDEMO_LANGUAGE_GERMAN\n");
		break;
	case 0x5:
		consPrintf("SCE_PSPDEMO_LANGUAGE_ITALIAN\n");
		break;
	case 0x6:
		consPrintf("SCE_PSPDEMO_LANGUAGE_DUTCH\n");
		break;
	case 0x7:
		consPrintf("SCE_PSPDEMO_LANGUAGE_PORTUGUESE\n");
		break;
	case 0x11:
		consPrintf("SCE_PSPDEMO_LANGUAGE_SWEDISH\n");
		break;
	case 0x12:
		consPrintf("SCE_PSPDEMO_LANGUAGE_NORWEGIAN\n");
		break;
	case 0x13:
		consPrintf("SCE_PSPDEMO_LANGUAGE_FINNISH\n");
		break;
	case 0x14:
		consPrintf("SCE_PSPDEMO_LANGUAGE_DANISH\n");
		break;
	}
	switch (Demo.f10) {
	default:
		consPrintf("QUERY_STATE : Unknown : 0x%08x\n", Demo.f10);
		break;
	case 0x1000:
		consPrintf("SCE_PSPDEMO_STATE_START\n");
		break;
	case 0x1001:
		consPrintf("SCE_PSPDEMO_STATE_ATTRACT\n");
		break;
	case 0x1002:
		consPrintf("SCE_PSPDEMO_STATE_PLAYABLE\n");
		break;
	case 0x1003:
		consPrintf("SCE_PSPDEMO_STATE_QUIT\n");
		break;
	case 0x100E:
		consPrintf("SCE_PSPDEMO_STATE_UNKNOWN\n");
		break;
	case 0x100F:
		consPrintf("SCE_PSPDEMO_STATE_END\n");
		break;
	}
	if (Demo.f8) {
		switch (Demo.f4) {
		default:
			consPrintf("request : Unknown : 0x%08x\n", Demo.f4);
			break;
		case 0x0:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_NONE\n");
			break;
		case 0x110:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_ENDATTRACT_COUNTDOWN\n");
			break;
		case 0x111:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_ENDATTRACT_NOW\n");
			break;
		case 0x112:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_ATTRACT_ENTER\n");
			break;
		case 0x120:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_ENDPLAYABLE_COUNTDOWN\n");
			break;
		case 0x121:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_ENDPLAYABLE_NOW\n");
			break;
		case 0x122:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_PLAYABLE_ENTER\n");
			break;
		case 0x130:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_QUIT_COUNTDOWN\n");
			break;
		case 0x131:
			consPrintf("SCE_PSPDEMO_SERVICEREQ_DEMO_QUIT_NOW\n");
			break;
		}
	}
	resReadInstThr(mainGetThrBack(), 0);
	loadingDraw(10);
	resOvlProcCurrent(0, 10, 0, 0);
	gameOvlProcCurrent(0, 12, 0, 0);
	if (localeGetCntx()[7] != -1) {
		fontSetPgfResource(resGetDatLocal(localeGetCntx()[7], localeGetCntx()[8]));
		fontSetPgfResourceExtra(resGetDatLocal(0, 4), resGetDatLocal(0, 5));
	}
	while (gameChkChange() && G->f84 == 0)
		gameProc(1);
	gameOvlProcCurrent(0, 13, 0, 0);
	resOvlProcCurrent(0, 11, 0, 0);
	resReleaseInst();
	Ret = semaTerm(GameSema);
	if (!(Ret == 1))
		consPrintf("cassert : %s %d : %s : %s\n", "src/app/game.c", 0x16A, "gameMain", "Ret == TRUE");
	GameSema = -1;
	saveTerm(G->f88);
	G->f88 = 0;
}

extern unsigned int D_0011998C;
int sceDemoService(int, void *, int);
void drawXchg(int, int);
void scxUpdate(void);
int ctrlUpdate(void);
int *ctrlState(int);
void gameUnlock(void);
void i3dBeginScene(void);
void i3dEndScene(void);
void resOvlProcCurrent(int, int, int, int);
void gameOvlProcCurrent(int, int, int, int);
int UtilityState(void);
int gameProc(void)
{
	int tmp[4];
	if (G->f80 < ++D_0011998C) {
		G->b79 = 1;
		D_0011998C = 0;
	} else {
		G->b79 = 0;
	}
	if (G->b79 == 1)
		drawXchg(1, G->f70);
	scxUpdate();
	if (ctrlUpdate() == 1)
		G->f8 |= 0x20;
	else
		G->f4 |= 0x20;
	G->flags = (G->flags | G->f4) & ~G->f8;
	G->f4 = 0;
	G->f8 = 0;
	gameLock();
	if (G->b79 == 1)
		i3dBeginScene();
	gameTaskProc();
	if (G->b79 == 1)
		i3dEndScene();
	gameUnlock();
	G->f7c++;
	if (G->f94 != G->mode) {
		if (resGetCurrentInst() == G->f98) {
			gameOvlProcCurrent(0, 0xD, 0, 0);
			resOvlProcCurrent(0, 0xB, 0, 0);
			G->mode = G->f94;
			resOvlProcCurrent(0, 0xA, 0, 0);
			gameOvlProcCurrent(0, 0xC, 0, 0);
		} else {
			G->mode = G->f94;
		}
	}
	if (G->f84 == 0) {
		Demo.f14 = sceDemoService(8, &Demo, 0);
		Demo.f18 = sceDemoService(10, &Demo, 0);
		Demo.f1C = sceDemoService(12, &Demo, 0);
		Demo.f20 = sceDemoService(13, &Demo, 0);
		Demo.f10 = sceDemoService(9, &Demo, 0);
		if (*ctrlState(0))
			sceDemoService(1, tmp, 0);
		else
			sceDemoService(2, tmp, 0);
		if (thrState(mainGetThrBack()) == 0 && UtilityState() == 0) {
			if (sceDemoService(8, tmp, 0) > 0x4B0 || sceDemoService(10, tmp, 0) > 0xB4)
				G->f84 = 1;
		}
	}
	return 1;
}

int gameOvlProcInst(int inst, int a, int b, int c, int d)
{
	GameDataT *g = (GameDataT *)&GameData;
	int save = g->player;
	void *old = taskSwitchCntx(0);
	unsigned int j;
	void *t;
	for (j = 0; j < 2; j++) {
		t = ((GameDataT *)&GameData)->inst[inst].task[j];
		if (t != NULL) {
			gameSwitchPlayer(j);
			taskSwitchCntx(t);
			resOvlProcInst(inst, a, b, c, d);
		}
	}
	taskSwitchCntx(old);
	((GameDataT *)&GameData)->player = save;
	return 1;
}

void gameOvlProcCurrent(int arg0, int arg1, int arg2, int arg3) {
    gameOvlProcInst(resGetCurrentInst(), arg0, arg1, arg2, arg3);
}

void gameOvlProcAll(int a, int b, int c, int d)
{
	int i;
	int n = resGetCurrentInst();
	for (i = 0; i <= n; i++)
		gameOvlProcInst(i, a, b, c, d);
}

int gameTaskInit(int arg)
{
	int inst = resGetCurrentInst();

	switch (G->mode) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/app/game.c", 0x283, "gameTaskInit", "FALSE");
		return 1;
	case 0:
	case 2:
	case 3:
	case 4:
		{
			void *a = taskInit(arg);
			G->inst[inst].task[0] = a;
			G->inst[inst].task[1] = NULL;
		}
		ctrlSetVirtualType(0);
		break;
	case 1:
		{
			void *a = taskInit(arg);
			void *b = taskInit(arg);
			G->inst[inst].task[0] = a;
			G->inst[inst].task[1] = b;
		}
		ctrlSetVirtualType(2);
		break;
	}
	return 1;
}

int gameTaskTerm(void)
{
	int inst = resGetCurrentInst();
	int save = G->player;
	void *old = taskSwitchCntx(0);
	unsigned int j;
	void *t;
	for (j = 0; j < 2; j++) {
		t = G->inst[inst].task[j];
		if (t != NULL) {
			gameSwitchPlayer(j);
			taskSwitchCntx(t);
			taskAllFree();
			taskTerm(t);
			G->inst[inst].task[j] = NULL;
		}
	}
	switch (G->mode) {
	case 0:
	case 1:
	case 3:
	case 4:
		break;
	case 2:
		ctrlSetVirtualType(0);
		break;
	}
	taskSwitchCntx(old);
	G->player = save;
	return 1;
}

void _gameTaskProc(int inst)
{
	unsigned int j;
	void *t;
	for (j = 0; j < 2; j++) {
		t = G->inst[inst].task[j];
		if (t != NULL) {
			randLoad(j);
			gameSwitchPlayer(j);
			taskSwitchCntx(t);
			resOvlProcInst(inst, 0, 14, 0, 0);
			taskMove(gameTaskMove, 0, 0, 0);
			resOvlProcInst(inst, 0, 15, 0, 0);
			if (G->b79 == 1)
				taskDraw(gameTaskSort, gameTaskDraw, 0, 0);
			resOvlProcInst(inst, 0, 16, 0, 0);
			randSave(j);
		}
	}
}

int gameTaskProc(void)
{
	int i, n;
	randSave(0);
	randSave(1);
	switch (D_001116AC) {
	case 0:
	case 1:
	case 3:
	case 4:
	default:
		n = resGetCurrentInst();
		for (i = 0; i <= n; i++)
			_gameTaskProc(i);
		break;
	case 2:
		for (i = resGetCurrentInst(); i >= 0; i--)
			_gameTaskProc(i);
		break;
	}
	return 1;
}

int gameTaskMove(void *t, int a, int b)
{
	int f = ((GameDataT *)&GameData)->flags;
	if (*(int *)((char *)t + 0x2C) & f)
		taskProc(t, 14, a, b);
	else
		taskProc(t, 2, a, b);
	return 0;
}

int gameTaskSort(void **arg0, void *arg1, int *arg2) {
    int *var_v0;
    int temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;

    var_v0 = arg2;
    var_s0 = arg1;
    if (arg2 == NULL) {
        var_v0 = viewGetDefault();
    }
    temp_s2 = M2C_FIELD(var_v0, int *, 8);
    if (var_s0 != NULL) {
        do {
            if (M2C_FIELD(var_s0, int *, 0x28) & temp_s2) {
                temp_v0_2 = *arg0;
                *arg0 = var_s0;
                M2C_FIELD(var_s0, void **, 0x20) = temp_v0_2;
            }
            temp_v0 = rsvNextAlive(var_s0);
            var_s0 = temp_v0;
        } while (temp_v0 != NULL);
    }
    sortPrio(*arg0, 0x24, 0x20, 0x20, arg0);
    return 0;
}

int gameTaskDraw(int a, int b, int c)
{
	taskProc(a, 3, b, c);
	return 0;
}

int gameChgGameMode(int mode)
{
	if (thrState(mainGetThrBack()) != 0) return 0;
	G->f94 = mode;
	G->f98 = resGetCurrentInst();
	switch (mode) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/app/game.c", 0x355, "gameChgGameMode", "FALSE");
		break;
	case 0:
	case 3:
	case 4:
		G->f80 = 0;
		break;
	case 2:
		G->f80 = 1;
		break;
	case 1:
		G->f80 = 2;
		break;
	}
	return 1;
}

void gameInitArg(void)
{
	int *p = (int *)&GameData;
	p[0xB4 / 4] = p[0xAC / 4];
}

int gameGetGameMode(void) {
    return D_001116AC;
}

int gameGetCapacity(void) {
    return D_001116B0;
}

int gameGetEntry(void) {
    return D_001116B4;
}

int gameGetAdvantage(void) {
    return D_001116B8;
}

int gameGetHandicap(void) {
    return D_001116BC;
}

int gameGetDifficult(void) {
    return D_001116C0;
}

int gameSetWinner(int arg0) {
    D_001116C4 = arg0;
    return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCBC8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCBD0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCBE4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCBEC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCBFC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/game", D_000FCC0C);

/* gameSetResult/gameGetResult constants (the original's float pool lies here) */
__asm__(".section .rodata\n.align 2\n.globl D_000FCC1C\nD_000FCC1C: .float 256\n.globl D_000FCC20\nD_000FCC20: .float 0.00390625\n.previous");

int gameSetResult(float f)
{
	D_001116C8 = f * D_000FCC1C;
	return 1;
}

int gameSetOsioki(int arg0) {
    D_001116CC = arg0;
    return 1;
}

int gameSetOsiokiWinnerHP(int arg0) {
    D_001116D0 = arg0;
    return 1;
}

int gameSetOsiokiWinnerBanana(int arg0) {
    D_001116D4 = arg0;
    return 1;
}

int gameSetOsiokiWinnerExt(int arg0) {
    D_001116D8 = arg0;
    return 1;
}

int gameSetOsiokiLoserHP(int arg0) {
    D_001116DC = arg0;
    return 1;
}

int gameSetOsiokiLoserBanana(int arg0) {
    D_001116E0 = arg0;
    return 1;
}

int gameSetOsiokiLoserExt(int arg0) {
    D_001116E4 = arg0;
    return 1;
}

typedef struct { int a, b, c, cur, next; } GameEnt2;
extern int D_001116E8;
void *taskHeadAlive();
void *rsvNextAlive();
unsigned int sceKernelGetGPI(void);
int gameSetFinish(int f)
{
	int n = resGetCurrentInst();
	char *t;
	if (sceKernelGetGPI() & 4)
		((GameEnt2 *)&GameData)[n].next = -1;
	else
		((GameEnt2 *)&GameData)[n].cur = 0;
	D_001116E8 = f;
	for (t = taskHeadAlive(); t; t = rsvNextAlive(t))
		*(int *)(t + 0x28) = 0;
	return 1;
}

int gameGetWinner(void) {
    return D_001116C4;
}

float gameGetResult(void)
{
	return D_001116C8 * D_000FCC20;
}

int gameGetOsioki(void) {
    return D_001116CC;
}

int gameGetOsiokiWinnerHP(void) {
    return D_001116D0;
}

int gameGetOsiokiWinnerBanana(void) {
    return D_001116D4;
}

int gameGetOsiokiWinnerExt(void) {
    return D_001116D8;
}

int gameGetOsiokiLoserHP(void) {
    return D_001116DC;
}

int gameGetOsiokiLoserBanana(void) {
    return D_001116E0;
}

int gameGetOsiokiLoserExt(void) {
    return D_001116E4;
}

int gameGetFinish(void) {
    return D_001116E8;
}

int gameChgModule(int inst, int mod)
{
	if (thrState(mainGetThrBack()) == 0) {
		int i = inst;
		if (i < 0)
			i = resGetCurrentInst();
		mod = amax(mod, 0);
		G->inst[i].module = mod;
		return 1;
	}
	return 0;
}

void gameDisSoftReset(void) {
    consPrintf(&D_000FCBC8, &D_000FCBD0);
    D_00111688 = 0;
}

void gameEnSoftReset(void) {
    consPrintf(&D_000FCBE4, &D_000FCBEC);
    D_00111688 = 1;
}

void gameCtrlLock(void)
{
	consPrintf(&D_000FCBC8, &D_000FCBFC);
	((GameDataHd *)&GameData)->f4 |= 0x40;
}

void gameCtrlUnlock(void)
{
	((GameDataHd2 *)&GameData)->f8 |= 0x40;
	consPrintf(&D_000FCBE4, &D_000FCC0C);
}
