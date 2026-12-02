/* cflags: -Os -fno-strength-reduce */
#include "common.h"
void bxAnmSetFrame(int, float);
void bxAnmSetSpeed(int, float);
void bxAnmSetLoop(int, int);
void bxAnmSetPause(int, int);

int _TtrFontPutSet_382C4(int dat, int x, void *str);
/* STAND-IN: the function's first string sits before the INCLUDE_RODATA strings that precede its jump table */
__asm__(".section .rodata\n.align 2\n.globl D_001033A8\nD_001033A8: .asciz \"ProfileEquip check!!\\n\"\n.previous");
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001033C0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001033DC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001033F4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103404);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103408);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103420);

extern unsigned char D_001033A8, D_001033C0, D_001033DC, D_001033F4, D_00103404, D_00103408, D_00103420;
typedef struct { int f0; int mode; int sel[2]; int st[2]; int open[2]; int f20[0]; } PeAniW;
typedef struct { int f0; int mode; int sel[2]; int n; int f14; int open[2]; int anm[10]; } PeW;
typedef struct {
	char pad0[0x24];
	unsigned char prio;
	char pad25[3];
	int f28;
	int f2C;
	PeW *w;
	void *osk;
	void *oskBuf;
	int *oskStr;
	int state;
	int wait;
	char pad48[0x60 - 0x48];
	char attr[0x30];
	char m0[0x40];
	char m1[0x40];
	char pad110[0x10];
	char m2[0x40];
} PeTask;
typedef struct { void *parent; int f4; int f8; int fC; int f10; int f14; int f18; int f1C; } PeShopArg;
typedef struct { int f0; int f4; int f8; int fC; int trig; } PeCtrl;
typedef struct { char pad[0x1C]; int result; } PeOsk;
extern int D_0011AB24;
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
PeCtrl *ctrlState(int);
int OskState(void);
void OskEnd(void);
void _AniSet_37FFC();
void _AniInfoSet_38154(int);
void _FontPutSet_381A4(int unused, int sel);
void _PutOsk_383C4(void *, int, void *, int);
void bxAnmTerm(int);
int bxAnmExec(int);
void bxAnmDraw(int, void *, void *);
int Sub_ProfileEdit(PeTask *Tp, unsigned int msg, void *p, int arg)
{
	PeW *w;
	int i, k, d, *dst, *src;
	PeCtrl *c;
	PeOsk *o;
	int trig, hold, ret;
	int buf[5];
	PeShopArg a, b;
	int buf2[5];

	switch (msg) {
	case 0:
		if (Tp == NULL)
			consPrintf(&D_001033C0, &D_001033DC, 0x54, &D_001033F4, &D_00103404);
		Tp->f28 = -1;
		Tp->prio = arg;
		Tp->f2C = 0;
		copUnitMat(Tp->m0);
		copUnitMat(Tp->m1);
		copUnitMat(Tp->m2);
		copInitAttr(Tp->attr);
		Tp->state = 0;
		Tp->wait = 0;
		Tp->w = _memAllocZero(sizeof(PeW), &D_001033DC, 0x63);
		w = Tp->w;
		Tp->osk = NULL;
		Tp->oskBuf = NULL;
		Tp->oskStr = NULL;
		for (d = 0; d < 10; d++)
			w->anm[d] = 0;
		_AniSet_37FFC(w, -1);
		_FontPutSet_381A4((int)w, -1);
		if (D_0011AB24 == 0)
			D_0011AB24 = taskMake(Tp, ezScxTask, 0, 0);
		return (int)Tp;
	case 4:
		if (D_0011AB24) {
			taskKill((void *)D_0011AB24, 0, 1);
			D_0011AB24 = 0;
		}
		return (int)Tp;
	case 1:
		w = Tp->w;
		for (i = 0; i < 10; i++) {
			if (w->anm[i]) {
				bxAnmTerm(w->anm[i]);
				w->anm[i] = 0;
			}
		}
		_memFree(Tp->w, &D_001033DC, 0x8C);
		return 0;
	case 2:
		w = Tp->w;
		if (Tp->wait > 0)
			Tp->wait--;
		copLetMat(Tp->m0, Tp->m1);
		switch (Tp->state) {
		case 0:
			Tp->state = 1;
			Tp->wait = 0x19;
			break;
		case 1:
			if (w->open[w->mode]) {
				c = ctrlState(0);
				trig = c->trig;
				hold = c->f4;
				if (trig & 0x10) {
					taskProc(D_0011AB24, 0x61, 0, 1);
					Tp->wait = 0x19;
					if (--w->sel[w->mode] < 0)
						w->sel[w->mode] = 2;
				}
				if (trig & 0x40) {
					taskProc(D_0011AB24, 0x61, 0, 1);
					Tp->wait = 0x19;
					if (++w->sel[w->mode] >= 3)
						w->sel[w->mode] = 0;
				}
				if (hold & 0x10000) {
					d = saveGetCurrentData();
					Tp->wait = 0x19;
					taskProc(D_0011AB24, 0x61, 0, 2);
					if (w->mode == 0) {
						switch (w->sel[0]) {
						case 0: {
							memset(buf, 0, sizeof(buf));
							_AniInfoSet_38154(w->anm[8]);
							_PutOsk_383C4(Tp, d + 0x28, buf, 1);
							Tp->state = 2;
							break;
						}
						case 1: {
							memset(&b, 0, sizeof(b));
							b.parent = Tp;
							b.f4 = 0x7F;
							b.f8 = 0x13;
							b.f18 = *(unsigned short *)(d + 0x228);
							a = b;
							Tp->osk = (void *)taskMake(Tp, Sub_Shop, &a, Tp->prio + 0x10);
							Tp->state = 3;
							break;
						}
						case 2:
							_AniSet_37FFC(w, 1);
							break;
						}
					} else if (w->mode == 1) {
						memset(buf2, 0, sizeof(buf2));
						_AniInfoSet_38154(w->anm[8]);
						switch (w->sel[1]) {
						case 0:
							_PutOsk_383C4(Tp, d + 0xA8, buf2, 2);
							break;
						case 1:
							_PutOsk_383C4(Tp, d + 0x128, buf2, 2);
							break;
						case 2:
							_PutOsk_383C4(Tp, d + 0x1A8, buf2, 2);
							break;
						}
						Tp->state = 2;
					}
				} else if (hold & 0x20000) {
					if (w->mode == 0 && Tp->wait == 0) {
						taskProc(D_0011AB24, 0x61, 0, 3);
						Tp->state = 4;
					} else if (w->mode == 1) {
						taskProc(D_0011AB24, 0x61, 0, 3);
						_AniSet_37FFC(w, 0);
					}
				}
			}
			k = w->n * w->mode;
			if (w->open[w->mode] != 1) {
				if (bxAnmExec(w->anm[k]))
					w->open[w->mode] = 1;
			} else {
				bxAnmExec(w->anm[w->sel[w->mode] + k + 1]);
			}
			break;
		case 2:
			bxAnmExec(w->anm[8]);
			if (OskState())
				break;
			d = saveGetCurrentData();
			o = Tp->osk;
			src = Tp->oskStr;
			OskEnd();
			dst = NULL;
			if (o->result == 2) {
				if (w->mode == 0) {
					dst = (int *)(d + 0x28);
				} else {
					switch (w->sel[1]) {
					case 0: dst = (int *)(d + 0xA8); break;
					case 1: dst = (int *)(d + 0x128); break;
					case 2: dst = (int *)(d + 0x1A8); break;
					}
				}
				for (d = 0; d < 0x20; d++)
					dst[d] = src[d];
				if (w->mode == 1)
					_FontPutSet_381A4((int)w, w->sel[1]);
			}
			_memFree(Tp->oskStr, &D_001033DC, 0x12C);
			Tp->oskStr = NULL;
			_memFree(Tp->osk, &D_001033DC, 0x12E);
			Tp->osk = NULL;
			_memFree(Tp->oskBuf, &D_001033DC, 0x130);
			Tp->oskBuf = NULL;
			Tp->state = 0;
			break;
		case 3:
			break;
		case 4:
			taskKill(Tp, 0, 0);
			break;
		}
		return 0;
	case 3:
		if (Tp->state != 4) {
		w = Tp->w;
		for (i = 0; i <= w->mode; i++) {
			k = w->n * i;
			if (w->open[i])
				k = w->sel[i] + k + 1;
			if (w->anm[k])
				bxAnmDraw(w->anm[k], Tp->m1, Tp->attr);
		}
		if (Tp->state == 2 && w->anm[8])
			bxAnmDraw(w->anm[8], Tp->m1, Tp->attr);
		}
		return 0;
	case 8:
		return 0;
	case 0x7F:
		consPrintf(&D_001033A8);
		if (arg == 3 && p == NULL) {
			consPrintf(&D_00103408);
			if (Tp->osk) {
				taskKill(Tp->osk, 0, 0);
				Tp->osk = NULL;
				Tp->state = 0;
				consPrintf(&D_00103420);
			}
		}
		return 0;
	}
	return taskDefaultMsg(Tp, msg, p, arg);
}

typedef struct { int d[10]; } AniTbl;
extern AniTbl D_0010344C;
typedef struct { int f0; int mode; int f8[2]; int st[2]; int f18[2]; int anm[1]; } AniW;
int bxAnmInit(int);
void _AniInfoSet_38154(int);
void _AniSet_37FFC(AniW *w, int mode)
{
	AniTbl t = D_0010344C;
	int i;
	if (mode < 0) {
		w->f0 = 0;
		w->mode = 0;
		for (i = 0; i < 2; i++) {
			w->st[i] = i * 4 + 4;
			w->f8[i] = 0;
			w->f18[i] = 0;
		}
		for (i = 0; t.d[i] != -1; i++) {
			w->anm[i] = bxAnmInit(resGetDatLocal(1, t.d[i]));
			_AniInfoSet_38154(w->anm[i]);
		}
	} else {
		w->mode = mode;
		if (mode == 1) {
			w->f18[1] = 0;
			for (i = w->st[0]; i < w->st[1]; i++)
				_AniInfoSet_38154(w->anm[i]);
		}
	}
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_0010344C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103474);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103480);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_0010348C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103498);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001034A4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001034B0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001034BC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_001034C8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103508);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103518);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103528);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103534);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_0010353C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_00103544);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", D_0010354C);

void _AniInfoSet_38154(int anm)
{
	bxAnmSetFrame(anm, 0.0f);
	bxAnmSetSpeed(anm, 1.0f);
	bxAnmSetLoop(anm, 1);
	bxAnmSetPause(anm, 0);
}

typedef struct { struct { int dat; void *str; } e[8]; } FontTbl;
extern FontTbl D_001034C8;
int saveGetCurrentData(void);
void _FontPutSet_381A4(int unused, int sel)
{
	FontTbl t = D_001034C8;
	int sd = saveGetCurrentData();
	int i;
	if (sel != -1) {
		if (sel == 0) {
			_TtrFontPutSet_382C4(0x8C, sd + 0xA8, 0);
		} else if (sel == 1) {
			_TtrFontPutSet_382C4(0x8D, sd + 0x128, 0);
		} else if (sel == 2) {
			_TtrFontPutSet_382C4(0x8E, sd + 0x1A8, 0);
		}
	} else {
		for (i = 0; t.e[i].dat != -1; i++)
			_TtrFontPutSet_382C4(t.e[i].dat, 0, t.e[i].str);
		_TtrFontPutSet_382C4(0x8C, sd + 0xA8, 0);
		_TtrFontPutSet_382C4(0x8D, sd + 0x128, 0);
		_TtrFontPutSet_382C4(0x8E, sd + 0x1A8, 0);
	}
}

extern unsigned char D_001033C0, D_001033DC, D_00103508, D_00103518, D_00103528;
int resGetDatLocal(int, int);
int **ttrFontInit(int, int, void *, int, void *);
void ttrFontTerm(int **);
void *memset(void *, int, unsigned int);
void consPrintf(const char *, ...);
int _TtrFontPutSet_382C4(int dat, int x, void *str)
{
	int prm[4];
	int fid = 0x53;
	int b = 0;
	int t;
	int **f;
	memset(prm, 0, 0x10);
	if (str == 0) {
		str = &D_00103508;
		fid = 5;
		b = 1;
		prm[0] = x;
	} else if (x != 0) {
		prm[0] = x;
		b = 1;
	}
	t = resGetDatLocal(1, dat);
	f = ttrFontInit(t, resGetDatLocal(1, fid), str, b, prm);
	if (f == 0)
		consPrintf(&D_001033C0, &D_001033DC, 0x217, &D_00103518, &D_00103528);
	ttrFontTerm(f);
	return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/proedit", _PutOsk_383C4);
