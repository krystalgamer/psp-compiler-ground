/* cflags: -Os -fno-strength-reduce */
#include "common.h"
void bxAnmSetFrame(int, float);
void bxAnmSetSpeed(int, float);
void bxAnmSetLoop(int, int);
void bxAnmSetPause(int, int);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", Sub_DeckSel);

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

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102804);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102820);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102838);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102844);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102848);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102854);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102860);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_00102878);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_0010288C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/decksel", D_001028A0);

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
