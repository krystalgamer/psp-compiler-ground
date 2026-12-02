/* cflags: -Os -fno-strength-reduce */
#include "common.h"
void bxAnmSetFrame(int, float);
void bxAnmSetSpeed(int, float);
void bxAnmSetLoop(int, int);
void bxAnmSetPause(int, int);

/* STAND-IN: the function's first string sits before the INCLUDE_RODATA strings that precede its jump tables */
__asm__(".section .rodata\n.align 2\n.globl D_001027EC\nD_001027EC: .asciz \"DeckEditKill check!!\\n\"\n.previous");
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102804);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102820);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102838);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102844);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102848);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102854);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102860);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102878);
extern unsigned char D_001027EC, D_00102804, D_00102820, D_00102838, D_00102844, D_00102848, D_00102854, D_00102860, D_00102878;
void _AniInfoSet_342B8(int anm);
typedef struct { int f0; int cur; int sel[5]; int base[5]; int mode[5]; int done[5]; int anm[30]; } DsW;
typedef struct {
	char pad0[0x24];
	unsigned char prio;
	char pad25[3];
	int f28;
	int f2C;
	DsW *w;
	void *osk;
	void *oskBuf;
	int *oskStr;
	int state;
	int wait;
	int deck;
	int oldDeck;
	char pad50[0x60 - 0x50];
	char attr[0x30];
	float m0[16];
	float m1[16];
	char pad110[0x10];
	float m2[16];
} DsTask;
typedef struct { void *parent; int f4; int f8; int fC; int f10; int f14; int f18; int f1C; } DsShopArg;
typedef struct { int f0; int f4; int f8; int fC; int trig; } DsCtrl;
typedef struct { char pad[0x1C]; int result; } DsOsk;
typedef struct { int name[0x20]; int rest[0x14]; } DsDeck;
extern int D_00119E0C;
void *_memAllocZero(int, void *, int);
void _memFree(void *, void *, int);
void copUnitMat(void *);
void copLetMat(void *, void *);
void copInitAttr(void *);
int taskMake(void *, void *, void *, int);
int taskKill(void *, int, int);
int taskProc(int, int, int, int);
int taskDefaultMsg(void *, int, void *, int);
int ezScxTask();
int Sub_Shop();
DsCtrl *ctrlState(int);
DsCtrl *ctrlStateV(int);
int gameGetGameMode(void);
int gameGetEntry(void);
int OskState(void);
void OskEnd(void);
void _AniSet_340E4();
void _WinAniExe();
void _FontPutSet_343E8(int unused, int sel);
int _TtrFontPutSet_3450C();
int _PutOsk_34620();
void bxAnmTerm(int);
int bxAnmExec(int);
void bxAnmDraw(int, void *, void *);
void *memset(void *, int, unsigned int);
int Sub_DeckSel(DsTask *Tp, unsigned int msg, void *p, int arg)
{
	DsW *w;
	int i, k, st, d, trig, hold;
	unsigned int j;
	DsCtrl *c;
	DsOsk *o;
	int *src;
	DsShopArg a;
	int buf[5];

	switch (msg) {
	case 0:
		i = saveGetCurrentData();
		if (Tp == NULL)
			consPrintf(&D_00102804, &D_00102820, 0x5B, &D_00102838, &D_00102844);
		Tp->f28 = -1;
		Tp->prio = arg;
		Tp->f2C = 0;
		copUnitMat(Tp->m0);
		copUnitMat(Tp->m1);
		copUnitMat(Tp->m2);
		copInitAttr(Tp->attr);
		Tp->state = 0;
		Tp->wait = 0;
		Tp->deck = *(int *)(i + 0x664);
		Tp->oldDeck = *(int *)(i + 0x664);
		Tp->w = _memAllocZero(sizeof(DsW), &D_00102820, 0x6C);
		w = Tp->w;
		_AniSet_340E4(w, -1);
		_FontPutSet_343E8((int)w, -1);
		if (D_00119E0C == 0)
			D_00119E0C = taskMake(Tp, ezScxTask, 0, 0);
		return (int)Tp;
	case 4:
		if (D_00119E0C) {
			taskKill((void *)D_00119E0C, 0, 1);
			D_00119E0C = 0;
		}
		return (int)Tp;
	case 1:
		w = Tp->w;
		for (i = 0; i < 30; i++) {
			if (w->anm[i]) {
				bxAnmTerm(w->anm[i]);
				w->anm[i] = 0;
			}
		}
		_memFree(Tp->w, &D_00102820, 0x92);
		return 0;
	case 2:
		w = Tp->w;
		if (Tp->wait > 0)
			Tp->wait--;
		switch (st = Tp->state) {
		case 0:
			Tp->state = 1;
			break;
		case 1:
			if (w->done[w->cur] || w->cur == 4) {
				c = ctrlState(0);
				hold = c->f4;
				trig = c->trig;
				if (gameGetGameMode() == st) {
					c = ctrlStateV(gameGetEntry());
					hold = c->f4;
					trig = c->trig;
				}
				if (trig & 0x10) {
					taskProc(D_00119E0C, 0x61, 0, 1);
					Tp->wait = 0x23;
					k = w->mode[w->cur];
					if (--w->sel[w->cur] < 0)
						w->sel[w->cur] = k - 2;
				}
				if (trig & 0x40) {
					taskProc(D_00119E0C, 0x61, 0, 1);
					Tp->wait = 0x23;
					if (++w->sel[w->cur] >= w->mode[w->cur] - 1)
						w->sel[w->cur] = 0;
				}
				if (hold & 0x10000) {
					st = saveGetCurrentData();
					switch (w->cur) {
					case 0:
						if (w->sel[0] != 5) {
							taskProc(D_00119E0C, 0x61, 0, 2);
							Tp->deck = w->sel[0];
							if (gameGetGameMode() == 1)
								*(int *)(st + 0x664) = Tp->deck;
							else
								_AniSet_340E4(w, 1);
						} else {
							taskProc(D_00119E0C, 0x61, 0, 3);
							taskKill(Tp, (int)p, arg);
							return 0;
						}
						break;
					case 1:
						switch (w->sel[1]) {
						case 0:
							taskProc(D_00119E0C, 0x61, 0, 2);
							*(int *)(st + 0x664) = Tp->deck;
							_AniSet_340E4(w, 0);
							break;
						case 1:
							taskProc(D_00119E0C, 0x61, 0, 2);
							Tp->oldDeck = *(int *)(st + 0x664);
							*(int *)(st + 0x664) = Tp->deck;
							memset(&a, 0, sizeof(a));
							a.parent = Tp;
							a.f4 = 0xDF;
							a.f8 = 4;
							Tp->osk = (void *)taskMake(Tp, Sub_Shop, &a, Tp->prio + 2);
							Tp->state = 4;
							Tp->f2C = 1;
							break;
						case 2:
							taskProc(D_00119E0C, 0x61, 0, 2);
							memset(buf, 0, sizeof(buf));
							_AniInfoSet_342B8(w->anm[0]);
							_PutOsk_34620(Tp, st + Tp->deck * 0xD0 + 0x254, buf);
							Tp->state = 2;
							break;
						case 3:
							taskProc(D_00119E0C, 0x61, 0, 2);
							_AniSet_340E4(w, 2);
							break;
						case 4:
							taskProc(D_00119E0C, 0x61, 0, 3);
							_AniSet_340E4(w, 0);
							break;
						}
						break;
					case 2:
						if (w->sel[2] != 5) {
							taskProc(D_00119E0C, 0x61, 0, 2);
							_AniSet_340E4(w, 3);
							_TtrFontPutSet_3450C(0x56, 0, &D_00102848);
						} else {
							taskProc(D_00119E0C, 0x61, 0, 3);
							_AniSet_340E4(w, 1);
						}
						break;
					case 3:
						if (w->sel[3] != 1) {
							taskProc(D_00119E0C, 0x61, 0, 2);
							((DsDeck *)(st + 0x254))[w->sel[2]] = ((DsDeck *)(st + 0x254))[Tp->deck];
							_AniSet_340E4(w, 4);
							_TtrFontPutSet_3450C(0x56, 0, &D_00102854);
							_FontPutSet_343E8((int)w, w->sel[2]);
						} else {
							taskProc(D_00119E0C, 0x61, 0, 3);
							_AniSet_340E4(w, 2);
						}
						break;
					case 4:
						if (Tp->wait == 0) {
							taskProc(D_00119E0C, 0x61, 0, 3);
							_AniSet_340E4(w, 1);
							w->done[4] = 0;
						}
						break;
					}
					Tp->wait = 6;
				} else if (hold & 0x20000) {
					taskProc(D_00119E0C, 0x61, 0, 3);
					if (w->cur == 0) {
						taskKill(Tp, (int)p, arg);
						return 0;
					}
					if (w->cur > 0) {
						if (w->cur != 4)
							w->cur--;
						else
							w->cur = 1;
						_AniSet_340E4(w, w->cur);
					}
				}
			}
			_WinAniExe(w, 0, Tp->deck);
			break;
		case 2:
			bxAnmExec(w->anm[0]);
			if (OskState())
				break;
			arg = saveGetCurrentData();
			o = Tp->osk;
			src = Tp->oskStr;
			OskEnd();
			if (o->result == st) {
				for (i = 0; i < sizeof(((DsDeck *)0)->name) / sizeof(int); i++)
					((int *)(arg + 0x254))[Tp->deck * 0x34 + i] = src[i];
				_FontPutSet_343E8((int)w, Tp->deck);
			}
			_memFree(Tp->oskStr, &D_00102820, 0x146);
			Tp->oskStr = NULL;
			_memFree(Tp->osk, &D_00102820, 0x148);
			Tp->osk = NULL;
			_memFree(Tp->oskBuf, &D_00102820, 0x14A);
			Tp->state = 1;
			Tp->oskBuf = NULL;
			break;
		}
		copLetMat(Tp->m0, Tp->m1);
		return 0;
	case 3:
		w = Tp->w;
		if (Tp->state != 4) {
			for (i = 0; i <= w->cur; i++) {
				k = w->base[i];
				if (w->done[i] != 0 && i != 4)
					k = w->base[i] + w->sel[i] + 1;
				bxAnmDraw(w->anm[k], Tp->m1, Tp->attr);
			}
			if (Tp->state == 2) {
				bxAnmDraw(w->anm[0], Tp->m1, Tp->attr);
				return 0;
			}
			if (w->cur == 1 && w->done[1])
				bxAnmDraw(w->anm[2], Tp->m1, Tp->attr);
			if (w->cur < 2 && w->done[0]) {
				d = saveGetCurrentData();
				Tp->m1[13] = *(int *)(d + 0x664) * 24;
				bxAnmDraw(w->anm[1], Tp->m1, Tp->attr);
			}
		}
		return 0;
	case 8:
		return 0;
	case 0xDF:
		consPrintf(&D_001027EC);
		if (arg == 3 && p == NULL) {
			consPrintf(&D_00102860);
			if (Tp->osk) {
				d = saveGetCurrentData();
				taskKill(Tp->osk, 0, 0);
				Tp->state = 0;
				*(int *)(d + 0x664) = Tp->oldDeck;
				Tp->osk = NULL;
				Tp->f2C = 0;
				consPrintf(&D_00102878);
			}
		}
		return 0;
	}
	return taskDefaultMsg(Tp, msg, p, arg);
}

typedef struct { int d[28]; } AniTblD;
typedef struct { int s, e; } AniRng;
typedef struct { AniRng r[5]; } AniRngT;
extern AniTblD D_001028B4;
extern AniRngT D_00102924;
typedef struct { int f0; int mode; int f8[5]; int st[5]; int en[5]; int f44[5]; int anm[1]; } AniW2;
int bxAnmInit(int);
int resGetDatLocal(int, int);
void _AniInfoSet_342B8(int anm);
void _AniSet_340E4(AniW2 *w, int mode)
{
	AniTblD t = D_001028B4;
	AniRngT r = D_00102924;
	int i, j;
	if (mode < 0) {
		w->f0 = 0;
		w->mode = 0;
		for (i = 0; i < 5; i++) {
			w->f8[i] = 0;
			w->st[i] = r.r[i].s;
			w->en[i] = r.r[i].e;
			w->f44[i] = 0;
		}
		for (i = 0; t.d[i] != -1; i++) {
			j = t.d[i];
			w->anm[i] = bxAnmInit(resGetDatLocal(1, j));
			_AniInfoSet_342B8(w->anm[i]);
		}
	} else {
		w->mode = mode;
		for (i = 4; i > 0; i--) {
			if (w->mode < i) {
				w->f44[i] = 0;
				for (j = w->st[i]; j < w->en[i]; j++)
					_AniInfoSet_342B8(w->anm[j]);
			}
		}
	}
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001028B4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102924);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_0010294C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102958);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102964);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102970);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_0010297C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102988);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102994);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001029A0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001029AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001029B8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001029C4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A2C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A3C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A4C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A58);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A68);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102A70);

void _AniInfoSet_342B8(int anm)
{
	bxAnmSetFrame(anm, 0.0f);
	bxAnmSetSpeed(anm, 1.0f);
	bxAnmSetLoop(anm, 1);
	bxAnmSetPause(anm, 0);
}

typedef struct { int f0; int cur; int f8[5]; int base[5]; int mode[5]; int done[5]; int anm[3]; } DsWin;
int bxAnmExec(int);
void _WinAniExe(DsWin *w, int unused, int frame)
{
	int b = w->base[w->cur];
	if (w->done[w->cur] == 0) {
		if (bxAnmExec(w->anm[b]) != 0)
			w->done[w->cur] = 1;
	} else if (w->mode[w->cur] != 1) {
		b += w->f8[w->cur] + 1;
		bxAnmExec(w->anm[b]);
		if (w->cur == 0 && w->done[0] != 0)
			bxAnmExec(w->anm[1]);
	}
	bxAnmSetFrame(w->anm[2], frame);
	bxAnmSetSpeed(w->anm[2], 0.0f);
	bxAnmExec(w->anm[2]);
}

typedef struct { struct { int dat; void *str; } e[13]; } FontTbl2;
extern FontTbl2 D_001029C4;
int saveGetCurrentData(void);
int _TtrFontPutSet_3450C();
void _FontPutSet_343E8(int unused, int sel)
{
	FontTbl2 t = D_001029C4;
	int sd = saveGetCurrentData();
	int i;
	if (sel != -1) {
		_TtrFontPutSet_3450C(sel + 0x80, sd + sel * 0xD0 + 0x254, 0);
	} else {
		for (i = 0; i < 5; i++)
			_TtrFontPutSet_3450C(i + 0x80, sd + i * 0xD0 + 0x254, 0);
		for (i = 0; t.e[i].dat != -1; i++)
			_TtrFontPutSet_3450C(t.e[i].dat, 0, t.e[i].str);
	}
}

extern unsigned char D_00102804, D_00102820, D_00102A2C, D_00102A3C, D_00102A4C;
int _TtrFontPutSet_3450C(int dat, int x, char *str)
{
	int prm[4];
	int fid = 0x53;
	int b = 0;
	int t;
	int **f;
	memset(prm, 0, 0x10);
	if (str == 0) {
		str = (char *)&D_00102A2C;
		fid = 5;
		b = 1;
		prm[0] = x;
	} else if (x == 0) {
		if (str[0] == 'M')
			fid = 5;
	} else {
		prm[0] = x;
		b = 1;
	}
	t = resGetDatLocal(1, dat);
	f = ttrFontInit(t, resGetDatLocal(1, fid), str, b, prm);
	if (f == 0)
		consPrintf(&D_00102804, &D_00102820, 0x28F, &D_00102A3C, &D_00102A4C);
	ttrFontTerm(f);
	return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", _PutOsk_34620);
