/* cflags: -O2 */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK psp_loopstart();                            /* extern */
M2C_UNK psp_loopend();                              /* extern */
M2C_UNK classic_inv_init_pos_sub(M2C_UNK);          /* extern */
extern int gcnt_28F36C;
void spr_trans(int, int, int, int, int, int, int, int);
extern void *D_0028F38C;
extern void *ptexsrc_28F380;
extern unsigned char sexp;


#ifndef NULL
#define NULL ((void *)0)
#endif

extern int scoredisp[5];
typedef struct { int f0[7]; unsigned char *buf; } TEXINFO;
extern TEXINFO *ptexdis1[];
extern int demotype;
void spr_boxfill(int tex, int x, int y, int w, int h, int col);
void classic_inv_demo2_moji2(int type);
#define MAX(a, b) ((a) > (b) ? (a) : (b))

extern int nowplay;
extern int screen_sw;
extern TEXINFO *ptexdis2[];
extern int wwx, wwy, wwh, www;
void classic_inv_shotsub(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);

typedef struct { int f0; int f4; int f8; int fC; int f10; int f14; int f18; int f1C; } SEXP_T;
typedef struct { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44; } SPR_T;
extern SPR_T *spr[];
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SPR_NEXT(s) (*(SPR_T **)((u8 *)(s) + 0x94))
SPR_T *SprHeadGet(void);

extern int classic_fade_x;
extern int D_0039AED0;
int poly_set(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7,
	int s0, int s1, int s2, int s3, int s4, int s5, int s6, int s7,
	int s8, int s9, int s10, int s11, int s12, int s13, int s14, int s15, int s16);

void psp_xstart(void) {
    psp_loopstart();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void psp_xend(void) {
    ASC_Reset();
    psp_loopend();
}

typedef struct { int f0, f4, f8, fC; void *f10; } TAMA;
extern TAMA ztama[], etama[];

void SprFree(void *p);
void se_start(int no);

char *GetMessageNickName(void);
int strlen(const char *s);
char *strcat(char *d, const char *s);
void *memcpy(void *d, const void *s, unsigned int n);
void *memset(void *s, int c, unsigned int n);
extern char D_005FB7D4[][9];
void nickname_set(int no)
{
	if (strlen(GetMessageNickName()) < 8) {
		memcpy(D_005FB7D4[no], GetMessageNickName(), 8);
	} else {
		memset(D_005FB7D4[no], 0, 9);
		memcpy(D_005FB7D4[no], GetMessageNickName(), 5);
		strcat(D_005FB7D4[no], "...");
	}
}

extern int gcnttmp[2], deadsw, menusw, gamestart_wait, enemy_shottype[2], hiscoreentry, play2flg, demo3flg;
extern int classicwork_i[] __asm__("classicwork");
void SprInit(void);
void classic_inv_tamainit(void);
void SprAllDispSet(void);
void classic_inv_init(void);
void classic_inv_init_pos(void);
void classic_game_init(void)
{
	int tex;
	gcnt_28F36C = 0;
	gcnttmp[0] = 0;
	gcnttmp[1] = 0;
	deadsw = 0;
	menusw = 0;
	SprInit();
	gamestart_wait = 2;
	classic_inv_tamainit();
	classicwork_i[11] = 0;
	classicwork_i[12] = 0;
	classic_inv_init();
	classic_inv_init_pos();
	memset(ptexdis1[0]->buf, 0, 0x10000);
	memset(ptexdis2[0]->buf, 0, 0x10000);
	memset(ptexdis1[1]->buf, 0, 0x10000);
	memset(ptexdis2[1]->buf, 0, 0x10000);
	tex = (int)ptexdis1[0]->buf;
	enemy_shottype[1] = 0;
	enemy_shottype[0] = 0;
	spr_boxfill(tex, 0, 240, 224, 1, 2);
	spr_boxfill((int)ptexdis2[0]->buf, 0, 240, 224, 1, 2);
	SprAllDispSet();
	hiscoreentry = -1;
	play2flg = 0;
	demo3flg = 0;
}

extern int gcnttmp[];
extern int gamestart_wait, deadsw, menusw, D_0039AEC4, D_0039AEC8;
extern int enemy_shottype[];
extern int shotwait, hiscoreentry, play2flg, demo3flg;
extern int ufocnt_28EF9C[2];
void SprAllDispSetSub(int pl);
/* classic_inv_tamainit2 is called without a prototype (implicit int, defined
   later as void): the call then sets v0, which keeps the store before it
   after the ra save as in the original. */
void classic_game_stageinit(void)
{
	gamestart_wait = 2;
	gcnt_28F36C = 0;
	gcnttmp[nowplay] = 0;
	deadsw = 0;
	menusw = 0;
	classic_inv_tamainit2();
	if (nowplay == 0) {
		D_0039AEC4 = 0;
		memset((void *)ptexdis1[0]->buf, 0, 0x10000);
		spr_boxfill((int)ptexdis1[0]->buf, 0, 240, 224, 1, 2);
	} else {
		D_0039AEC8 = 0;
		memset((void *)ptexdis2[0]->buf, 0, 0x10000);
		spr_boxfill((int)ptexdis2[0]->buf, 0, 240, 224, 1, 2);
	}
	memset((void *)ptexdis1[1]->buf, 0, 0x10000);
	memset((void *)ptexdis2[1]->buf, 0, 0x10000);
	classic_inv_init_pos_sub(nowplay);
	enemy_shottype[nowplay] = 0;
	shotwait = 2;
	hiscoreentry = -1;
	play2flg = 0;
	demo3flg = 0;
	SprAllDispSetSub(nowplay);
	ufocnt_28EF9C[0] = 0;
	ufocnt_28EF9C[1] = 0;
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", main_classicinv);

typedef struct { int f0, f4; int score[5]; char name[5][9]; } HSSAVE;
extern HSSAVE save_data_hs __asm__("save_data");
void HiScoreSort(void)
{
	int sc[8];
	int fl[8];
	char name[6][9];
	char tmp[9];
	int i, j, k, t;

	fl[0] = 0;
	fl[1] = 0;
	fl[2] = 0;
	fl[3] = 0;
	fl[4] = 0;
	fl[5] = 0;
	if (nowplay == 0)
		sc[0] = classicwork_i[0];
	else
		sc[0] = classicwork_i[1];
	fl[0] = 1;
	__builtin_memset(name[0], 0, 9);
	for (i = 5; i > 0; i--) {
		sc[i] = save_data_hs.score[5 - i];
		__builtin_memcpy(name[i], save_data_hs.name[5 - i], 9);
	}
	for (i = 0; i < 5; i++) {
		for (j = 6; j > i; j--) {
			if (sc[j] < sc[j - 1]) {
				t = sc[j];
				sc[j] = sc[j - 1];
				sc[j - 1] = t;
				t = fl[j];
				fl[j] = fl[j - 1];
				fl[j - 1] = t;
				__builtin_memcpy(tmp, name[j], 9);
				__builtin_memcpy(name[j], name[j - 1], 9);
				__builtin_memcpy(name[j - 1], tmp, 9);
			}
		}
		for (k = 0; k < 6; k++)
			;
	}
	for (i = 0; i < 6; i++)
		;
	for (i = 0; i < 5; i++) {
		save_data_hs.score[i] = sc[5 - i];
		__builtin_memcpy(save_data_hs.name[i], name[5 - i], 9);
	}
	for (i = 0; i < 5; i++) {
		if (fl[5 - i]) {
			hiscoreentry = i;
			return;
		}
	}
}

void ScoreAddInit(int a, int b, int c, int d)
{
	u8 *s = (u8 *)&scoredisp;


	*(int *)(s + 0x0) = 1;
	*(int *)(s + 0x4) = d;
	*(int *)(s + 0x10) = c;
	*(int *)(s + 0x8) = a;
	*(int *)(s + 0xC) = b;
	
}

extern char D_0007C05C[];
int sprintf(char *buf, const char *fmt, ...);
void ASC_SetString(char *s, int x, int y);
void ScoreAddDisp(void)
{
	char buf[64];

	if (scoredisp[1]) {
		scoredisp[1]--;
		sprintf(buf, D_0007C05C, scoredisp[4]);
		ASC_SetString(buf, scoredisp[2], scoredisp[3]);
	} else if (scoredisp[0]) {
		scoredisp[0] = 0;
		spr_boxfill((int)ptexdis1[1]->buf, 0, scoredisp[3], 224, 8, 0);
		spr_boxfill((int)ptexdis1[0]->buf, 0, scoredisp[3], 224, 8, 0);
	}
}

typedef struct { int f0, f4, f8, fc; u8 pad[0x24 - 0x10]; int f24, f28, f2c, f30; u8 pad2[0x48 - 0x34]; int f48, f4c; } CLSA_T;
extern CLSA_T classicwork_a __asm__("classicwork");
#define CWA classicwork_a
typedef struct { int v[15]; } SCTBL_T;
extern const SCTBL_T D_0007C1E8;
extern int demo3flg, D_005FB828;
void ScoreAdd(SPR_T *s)
{
	SCTBL_T tbl = D_0007C1E8;
	int ext, add;

	ext = 0;
	if (demo3flg)
		return;
	if (s->f14 == 0) {
		if (s->f10 == 1)
			CWA.f0 += 30;
		else if (s->f10 == 2 || s->f10 == 3)
			CWA.f0 += 20;
		else if (s->f10 == 4 || s->f10 == 5)
			CWA.f0 += 10;
		else if (s->f10 == 6) {
			se_start(3);
			se_start(6);
			add = tbl.v[CWA.f2c % 15];
			CWA.f24 = add;
			CWA.f0 += add;
		}
	} else if (s->f14 == 1) {
		if (s->f10 == 1)
			CWA.f4 += 30;
		else if (s->f10 == 2 || s->f10 == 3)
			CWA.f4 += 20;
		else if (s->f10 == 4 || s->f10 == 5)
			CWA.f4 += 10;
		else if (s->f10 == 6) {
			se_start(3);
			se_start(6);
			add = tbl.v[CWA.f30 % 15];
			CWA.f4 += add;
			CWA.f28 = add;
		}
	}
	if (D_005FB828 == 0)
		ext = 1500;
	else if (D_005FB828 == 1)
		ext = 1000;
	if (nowplay == 0) {
		if (CWA.f0 >= ext && CWA.f8 == 0) {
			CWA.f8 = 1;
			CWA.f48++;
		}
	} else {
		if (CWA.f4 >= ext && CWA.fc == 0) {
			CWA.fc = 1;
			CWA.f4c++;
		}
	}
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", BoxAtari_z);

void ScoreAdd(SPR_T *s);
extern int rt;
int BoxAtari_e(int side, int x, int y, int w, int h)
{
	SPR_T *s;
	int d1, d2, d3, d4;

	for (s = SprHeadGet(); s != NULL; s = SPR_NEXT(s)) {
		if (s->fc != 0 && s->f14 == side) {
		if (s->f10 >= 1 && s->f10 <= 6) {
			d1 = ABS(s->f28 - x);
			d2 = ABS(s->f2c - y);
			d3 = ABS(s->f28 + s->f40 - (x + w));
			d4 = ABS(s->f2c + s->f44 - (y + h));
			if (d1 < s->f40 && d2 < s->f44 && d3 < s->f40 && d4 < s->f44) {
				ScoreAdd(s);
				if (s->f14 == 0) {
					rt = 24;
					s->f14 = 4;
				} else if (s->f14 == 1) {
					rt = 24;
					s->f14 = 5;
				}
				return 1;
			}
		}
		}
	}
	return 0;
}

int VramAtariSub(s8 *buf, int x, int y, int w)
{
	if (x < 0)
		x = 0;
	if (y < 0)
		y = 0;
	return *(buf + x + y * w);
}

int VramAtari(signed char *vram, int x, int y)
{
	return VramAtariSub(vram, x, y, 256);
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", SprMoveTamaSub);

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", SprMoveTamaSub2);

typedef struct SPRT_T { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c; u8 pad[0x84 - 0x40]; int f84; u8 pad2[0x94 - 0x88]; struct SPRT_T *next; } SPRT_T;
void SprMoveTamaSub(int tex, int pl);
void SprMoveTamaSub2(void);
int hato(int cur, int target, int shift);
void SprMoveTama(int mode, int cnt)
{
	SPRT_T *s;
	int tex, pl;

	if (mode == 0) {
		if (nowplay == 0) {
			tex = (int)ptexdis1[screen_sw]->buf;
			pl = 0;
		} else {
			tex = (int)ptexdis2[screen_sw]->buf;
			pl = 1;
		}
		if (SprHeadGet()) {
			for (s = (SPRT_T *)SprHeadGet(); s; s = s->next) {
				if (s->fc) {
					if ((SPRT_T *)ztama[pl].f10 == s || cnt % 3 == 0) {
						s->f28 += s->f38;
						s->f2c += s->f3c;
					}
				}
			}
			SprMoveTamaSub(tex, pl);
		}
	} else if (mode == 1) {
		if (SprHeadGet()) {
			for (s = (SPRT_T *)SprHeadGet(); s; s = s->next) {
				if (s->fc) {
					if ((SPRT_T *)ztama[0].f10 == s) {
						s->f28 += s->f38;
						s->f2c += s->f3c;
						s->f84 = hato(s->f84, 0, 6);
					} else if ((SPRT_T *)ztama[1].f10 == s) {
						s->f28 += s->f38;
						s->f2c += s->f3c;
						s->f84 = hato(s->f84, 0, 6);
					} else if (cnt % 3 == 0) {
						s->f28 += s->f38;
						s->f2c += s->f3c;
					}
				}
			}
			SprMoveTamaSub2();
		}
	}
}

typedef struct SPRM_T { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c; u8 pad[0x94 - 0x60]; struct SPRM_T *next; } SPRM_T;
int classic_inv_enemy_chk(int pl);
void SprMove(void)
{
	SPRM_T *s;
	int tex, pl;

	if (nowplay == 0) {
		tex = (int)ptexdis1[0]->buf;
		pl = 0;
	} else {
		tex = (int)ptexdis2[0]->buf;
		pl = 1;
	}
	for (s = (SPRM_T *)SprHeadGet(); s; s = s->next) {
		if (s->fc) {
			if (s->f28 != s->f30 || s->f2c != s->f34) {
				if (s->f14 == pl) {
					spr_boxfill(tex, s->f30 + s->f50, s->f34 + s->f54, s->f58, s->f5c, 0);
					spr_boxfill(tex, s->f28 + s->f50, s->f2c + s->f54, s->f58, s->f5c, 0);
					if (nowplay == 0) {
						if (rt != 1 && classic_inv_enemy_chk(0) == 1 && (s->f10 == 4 || s->f10 == 5))
							spr_trans(((int *)ptexsrc_28F380)[7], tex, s->f30 + s->f50, s->f34 + s->f54, s->f48 + s->f50, s->f4c + s->f54, s->f58, s->f5c);
					} else if (nowplay == 1) {
						if (rt != 1 && classic_inv_enemy_chk(1) == 1 && (s->f10 == 4 || s->f10 == 5))
							spr_trans(((int *)ptexsrc_28F380)[7], tex, s->f30 + s->f50, s->f34 + s->f54, s->f48 + s->f50, s->f4c + s->f54, s->f58, s->f5c);
					}
					spr_trans(((int *)ptexsrc_28F380)[7], tex, s->f28 + s->f50, s->f2c + s->f54, s->f48 + s->f50, s->f4c + s->f54, s->f58, s->f5c);
					s->f30 = s->f28;
					s->f34 = s->f2c;
				}
			}
		}
	}
}

typedef struct SPRH_T { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c; u8 pad[0x94 - 0x60]; struct SPRH_T *next; } SPRH_T;
typedef struct { u8 pad[0x24]; int f24, f28, f2c, f30; } CLWORK_T;
extern CLWORK_T classicwork;
void SprMoveHitWait(int mode)
{
	SPRH_T *s;
	int tex, a, b;

	if (nowplay == 0) {
		tex = (int)ptexdis1[screen_sw]->buf;
		a = 2;
		b = 4;
	} else {
		tex = (int)ptexdis2[screen_sw]->buf;
		a = 3;
		b = 5;
	}
	for (s = (SPRH_T *)SprHeadGet(); s; s = s->next) {
		if (s->fc) {
			if (s->f14 == b) {
				s->f48 = 0x30;
				s->f4c = 0x20;
				s->f5c = 8;
				s->f58 = 16;
				if (mode >= 2) {
					spr_boxfill(tex, s->f28, s->f2c, 16, 8, 0);
					spr_boxfill(tex, s->f30, s->f34, 16, 8, 0);
					spr_trans(((int *)ptexsrc_28F380)[7], tex, s->f28, s->f2c, 0x30, 0x20, 16, 8);
					if (s->f10 == 6) {
						if (nowplay == 0)
							ScoreAddInit(s->f30, s->f34, classicwork.f24, 30);
						else
							ScoreAddInit(s->f30, s->f34, classicwork.f28, 30);
					}
				} else if (mode == 1) {
					s->f14 = a;
					if (s->f40 == 16) {
						spr_boxfill(tex, s->f28, s->f2c, 16, 8, 0);
						spr_boxfill(tex, s->f30, s->f34, 16, 8, 0);
						continue;
					}
					spr_boxfill(tex, s->f28 - 2, s->f2c, 16, 8, 0);
					spr_boxfill(tex, s->f30 - 2, s->f34, 16, 8, 0);
					s->f30 = s->f28;
					s->f34 = s->f2c;
				}
			}
		}
	}
}

static void SprMoveHitWait2(int x)
{
	int tex;

	if (nowplay == 0)
		tex = (int)ptexdis1[screen_sw]->buf;
	else
		tex = (int)ptexdis2[screen_sw]->buf;
	if (x == 1)
		spr_boxfill(tex, wwx, wwy, wwh, www, 0);
}

void classic_inv_tamainit(void)
{
	ztama[0].f0 = 0;
	ztama[0].f10 = 0;
	ztama[1].f10 = 0;
	ztama[1].f0 = 0;
	etama[0].f0 = 0;
	etama[0].f10 = 0;
	etama[0].fC = -1;
	etama[1].f10 = 0;
	etama[1].f0 = 0;
	etama[1].fC = -1;
	etama[2].f10 = 0;
	etama[2].f0 = 0;
	etama[2].fC = -1;
	etama[3].f10 = 0;
	etama[3].f0 = 0;
	etama[3].fC = -1;
	etama[4].f10 = 0;
	etama[4].f0 = 0;
	etama[4].fC = -1;
	etama[5].f10 = 0;
	etama[5].f0 = 0;
	etama[5].fC = -1;
}

void classic_inv_tamainit2(void)
{
	if (ztama[0].f10)
		SprFree(ztama[0].f10);
	ztama[0].f0 = 0;
	ztama[0].f10 = 0;
	if (ztama[1].f10)
		SprFree(ztama[1].f10);
	ztama[1].f0 = 0;
	ztama[1].f10 = 0;
	if (etama[0].f10)
		SprFree(etama[0].f10);
	etama[0].f0 = 0;
	etama[0].f10 = 0;
	etama[0].fC = -1;
	if (etama[1].f10)
		SprFree(etama[1].f10);
	etama[1].f10 = 0;
	etama[1].f0 = 0;
	etama[1].fC = -1;
	if (etama[2].f10)
		SprFree(etama[2].f10);
	etama[2].f10 = 0;
	etama[2].f0 = 0;
	etama[2].fC = -1;
	if (etama[3].f10)
		SprFree(etama[3].f10);
	etama[3].f10 = 0;
	etama[3].f0 = 0;
	etama[3].fC = -1;
	if (etama[4].f10)
		SprFree(etama[4].f10);
	etama[4].f10 = 0;
	etama[4].f0 = 0;
	etama[4].fC = -1;
	if (etama[5].f10)
		SprFree(etama[5].f10);
	etama[5].f10 = 0;
	etama[5].f0 = 0;
	etama[5].fC = -1;
}

typedef struct { u8 pad[0x30]; int x, y; u8 pad2[0x50 - 0x38]; int ox, oy, w, h; } SPRBOX_T;
void classic_inv_tamafree(int tex)
{
	int i;
	SPRBOX_T *p;

	if (ztama[0].f10) {
		p = ztama[0].f10;
		spr_boxfill(tex, p->x + p->ox, p->y + p->oy, p->w, p->h, 0);
		SprFree(ztama[0].f10);
		ztama[0].f0 = 0;
		ztama[0].f10 = 0;
	}
	if (ztama[1].f10) {
		p = ztama[1].f10;
		spr_boxfill(tex, p->x + p->ox, p->y + p->oy, p->w, p->h, 0);
		SprFree(ztama[1].f10);
		ztama[1].f10 = 0;
		ztama[1].f0 = 0;
	}
	for (i = 0; i < 3; i++) {
		if (etama[i].f10) {
			p = etama[i].f10;
			spr_boxfill(tex, p->x + p->ox, p->y + p->oy, p->w, p->h, 0);
			SprFree(etama[i].f10);
			etama[i].f10 = 0;
			etama[i].f0 = 0;
			etama[i].fC = -1;
		}
	}
	for (i = 0; i < 3; i++) {
		if (etama[i + 3].f10) {
			p = etama[i + 3].f10;
			spr_boxfill(tex, p->x + p->ox, p->y + p->oy, p->w, p->h, 0);
			SprFree(etama[i + 3].f10);
			etama[i + 3].f10 = 0;
			etama[i + 3].f0 = 0;
			etama[i + 3].fC = -1;
		}
	}
}

typedef struct { int f0, f4, f8, fc, f10, f14; u8 pad[0x40 - 0x18]; int f40, f44; u8 pad2[0x58 - 0x48]; int f58, f5c; } SPRI_T;
extern int enemove_c_1p, enemove_c_2p, enemove_c_bgm, enemove_c_bgm_wait, enemove_v_1p, enemove_v_2p;
static __inline__ void spr_set(SPR_T **p, int type, int k, int w, int h)
{
	SPRI_T *s = (SPRI_T *)SprAlloc(type);
	*p = (SPR_T *)s;
	s->f14 = k;
	s->f40 = w;
	s->f44 = h;
	s->f58 = w;
	s->f5c = h;
}
void classic_inv_init(void)
{
	SPRI_T *s;
	int i, j, n;

	{
		SPRI_T *t = (SPRI_T *)SprAlloc(8);
		spr[0] = (SPR_T *)t;
		t->f14 = 2;
		t->f40 = 16;
		t->f44 = 8;
		t->f58 = 16;
		t->f5c = 8;
	}
	n = 1;
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 11; j++) {
			s = (SPRI_T *)SprAlloc(i + 1);
			s->f4 = i * 11 + j;
			spr[n] = (SPR_T *)s;
			s->f14 = 0;
			if (i == 0) {
				s->f40 = 8;
				s->f44 = 8;
				s->f58 = 8;
				s->f5c = 8;
			} else if (i == 1) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 13;
				s->f5c = 8;
			} else if (i == 2) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 13;
				s->f5c = 8;
			} else if (i == 3) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 14;
				s->f5c = 8;
			} else if (i == 4) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 14;
				s->f5c = 8;
			}
			n++;
		}
	}
	spr_set(&spr[n++], 6, 2, 16, 8);
	spr_set(&spr[n++], 10, 0, 24, 16);
	spr_set(&spr[n++], 10, 0, 24, 16);
	spr_set(&spr[n++], 10, 0, 24, 16);
	spr_set(&spr[n++], 10, 0, 24, 16);
	spr_set(&spr[n++], 8, 3, 16, 8);
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 11; j++) {
			s = (SPRI_T *)SprAlloc(i + 1);
			s->f4 = i * 11 + j;
			spr[n] = (SPR_T *)s;
			s->f14 = 1;
			if (i == 0) {
				s->f40 = 8;
				s->f44 = 8;
				s->f58 = 8;
				s->f5c = 8;
			} else if (i == 1) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 13;
				s->f5c = 8;
			} else if (i == 2) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 13;
				s->f5c = 8;
			} else if (i == 3) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 14;
				s->f5c = 8;
			} else if (i == 4) {
				s->f40 = 16;
				s->f44 = 8;
				s->f58 = 14;
				s->f5c = 8;
			}
			n++;
		}
	}
	spr_set(&spr[n++], 6, 3, 16, 8);
	spr_set(&spr[n++], 10, 1, 24, 16);
	spr_set(&spr[n++], 10, 1, 24, 16);
	spr_set(&spr[n++], 10, 1, 24, 16);
	spr_set(&spr[n++], 10, 1, 24, 16);
	enemove_c_1p = 55;
	enemove_c_2p = 62;
	enemove_c_bgm = 0;
	enemove_c_bgm_wait = 0;
	enemove_v_1p = 0;
	enemove_v_2p = 0;
	classic_inv_tamainit();
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", classic_inv_init_pos_sub);

#ifndef NULL
#define NULL ((void *)0)
#endif

void classic_inv_init_pos(void) {
    classic_inv_init_pos_sub(0);
    classic_inv_init_pos_sub(1);
}

extern int enemove_c_1p, enemove_c_2p;
int classic_inv_ready(void)
{
	int ret = 0;

	if (gcnt_28F36C >= 7) {
		if (nowplay == 0) {
			spr[enemove_c_1p]->f14 = 0;
			spr[enemove_c_1p]->f30++;
			enemove_c_1p--;
			if (enemove_c_1p <= 0) {
				ret = 1;
				enemove_c_1p = 55;
			}
		} else {
			spr[enemove_c_2p]->f14 = 1;
			spr[enemove_c_2p]->f30++;
			enemove_c_2p--;
			if (enemove_c_2p < 62) {
				enemove_c_2p = 116;
				ret = 1;
			}
		}
	}
	return ret;
}

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C05C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C060);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C080);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C08C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C098);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0A4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0B0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0BC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0D4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0D8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0DC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0E4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0EC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C0F4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C100);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C10C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C110);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C11C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C12C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C13C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C14C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C15C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C170);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C184);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C198);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C1AC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C1C0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C1D4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C1E8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C224);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C250);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C264);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C278);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C28C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C2A0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C2B4);

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", classic_inv_score);

extern int enemove_v_1p, enemove_v_2p;
int classic_inv_movechk(int start, int end)
{
	int i, side = 0, sub = 0, ret = 0;
	SPR_T *s;

	if (start == 1)
		sub = enemove_v_1p & 15;
	else if (start == 62) {
		side = 1;
		sub = enemove_v_2p & 15;
	}
	for (i = start; i < end; i++) {
		s = spr[i];
		if (s->f14 != side)
			continue;
		if (s->f2c + s->f44 >= 208) {
			ret = 3;
			continue;
		}
		if (sub == 0) {
			if (s->f28 + s->f40 >= 216) {
				if (ret != 3)
					ret = 1;
			}
		} else if (sub == 1) {
			if (s->f28 < 9) {
				if (ret != 3)
					ret = 2;
			}
		}
	}
	return ret;
}

typedef struct { int f[0x80 / 4]; } SPRW_T;
void se_start(int no);
void *SprAlloc(int pri);
void classic_inv_shotsub(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j)
{
	SPRW_T *s, *t;

	if (ztama[b].f0 != 0 || ztama[b].f10 != 0)
		return;
	se_start(2);
	s = SprAlloc(c);
	ztama[b].f10 = s;
	s->f[0x8 / 4] = a;
	if (b == 0)
		classicwork.f2c++;
	else
		classicwork.f30++;
	t = ztama[b].f10;
	t->f[0x28 / 4] = d;
	t->f[0xC / 4] |= 2;
	t->f[0x2C / 4] = e;
	t->f[0x38 / 4] = f;
	t->f[0x3C / 4] = g;
	t->f[0x14 / 4] = b;
	t->f[0x78 / 4] = 0;
	t->f[0x40 / 4] = 8;
	t->f[0x44 / 4] = 8;
	t->f[0x48 / 4] = h;
	t->f[0x4C / 4] = i;
	if (j) {
		t->f[0x5C / 4] = 1;
		t->f[0x54 / 4] = 3;
		t->f[0x58 / 4] = 6;
		t->f[0x50 / 4] = 0;
	} else {
		t->f[0x5C / 4] = 6;
		t->f[0x50 / 4] = 3;
		t->f[0x58 / 4] = 1;
		t->f[0x54 / 4] = 0;
	}
	((SPRW_T *)ztama[b].f10)->f[0x60 / 4] = 100;
	((SPRW_T *)ztama[b].f10)->f[0x64 / 4] = 100;
}

extern int nowplay;
extern int screen_sw;
extern TEXINFO *ptexdis2[];
extern int wwx, wwy, wwh, www;
void classic_inv_shotsub(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);
void classic_inv_shot(int a, int b, int d, int e, int f, int g, int h, int i, int j)
{
	classic_inv_shotsub(a, b, 9, d, e, f, g, h, i, j);
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", classic_inv_eshot);

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", classic_inv_main);

typedef struct { u8 b[0x10000]; } BLK64K;
typedef struct { u8 pad0[0x10]; int f10; u8 pad14[0x24]; int f38, f3c, f40, f44; } CLD_T;
extern CLD_T classicwork_d __asm__("classicwork");
extern TEXINFO *systex[];
extern int sys_screen[];
extern int sysdispflg, sysdrawflg;
extern int D_0028EFA8;
int sprite_set(int tex, int x, int y, int w, int h, int u, int v, int sw, int sh, int a9, int a10, int r, int g, int b, int a, int pri, int mode, int a17, int alpha);
void classic_inv_draw(int flags)
{
	int tex;
	int i;
	int ty;
	CLD_T *c;

	/* STAND-IN: __builtin_expect raises the arm frequency so tex outranks the classicwork hi part in global alloc (tex s2, hi s3 as orig) */
	if (__builtin_expect(nowplay == 0, 1)) {
		*(BLK64K *)systex[sysdrawflg]->buf = *(BLK64K *)ptexdis1[0]->buf;
		tex = sys_screen[sysdispflg];
		sysdispflg = (sysdispflg + 1) & 1;
		sysdrawflg = (sysdrawflg + 1) & 1;
	} else if (nowplay == 1) {
		*(BLK64K *)systex[sysdrawflg]->buf = *(BLK64K *)ptexdis2[0]->buf;
		tex = sys_screen[sysdispflg];
		sysdispflg = (sysdispflg + 1) & 1;
		sysdrawflg = (sysdrawflg + 1) & 1;
	}
	c = &classicwork_d;
	if (c->f10 == 0) {
		c->f38 = hato(c->f38, 0x80, 2);
		c->f3c = hato(c->f3c, 8, 2);
		c->f40 = hato(c->f40, 0x64, 2);
	} else {
		c->f38 = hato(c->f38, 0, 2);
		c->f3c = hato(c->f3c, 0, 2);
		c->f40 = hato(c->f40, 0xD6, 2);
	}
	c->f44 = hato(c->f44, 0x64, 2);
	if (flags & 1)
		sprite_set(tex, c->f38, c->f3c, 0xE0, 0x100, 0, 0, c->f40, c->f44, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 1, 2, 0, 0xFF);
	if (flags & 2)
		sprite_set(D_0028EFA8, c->f38, c->f3c, 0xE0, 0x100, 0, 0, c->f40, c->f44, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0x64, 2, 1, 0xFF);
	ty = classicwork_d.f10 == 0 ? 0xE0 : 0x1E0;
	for (i = 0; i < 0x80; i++)
		poly_set(classicwork_d.f38, i * 2, ty, 1, 0, 0x10, 0x10, 0x10, 0x30, 0x10, 0x10, 0x10, 0x30, 0x10, 0x10, 0x10, 0x30, 0x10, 0x10, 0x10, 0x30, 2, 2, 1, 0xFF);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int classic_inv_enemy_chk(int arg0) {
    int temp_v0;
    int var_a0;
    int var_v1;

    temp_v0 = SprHeadGet();
    var_v1 = temp_v0;
    var_a0 = 0;
    if (temp_v0 != 0) {
        do {
            if (M2C_FIELD(var_v1, int *, 0xC) != 0) {
                if (M2C_FIELD(var_v1, int *, 0x14) == arg0) {
                    var_a0 += (unsigned int) (M2C_FIELD(var_v1, int *, 0x10) - 1) < 5U;
                }
            }
            var_v1 = M2C_FIELD(var_v1, int *, 0x94);
        } while (var_v1 != 0);
    }
    return var_a0;
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", classic_inv_enemyshot);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C34C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C38C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C3CC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C3D0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C3E4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C3EC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C3FC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C414);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C418);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C420);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C428);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C430);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C438);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C444);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C450);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C45C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C460);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C464);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C46C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C474);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C47C);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C488);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C494);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4A0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4A4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4A8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4B0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4B8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4C0);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4CC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4D8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4E4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4E8);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4EC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4F4);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C4FC);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C504);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C510);

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C51C);

extern int demoa, demob;
extern char D_0007C3CC[], D_0007C3D0[], D_0007C3E4[], D_0007C3EC[], D_0007C3FC[];
extern char D_0007C414[], D_0007C418[], D_0007C420[], D_0007C428[], D_0007C430[], D_0007C438[], D_0007C444[], D_0007C450[];
extern char D_0007C45C[], D_0007C460[], D_0007C464[], D_0007C46C[], D_0007C474[], D_0007C47C[], D_0007C488[], D_0007C494[];
extern char D_0007C4A0[], D_0007C4A4[], D_0007C4A8[], D_0007C4B0[], D_0007C4B8[], D_0007C4C0[], D_0007C4CC[], D_0007C4D8[];
extern char D_0007C4E4[], D_0007C4E8[], D_0007C4EC[], D_0007C4F4[], D_0007C4FC[], D_0007C504[], D_0007C510[], D_0007C51C[];
void classic_inv_demo_mojisub(void)
{
	switch (demob) {
	case 0:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa > 60) {
			demoa = 0;
			demob++;
		} else if (demoa > 30)
			ASC_SetString(D_0007C3D0, 0x24, 0xE0);
		break;
	case 1:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 2:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 3:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 4:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C414, 0x50, 0x80);
		else if (demoa < 15)
			ASC_SetString(D_0007C418, 0x50, 0x80);
		else if (demoa < 20)
			ASC_SetString(D_0007C420, 0x50, 0x80);
		else if (demoa < 25)
			ASC_SetString(D_0007C428, 0x50, 0x80);
		else if (demoa < 30)
			ASC_SetString(D_0007C430, 0x50, 0x80);
		else if (demoa < 35)
			ASC_SetString(D_0007C438, 0x50, 0x80);
		else if (demoa < 40)
			ASC_SetString(D_0007C444, 0x50, 0x80);
		else if (demoa < 45)
			ASC_SetString(D_0007C450, 0x50, 0x80);
		else if (demoa < 55) {
			ASC_SetString(D_0007C450, 0x50, 0x80);
			demoa = 0;
			demob++;
		}
		break;
	case 5:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C45C, 0x50, 0x90);
		else if (demoa < 15)
			ASC_SetString(D_0007C460, 0x50, 0x90);
		else if (demoa < 20)
			ASC_SetString(D_0007C464, 0x50, 0x90);
		else if (demoa < 25)
			ASC_SetString(D_0007C46C, 0x50, 0x90);
		else if (demoa < 30)
			ASC_SetString(D_0007C474, 0x50, 0x90);
		else if (demoa < 35)
			ASC_SetString(D_0007C47C, 0x50, 0x90);
		else if (demoa < 40)
			ASC_SetString(D_0007C488, 0x50, 0x90);
		else if (demoa < 45)
			ASC_SetString(D_0007C494, 0x50, 0x90);
		else if (demoa < 55) {
			ASC_SetString(D_0007C494, 0x50, 0x90);
			demoa = 0;
			demob++;
		}
		break;
	case 6:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C4A0, 0x50, 0xA0);
		else if (demoa < 15)
			ASC_SetString(D_0007C4A4, 0x50, 0xA0);
		else if (demoa < 20)
			ASC_SetString(D_0007C4A8, 0x50, 0xA0);
		else if (demoa < 25)
			ASC_SetString(D_0007C4B0, 0x50, 0xA0);
		else if (demoa < 30)
			ASC_SetString(D_0007C4B8, 0x50, 0xA0);
		else if (demoa < 35)
			ASC_SetString(D_0007C4C0, 0x50, 0xA0);
		else if (demoa < 40)
			ASC_SetString(D_0007C4CC, 0x50, 0xA0);
		else if (demoa < 45)
			ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		else if (demoa < 55) {
			ASC_SetString(D_0007C4D8, 0x50, 0xA0);
			demoa = 0;
			demob++;
		}
		break;
	case 7:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C4E4, 0x50, 0xB0);
		else if (demoa < 15)
			ASC_SetString(D_0007C4E8, 0x50, 0xB0);
		else if (demoa < 20)
			ASC_SetString(D_0007C4EC, 0x50, 0xB0);
		else if (demoa < 25)
			ASC_SetString(D_0007C4F4, 0x50, 0xB0);
		else if (demoa < 30)
			ASC_SetString(D_0007C4FC, 0x50, 0xB0);
		else if (demoa < 35)
			ASC_SetString(D_0007C504, 0x50, 0xB0);
		else if (demoa < 40)
			ASC_SetString(D_0007C510, 0x50, 0xB0);
		else if (demoa < 45)
			ASC_SetString(D_0007C51C, 0x50, 0xB0);
		else if (demoa < 55) {
			ASC_SetString(D_0007C51C, 0x50, 0xB0);
			demoa = 0;
			demob++;
		}
		break;
	default:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C450, 0x50, 0x80);
		ASC_SetString(D_0007C494, 0x50, 0x90);
		ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		ASC_SetString(D_0007C51C, 0x50, 0xB0);
		break;
	}
	demoa++;
}

INCLUDE_RODATA("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_shima", D_0007C548);

extern int demoa, demob, democ;
extern char D_0007C548[];
extern char D_0007C3CC[], D_0007C3D0[], D_0007C3E4[], D_0007C3EC[], D_0007C3FC[];
extern char D_0007C414[], D_0007C418[], D_0007C420[], D_0007C428[], D_0007C430[], D_0007C438[], D_0007C444[], D_0007C450[];
extern char D_0007C45C[], D_0007C460[], D_0007C464[], D_0007C46C[], D_0007C474[], D_0007C47C[], D_0007C488[], D_0007C494[];
extern char D_0007C4A0[], D_0007C4A4[], D_0007C4A8[], D_0007C4B0[], D_0007C4B8[], D_0007C4C0[], D_0007C4CC[], D_0007C4D8[];
extern char D_0007C4E4[], D_0007C4E8[], D_0007C4EC[], D_0007C4F4[], D_0007C4FC[], D_0007C504[], D_0007C510[], D_0007C51C[];
void classic_inv_demo_mojisub2(void)
{
	char buf[64];	/* STAND-IN: unused 64-byte local (orig frame 0x60) */

	switch (demob) {
	case 0:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa > 60) {
			demoa = 0;
			demob++;
		} else if (demoa > 30)
			ASC_SetString(D_0007C3D0, 0x24, 0xE0);
		break;
	case 1:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 2:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 3:
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		if (demoa > 15) {
			demoa = 0;
			demob++;
		}
		break;
	case 4:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C414, 0x50, 0x80);
		else if (demoa < 15)
			ASC_SetString(D_0007C418, 0x50, 0x80);
		else if (demoa < 20)
			ASC_SetString(D_0007C420, 0x50, 0x80);
		else if (demoa < 25)
			ASC_SetString(D_0007C428, 0x50, 0x80);
		else if (demoa < 30)
			ASC_SetString(D_0007C430, 0x50, 0x80);
		else if (demoa < 35)
			ASC_SetString(D_0007C438, 0x50, 0x80);
		else if (demoa < 40)
			ASC_SetString(D_0007C444, 0x50, 0x80);
		else if (demoa < 45)
			ASC_SetString(D_0007C450, 0x50, 0x80);
		else if (demoa < 55) {
			ASC_SetString(D_0007C450, 0x50, 0x80);
			demoa = 0;
			demob++;
		}
		break;
	case 5:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C45C, 0x50, 0x90);
		else if (demoa < 15)
			ASC_SetString(D_0007C460, 0x50, 0x90);
		else if (demoa < 20)
			ASC_SetString(D_0007C464, 0x50, 0x90);
		else if (demoa < 25)
			ASC_SetString(D_0007C46C, 0x50, 0x90);
		else if (demoa < 30)
			ASC_SetString(D_0007C474, 0x50, 0x90);
		else if (demoa < 35)
			ASC_SetString(D_0007C47C, 0x50, 0x90);
		else if (demoa < 40)
			ASC_SetString(D_0007C488, 0x50, 0x90);
		else if (demoa < 45)
			ASC_SetString(D_0007C494, 0x50, 0x90);
		else if (demoa < 55) {
			ASC_SetString(D_0007C494, 0x50, 0x90);
			demoa = 0;
			demob++;
		}
		break;
	case 6:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C4A0, 0x50, 0xA0);
		else if (demoa < 15)
			ASC_SetString(D_0007C4A4, 0x50, 0xA0);
		else if (demoa < 20)
			ASC_SetString(D_0007C4A8, 0x50, 0xA0);
		else if (demoa < 25)
			ASC_SetString(D_0007C4B0, 0x50, 0xA0);
		else if (demoa < 30)
			ASC_SetString(D_0007C4B8, 0x50, 0xA0);
		else if (demoa < 35)
			ASC_SetString(D_0007C4C0, 0x50, 0xA0);
		else if (demoa < 40)
			ASC_SetString(D_0007C4CC, 0x50, 0xA0);
		else if (demoa < 45)
			ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		else if (demoa < 55) {
			ASC_SetString(D_0007C4D8, 0x50, 0xA0);
			demoa = 0;
			demob++;
		}
		break;
	case 7:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C3CC, 0x50, 0x80);
		ASC_SetString(D_0007C3CC, 0x50, 0x90);
		ASC_SetString(D_0007C3CC, 0x50, 0xA0);
		ASC_SetString(D_0007C3CC, 0x50, 0xB0);
		if (demoa < 10)
			ASC_SetString(D_0007C4E4, 0x50, 0xB0);
		else if (demoa < 15)
			ASC_SetString(D_0007C4E8, 0x50, 0xB0);
		else if (demoa < 20)
			ASC_SetString(D_0007C4EC, 0x50, 0xB0);
		else if (demoa < 25)
			ASC_SetString(D_0007C4F4, 0x50, 0xB0);
		else if (demoa < 30)
			ASC_SetString(D_0007C4FC, 0x50, 0xB0);
		else if (demoa < 35)
			ASC_SetString(D_0007C504, 0x50, 0xB0);
		else if (demoa < 40)
			ASC_SetString(D_0007C510, 0x50, 0xB0);
		else if (demoa < 45)
			ASC_SetString(D_0007C51C, 0x50, 0xB0);
		else if (demoa < 55) {
			ASC_SetString(D_0007C51C, 0x50, 0xB0);
			democ = 240;
			demob++;
			demoa = 0;
		}
		break;
	case 8:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, 0x78, 0x37, 0x60, 0x30, 8, 8);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C450, 0x50, 0x80);
		ASC_SetString(D_0007C494, 0x50, 0x90);
		ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		ASC_SetString(D_0007C51C, 0x50, 0xB0);
		spr_boxfill((int)ptexdis1[0]->buf, democ, 0x37, 8, 8, 0);
		if (!(demoa & 1))
			democ--;
		if (democ & 1)
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 0, 0, 8, 8);
		else
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 8, 0, 8, 8);
		if (democ <= 120) {
			democ = 120;
			demob++;
		}
		break;
	case 9:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C450, 0x50, 0x80);
		ASC_SetString(D_0007C494, 0x50, 0x90);
		ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		ASC_SetString(D_0007C51C, 0x50, 0xB0);
		spr_boxfill((int)ptexdis1[0]->buf, democ, 0x37, 0x10, 8, 0);
		if (!(demoa & 1))
			democ++;
		if (democ & 1)
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 0x60, 0x20, 0x10, 8);
		else
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 0x60, 0x28, 0x10, 8);
		if (democ >= 241) {
			democ = 240;
			demob++;
		}
		break;
	case 10:
		ASC_SetString(D_0007C548, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C450, 0x50, 0x80);
		ASC_SetString(D_0007C494, 0x50, 0x90);
		ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		ASC_SetString(D_0007C51C, 0x50, 0xB0);
		spr_boxfill((int)ptexdis1[0]->buf, democ, 0x37, 0x10, 8, 0);
		if (!(demoa & 1))
			democ--;
		if (democ & 1)
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 0x70, 0x20, 0x10, 8);
		else
			spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[0]->buf, democ, 0x37, 0x70, 0x28, 0x10, 8);
		if (democ <= 120) {
			democ = 120;
			demob++;
			demoa = 0;
		}
		break;
	case 11:
		if (demoa > 30) {
			spr_boxfill((int)ptexdis1[0]->buf, democ, 0x77, 0x37, 0x10, 8);
			spr_boxfill((int)ptexdis1[0]->buf, democ, 0x37, 0x10, 8, 0);
			demob++;
		}
		break;
	default:
		ASC_SetString(D_0007C3E4, 0x60, 0x38);
		ASC_SetString(D_0007C3EC, 0x38, 0x50);
		ASC_SetString(D_0007C3FC, 0x20, 0x70);
		ASC_SetString(D_0007C450, 0x50, 0x80);
		ASC_SetString(D_0007C494, 0x50, 0x90);
		ASC_SetString(D_0007C4D8, 0x50, 0xA0);
		ASC_SetString(D_0007C51C, 0x50, 0xB0);
		break;
	}
	demoa++;
}

void classic_inv_demo_mojisub(void);
void classic_inv_demo_mojisub2(void);
void classic_inv_demo_moji(void)
{
	if (demotype == 0)
		classic_inv_demo_mojisub();
	else if (demotype == 1)
		classic_inv_demo_mojisub2();
	spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[screen_sw]->buf, 62, 128, 0, 56, 16, 8);
	spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[screen_sw]->buf, 66, 144, 0, 0, 8, 8);
	spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[screen_sw]->buf, 62, 160, 0, 24, 16, 8);
	spr_trans(((int *)ptexsrc_28F380)[7], (int)ptexdis1[screen_sw]->buf, 62, 176, 32, 8, 16, 8);
}

void classic_inv_demo2_moji2(int type)
{
	switch (demob) {
	case 0:
		if (demoa > 60) {
			demoa = 0;
			demob++;
		} else if (demoa > 30)
			ASC_SetString(D_0007C3D0, 0x24, 0xE0);
		break;
	case 1:
		if (type == 0) {
			if (demoa < 10)
				ASC_SetString("I", 0x40, 0x68);
			else if (demoa < 15)
				ASC_SetString("IN", 0x40, 0x68);
			else if (demoa < 20)
				ASC_SetString("INS", 0x40, 0x68);
			else if (demoa < 25)
				ASC_SetString("INSE", 0x40, 0x68);
			else if (demoa < 30)
				ASC_SetString("INSER", 0x40, 0x68);
			else if (demoa < 35)
				ASC_SetString("INSERT", 0x40, 0x68);
			else if (demoa < 40)
				ASC_SetString("INSERT  C", 0x40, 0x68);
			else if (demoa < 45)
				ASC_SetString("INSERT  CO", 0x40, 0x68);
			else if (demoa < 50)
				ASC_SetString("INSERT  COI", 0x40, 0x68);
			else if (demoa < 55)
				ASC_SetString("INSERT  COIN", 0x40, 0x68);
			else if (demoa < 65) {
				ASC_SetString("INSERT  COIN", 0x40, 0x68);
				demoa = 0;
				demob++;
			}
		} else {
			if (demoa < 10)
				ASC_SetString("I", 0x40, 0x68);
			else if (demoa < 15)
				ASC_SetString("IN", 0x40, 0x68);
			else if (demoa < 20)
				ASC_SetString("INS", 0x40, 0x68);
			else if (demoa < 25)
				ASC_SetString("INSE", 0x40, 0x68);
			else if (demoa < 30)
				ASC_SetString("INSER", 0x40, 0x68);
			else if (demoa < 35)
				ASC_SetString("INSERT", 0x40, 0x68);
			else if (demoa < 40)
				ASC_SetString("INSERT C", 0x40, 0x68);
			else if (demoa < 45)
				ASC_SetString("INSERT CC", 0x40, 0x68);
			else if (demoa < 50)
				ASC_SetString("INSERT CCO", 0x40, 0x68);
			else if (demoa < 55)
				ASC_SetString("INSERT CCOI", 0x40, 0x68);
			else if (demoa < 60)
				ASC_SetString("INSERT CCOIN", 0x40, 0x68);
			else if (demoa < 70) {
				ASC_SetString("INSERT CCOIN", 0x40, 0x68);
				demoa = 0;
				demob++;
			}
		}
		break;
	case 2:
		if (type == 0)
			ASC_SetString("INSERT  COIN", 0x40, 0x68);
		else
			ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		if (demoa < 10)
			ASC_SetString("<", 0x30, 0x88);
		else if (demoa < 15)
			ASC_SetString("<1", 0x30, 0x88);
		else if (demoa < 20)
			ASC_SetString("<1 O", 0x30, 0x88);
		else if (demoa < 25)
			ASC_SetString("<1 OR", 0x30, 0x88);
		else if (demoa < 30)
			ASC_SetString("<1 OR 2", 0x30, 0x88);
		else if (demoa < 35)
			ASC_SetString("<1 OR 2 P", 0x30, 0x88);
		else if (demoa < 40)
			ASC_SetString("<1 OR 2 PL", 0x30, 0x88);
		else if (demoa < 45)
			ASC_SetString("<1 OR 2 PLA", 0x30, 0x88);
		else if (demoa < 50)
			ASC_SetString("<1 OR 2 PLAY", 0x30, 0x88);
		else if (demoa < 55)
			ASC_SetString("<1 OR 2 PLAYE", 0x30, 0x88);
		else if (demoa < 60)
			ASC_SetString("<1 OR 2 PLAYER", 0x30, 0x88);
		else if (demoa < 65)
			ASC_SetString("<1 OR 2 PLAYERS", 0x30, 0x88);
		else if (demoa < 70)
			ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		else if (demoa < 80) {
			ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
			demoa = 0;
			demob++;
		}
		break;
	case 3:
		if (type == 0)
			ASC_SetString("INSERT  COIN", 0x40, 0x68);
		else
			ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		if (demoa < 10)
			ASC_SetString("*", 0x30, 0xA0);
		else if (demoa < 15)
			ASC_SetString("*1", 0x30, 0xA0);
		else if (demoa < 20)
			ASC_SetString("*1 P", 0x30, 0xA0);
		else if (demoa < 25)
			ASC_SetString("*1 PL", 0x30, 0xA0);
		else if (demoa < 30)
			ASC_SetString("*1 PLA", 0x30, 0xA0);
		else if (demoa < 35)
			ASC_SetString("*1 PLAY", 0x30, 0xA0);
		else if (demoa < 40)
			ASC_SetString("*1 PLAYE", 0x30, 0xA0);
		else if (demoa < 45)
			ASC_SetString("*1 PLAYER", 0x30, 0xA0);
		else if (demoa < 50)
			ASC_SetString("*1 PLAYER  1", 0x30, 0xA0);
		else if (demoa < 55)
			ASC_SetString("*1 PLAYER  1 C", 0x30, 0xA0);
		else if (demoa < 60)
			ASC_SetString("*1 PLAYER  1 CO", 0x30, 0xA0);
		else if (demoa < 65)
			ASC_SetString("*1 PLAYER  1 COI", 0x30, 0xA0);
		else if (demoa < 70)
			ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		else if (demoa < 80) {
			ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
			demoa = 0;
			demob++;
		}
		break;
	case 4:
		if (type == 0)
			ASC_SetString("INSERT  COIN", 0x40, 0x68);
		else
			ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		if (demoa < 10)
			ASC_SetString("*", 0x30, 0xB8);
		else if (demoa < 15)
			ASC_SetString("*2", 0x30, 0xB8);
		else if (demoa < 20)
			ASC_SetString("*2 P", 0x30, 0xB8);
		else if (demoa < 25)
			ASC_SetString("*2 PL", 0x30, 0xB8);
		else if (demoa < 30)
			ASC_SetString("*2 PLA", 0x30, 0xB8);
		else if (demoa < 35)
			ASC_SetString("*2 PLAY", 0x30, 0xB8);
		else if (demoa < 40)
			ASC_SetString("*2 PLAYE", 0x30, 0xB8);
		else if (demoa < 45)
			ASC_SetString("*2 PLAYER", 0x30, 0xB8);
		else if (demoa < 50)
			ASC_SetString("*2 PLAYERS", 0x30, 0xB8);
		else if (demoa < 55)
			ASC_SetString("*2 PLAYERS 2", 0x30, 0xB8);
		else if (demoa < 60)
			ASC_SetString("*2 PLAYERS 2 C", 0x30, 0xB8);
		else if (demoa < 65)
			ASC_SetString("*2 PLAYERS 2 CO", 0x30, 0xB8);
		else if (demoa < 70)
			ASC_SetString("*2 PLAYERS 2 COI", 0x30, 0xB8);
		else if (demoa < 75)
			ASC_SetString("*2 PLAYERS 2 COIN", 0x30, 0xB8);
		else if (demoa < 85) {
			ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
			demoa = 0;
			demob++;
			if (type == 0)
				demob = 255;
			democ = 0;
		}
		break;
	case 5:
		ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
		spr_boxfill((int)ptexdis1[0]->buf, democ, 0x27, 8, 8, 0);
		if (!(demoa & 1))
			democ += 2;
		if (democ & 1)
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, democ, 0x27, 0, 0, 8, 8);
		else
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, democ, 0x27, 8, 0, 8, 8);
		if (democ >= 121) {
			spr_boxfill((int)ptexdis1[0]->buf, democ, 0x27, 8, 8, 0);
			democ = 120;
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, 0x27, 8, 0, 8, 8);
			democ = 60;
			demob++;
		}
		break;
	case 6:
		ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
		spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, 0x27, 0, 0, 8, 8);
		if (--democ == 0) {
			demob++;
			democ = 47;
		}
		break;
	case 7:
		ASC_SetString("INSERT CCOIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
		spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, 0x27, 0, 0, 8, 8);
		spr_boxfill((int)ptexdis1[0]->buf, 0x78, democ, 8, 8, 0);
		democ += 2;
		if (democ & 1)
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, democ, 0x80, 0x20, 8, 8);
		else
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, democ, 0x80, 0x28, 8, 8);
		if (democ >= 105) {
			spr_trans((int)((TEXINFO *)ptexsrc_28F380)->buf, (int)ptexdis1[0]->buf, 0x78, democ - 4, 0x88, 0, 8, 8);
			democ = 30;
			demob++;
		}
		break;
	case 8:
		ASC_SetString("INSERT  COIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
		if (--democ == 0) {
			spr_boxfill((int)ptexdis1[0]->buf, 0x78, 0x64, 0x10, 0x10, 0);
			demob++;
		}
		break;
	default:
		ASC_SetString("INSERT  COIN", 0x40, 0x68);
		ASC_SetString("<1 OR 2 PLAYERS>", 0x30, 0x88);
		ASC_SetString("*1 PLAYER  1 COIN", 0x30, 0xA0);
		ASC_SetString("*2 PLAYERS 2 COINS", 0x30, 0xB8);
		break;
	}
	demoa++;
}

void classic_inv_demo2_moji(void)
{
	if (demotype == 0)
		classic_inv_demo2_moji2(0);
	else if (demotype == 1)
		classic_inv_demo2_moji2(1);
}

int inv_classic_fade(void)
{
	classic_fade_x += 8;
	if (classic_fade_x > 480) {
		classic_fade_x = 480;
		return 1;
	}
	poly_set(D_0039AED0, 8, classic_fade_x, 0x100, 0, 0, 0, 0,
		0x80, 0, 0, 0, 0x80, 0, 0, 0, 0x80, 0, 0, 0, 0x80, 0xFF, 2, 0, 0xFF);
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int inv_classic_gcntget(void) {
    return gcnt_28F36C;
}

void classic_inv_screen_clr(int no, int x, int y, int w, int h)
{
	spr_boxfill((int)ptexdis1[no]->buf, x, y, w, h, 0);
}

void classic_inv_screen_allclr(int no)
{
	classic_inv_screen_clr(no, 0, 0, 256, 256);
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void classic_inv_name_entry_cur(int arg0, int arg1) {
    spr_trans(M2C_FIELD(ptexsrc_28F380, int *, 0x1C), M2C_FIELD(D_0028F38C, int *, 0x1C), arg0, arg1, 0xB8, 0x28, 8, 8);
}

void classic_inv_name_entry_cur_erase(int x, int y)
{
	spr_boxfill(((int *)D_0028F38C)[7], x, y, 8, 8, 0);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *memset(void *s, int c, unsigned int n);

void classic_inv_expsys_init(void) {
    memset(&sexp, 0, 0x140U);
}

void classic_inv_expsys_setsub(int a, int b, int c, int d, int e, int f, int g)
{
	int i;
	SEXP_T *p = (SEXP_T *)&sexp;

	for (i = 0; i < 10; i++, p++) {
		if (p->f0 == 0) {
			if (nowplay == 0)
				p->f4 = (int)ptexdis1[0]->buf;
			else
				p->f4 = (int)ptexdis2[0]->buf;
			p->f8 = g;
			p->f0 = f;
			p->fC = a;
			p->f10 = b;
			p->f14 = c;
			p->f18 = d;
			p->f1C = e;
			return;
		}
	}
}

void classic_inv_expsys_set(int a, int b, int c, int d, int e, int f)
{
	classic_inv_expsys_setsub(a, b, c, d, e, f, 0);
}

void classic_inv_expsys_set_enemy(int a, int b, int c, int d, int e, int f)
{
	classic_inv_expsys_setsub(a, b, c, d, e, f, 1);
}

extern int *maskbuf;
void spr_boxmask(int tex, int x, int y, int w, int a, int b, int c, int d);
void classic_inv_expsys(void)
{
	int i;
	SEXP_T *p = (SEXP_T *)&sexp;

	for (i = 0; i < 10; i++, p++) {
		if (p->f0 != 0) {
			if (p->f1C) {
				p->f1C--;
			} else {
				switch (p->f0) {
				case 1:
					spr_boxfill(p->f4, p->fC, p->f10, p->f14, p->f18, 0);
					p->f0 = 0;
					break;
				case 2:
					spr_boxmask(maskbuf[7], p->f4, p->fC, p->f10, 16, 16, 256, 256);
					p->f0 = 0;
					break;
				default:
					p->f0 = 0;
					break;
				}
			}
		}
	}
}

int classic_inv_expsys_chksub(int no)
{
	int i;
	int *p = (int *)&sexp;

	for (i = 0; i < 10; i++) {
		if (p[0] != 0 && p[2] == no)
			return 0;
		p += 8;
	}
	return 1;
}
