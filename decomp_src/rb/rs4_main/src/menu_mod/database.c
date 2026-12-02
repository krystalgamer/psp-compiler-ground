/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#include "../minmax.h"
extern signed char D_001025CC;
extern signed char D_001026FC;
extern unsigned char D_00102718;
extern signed char D_00102728;

void cardlistCpyTtr2Ucs4(void *, int, int, int); /* extern */
int resGetDatLocal(M2C_UNK, M2C_UNK);               /* extern */
extern int l_nAssortNum;

M2C_UNK _memFree(int, M2C_UNK *, M2C_UNK);          /* extern */
extern unsigned char D_001025E8;
typedef struct { int id[16]; char name[0x20]; char rest[0x60]; } AssortDB;
extern AssortDB *l_patAssortDB;
void *memset(void *s, int c, unsigned int n);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001025CC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001025E8);

extern int l_anFameList[26];
int ttrGetIndexNum();
int cardlistCpyTtr2Int32();

void consPrintf(const char *fmt, ...);
int databaseFameRefresh(void)
{
	int ttr = resGetDatLocal(1, 0x4F);
	int i;
	if (ttrGetIndexNum(ttr) < 25)
		consPrintf(&D_001025CC, &D_001025E8, 0x28, "databaseFameRefresh", "nMaxFameList >= Profile_Ranking_Num");
	for (i = 0; i < 25; i++)
		l_anFameList[i] = cardlistCpyTtr2Int32(ttr, i + 1);
	l_anFameList[25] = l_anFameList[24] + 1;
	return 1;
}

int databaseAssortNameRefresh(void)
{
	int i;
	for (i = 0; i < l_nAssortNum; i++) {
		memset(l_patAssortDB[i].name, 0, 0x20);
		cardlistCpyTtr2Ucs4(l_patAssortDB[i].name, resGetDatLocal(1, 0x4D), i + 1, 0x20);
	}
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102638);

typedef struct { int ids[4]; int n; } AssortTest;
typedef struct { AssortTest t[9]; } AssortTestTbl;
extern AssortTestTbl D_00102638;
extern char D_00102704, D_00102730, D_0010273C, D_00102740, D_00102744, D_00102748;
void *_memAllocZero(int, void *, int);
void cardlistCpyTtr2Ascii(char *, int, int);
char *strtok(char *, const char *);
int atoi(const char *);
int databaseChkAssort(int *ids, int n, int *name);
int databaseInit(void)
{
	char buf[0x80];
	AssortTestTbl test;
	int i, j;
	char *tok;

	consPrintf(&D_001026FC, "databaseInit");
	if (l_patAssortDB != NULL)
		consPrintf(&D_001025CC, &D_001025E8, 0x4A, "databaseInit", &D_00102704);
	databaseFameRefresh();
	l_nAssortNum = ttrGetIndexNum(resGetDatLocal(1, 0x4D));
	l_patAssortDB = _memAllocZero(l_nAssortNum * sizeof(AssortDB), &D_001025E8, 0x53);
	if (l_patAssortDB == NULL)
		consPrintf(&D_001025CC, &D_001025E8, 0x54, "databaseInit", &D_00102718);
	databaseAssortNameRefresh();
	for (i = 0; i < l_nAssortNum; i++) {
		cardlistCpyTtr2Ascii(buf, resGetDatLocal(1, 0x4C), i + 1);
		consPrintf(&D_00102730, "databaseInit", i, buf);
		tok = strtok(buf, &D_0010273C);
		if (tok != NULL) {
			l_patAssortDB[i].id[0] = atoi(tok);
			consPrintf(&D_00102740, l_patAssortDB[i].id[0]);
			for (j = 1; (tok = strtok(NULL, &D_0010273C)) != NULL; j++) {
				l_patAssortDB[i].id[j] = atoi(tok);
				consPrintf(&D_00102740, l_patAssortDB[i].id[j]);
			}
			consPrintf(&D_00102744);
		}
	}
	consPrintf(&D_00102728, "databaseInit");
	test = D_00102638;
	for (i = 0; i < sizeof(test.t) / sizeof(test.t[0]); i++)
		consPrintf(&D_00102748, i, databaseChkAssort(test.t[i].ids, test.t[i].n, NULL));
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001026FC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102704);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102718);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102728);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102730);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_0010273C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102740);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102744);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_00102748);

#ifndef NULL
#define NULL ((void *)0)
#endif

int databaseRefresh(void) {
    M2C_UNK *temp_v0;

    temp_v0 = "databaseRefresh";
    consPrintf(&D_001026FC, temp_v0);
    if (l_patAssortDB == 0) {
        consPrintf(&D_001025CC, &D_001025E8, 0x95, temp_v0, &D_00102718);
    }
    databaseFameRefresh();
    databaseAssortNameRefresh();
    consPrintf(&D_00102728, temp_v0);
    return 1;
}

int databaseTerm(void) {
    if (l_patAssortDB != 0) {
        _memFree((int)l_patAssortDB, &D_001025E8, 0xA2);
    }
    l_patAssortDB = 0;
    return 1;
}

int databaseChkRankingBattle(void *p)
{
	int ret;
	int max = l_anFameList[24];
	M2C_FIELD(p, unsigned short *, 0x204) = amin(M2C_FIELD(p, unsigned short *, 0x204), max);
	M2C_FIELD(p, unsigned short *, 0x202) = amax(M2C_FIELD(p, unsigned short *, 0x202), 0);
	M2C_FIELD(p, unsigned short *, 0x202) = amin(M2C_FIELD(p, unsigned short *, 0x202), 24);
	ret = 2;
	if (M2C_FIELD(p, unsigned short *, 0x204) >= l_anFameList[M2C_FIELD(p, unsigned short *, 0x202)])
	{
		if (M2C_FIELD(p, unsigned short *, 0x204) < l_anFameList[M2C_FIELD(p, unsigned short *, 0x202) + 1])
			ret = 0;
		else
			ret = 1;
	}
	return ret;
}

extern float D_001027E0;
extern float D_001027E4;
extern float D_001027E8;
extern int D_00119E04;
typedef struct { char _0[0x202]; unsigned short lv; unsigned short exp; } RankProf;
/* STAND-IN: int-to-float with the conversion in place (as profile.c profI2F); a cast picks a second FPR */
static __inline__ float i2f(int i) { float f; __asm__ volatile ("mtc1 %1, %0\ncvt.s.w %0, %0" : "=f"(f) : "r"(i)); return f; }
static __inline__ int cvtw(float f) { float r; __asm__ volatile ("cvt.w.s %0, %1" : "=f"(r) : "f"(f)); return *(int *)&r; }
int databaseCalcRanking(RankProf *my, RankProf *teki, int myhp, int tekihp)
{
	int max = D_00119E04;
	float chosei, c1, c2, f;
	float zougen;
	float lim;
	int exp;
	c1 = i2f(teki->lv - my->lv) * D_001027E0 + D_001027E4;
	c2 = i2f(my->lv - teki->lv) * D_001027E0 + D_001027E4;
	chosei = myhp > tekihp ? c1 : c2;
	f = chosei < D_001027E8 ? chosei : D_001027E8;
	chosei = f > 0.0f ? f : 0.0f;
	zougen = (float)(myhp - tekihp) * chosei;
	exp = my->exp;
	consPrintf("%s : MyHP=%d TekiHP=%d Chosei=%f Zougen=%f\n", "databaseCalcRanking", myhp, tekihp, chosei, zougen);
	my->exp = amax(exp + cvtw(zougen), 0);
	my->exp = amin(my->exp, max);
	my->lv = amax(my->lv, 0);
	my->lv = amin(my->lv, 24);
	return 1;
}

/* hit is pointer-typed: the != NULL branch prediction picks the delay-slot fill */
int databaseChkAssort(int *ids, int n, int *name)
{
	int tmp[4];
	int found[4];
	int k, i, j, m, cnt;
	int *hit;
	int ret = 0;

	for (k = 0; k < l_nAssortNum; k++) {
		if (l_patAssortDB[k].id[0] == 0)
			continue;
		cnt = 0;
		for (i = 0; i < n; i++) {
			hit = NULL;
			for (j = 0; j < 16; j++) {
				if (ids[i] == l_patAssortDB[k].id[j])
					hit = (int *)ids[i];
			}
			if (hit != NULL)
				found[cnt++] = (int)hit;
		}
		if (cnt >= 3) {
			if (name != NULL) {
				memset(name, 0, 0x80);
				textCpy(name, l_patAssortDB[k].name);
			}
			ret = k + 1;
			consPrintf("assort kouho id=%d {", ret);
			for (m = 0; m < cnt; m++)
				consPrintf("[%d:%d]", ids[m], tmp[m] = found[m]);
			consPrintf("}\n");
		}
	}
	if (ret > 0)
		consPrintf("Assort Ok ID=%d\n", ret);
	return ret;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001027E0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001027E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/database", D_001027E8);
