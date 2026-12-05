/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
extern const float D_0010470C[];
void bxAnmSetFrame(int, float);
void bxAnmSetSpeed(int, float);
void bxAnmSetLoop(int, int);
void bxAnmSetPause(int, int);

void bxAnmSetFrame(int, float);
void bxAnmSetSpeed(int, float);
void bxAnmExec(int);

int cardlistGetSaveID(int);

void *memset(void *, int, unsigned int);
int _TtrFontPutSet_3F420();

typedef struct { unsigned char b[4]; } CardWork4;

typedef struct { unsigned char kind; char pad; unsigned short id; } SortCard;

int saveGetCurrentData(void);
int cardlistGetCardIDFromSaveID(unsigned int arg0);
void consPrintf(const char *fmt, ...);
int _BarPutPosSet(void *arg0);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104148);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104170);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_0010418C);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", Sub_Shop);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001041AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001041B0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001041CC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001041D8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001041E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104208);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104224);

typedef struct { char pad[0x802C]; int anm[32]; } ShopAnmW;

int bxAnmInit(int);
void _AniInfoSet_3CB84(int anm);
void _AniFrameSet(int anm, int frame);
int _ShopAniSet(char *w)
{
	int t1[5][10] = {
		{ 0xE1, 0xF9, 0xFA, 0xFB, 0xFC, 0xFD, 0xFE, 0xFF, 0x100, -1 },
		{ 0xE2, 0x101, 0x102, 0x103, 0x104, 0x105, 0x106, 0x107, 0x108, -1 },
		{ 0xE2, 0x109, 0x10A, 0x10B, 0x10C, 0x10D, 0x10E, 0x10F, 0x110, -1 },
		{ 0xE3, 0x111, 0x112, 0x113, 0x114, 0x115, 0x116, 0x117, 0x118, -1 },
		{ 0x13D, 0x14C, 0x14D, 0x14E, 0x14F, 0x150, 0x151, 0x152, 0x153, -1 }
	};
	int t2[34] = {
		0xE5, 0xE4, 0xED, 0xEE, 0xEF, 0xF0, 0xE6, 0xE7, 0xE8, 0xE9, 0xEA, 0xEB,
		0xEC, 0xF1, 0xF2, 0xF3, 0xF4, 0xF5, 0xF6, 0xF7, 0xF8, 0x121, 0x18D, 0x123,
		0x124, 0x125, 0x126, 0x127, 0x128, 0x129, 0x12A, 0x11F, 0x180, -1
	};
	int t3[43] = {
		0xE5, 0xE4, 0x164, 0x13B, 0x13C, 0xF0, 0x154, 0x155, 0x156, 0x157, 0x158, 0x159,
		0x15A, 0x144, 0x145, 0x146, 0x147, 0x148, 0x149, 0x14A, 0x14B, 0x121, 0x18D, 0x123,
		0x124, 0x125, 0x126, 0x127, 0x128, 0x129, 0x12A, 0x15F, 0x160, 0x161, 0x162, 0x13E,
		0x13F, 0x167, 0x140, 0x141, 0x142, 0x143, -1
	};
	int i, n = 0;
	int k = *(int *)(w + 8);

	w[0x34] = 1;
	w[0x30] = -1;
	w[0x31] = -1;
	w[0x32] = -1;
	w[0x33] = -1;
	w[0x35] = -1;
	w[0x36] = -1;
	w[0x37] = -1;
	w[0x38] = -1;
	w[0x39] = -1;
	*(int *)(w + 0x3C) = 0;
	for (i = 0; t1[k][i] != -1; i++) {
		int r = resGetDatLocal(1, t1[k][i]);
		((ShopAnmW *)w)->anm[n] = bxAnmInit(r);
		_AniInfoSet_3CB84(((ShopAnmW *)w)->anm[n]);
		n++;
	}
	if (*(int *)(w + 8) != 4) {
		for (i = 0; t2[i] != -1; i++) {
			k = t2[i];
			int r = resGetDatLocal(1, k);
			((ShopAnmW *)w)->anm[n] = bxAnmInit(r);
			_AniInfoSet_3CB84(((ShopAnmW *)w)->anm[n]);
			if (k == 0xEE)
				w[0x35] = n;
			else if (k == 0xE5)
				w[0x32] = n;
			else if (k == 0xF0)
				w[0x30] = n;
			else if (k == 0xE6)
				w[0x31] = n;
			else if (k == 0xF1)
				w[0x33] = n;
			else if (k == 0xED)
				w[0x36] = n;
			else if (k == 0x121)
				w[0x37] = n;
			else if (k == 0x123)
				w[0x38] = n;
			else if (k == 0x11F)
				w[0x39] = n;
			n++;
		}
	} else {
		for (i = 0; t3[i] != -1; i++) {
			k = t3[i];
			int r = resGetDatLocal(1, k);
			((ShopAnmW *)w)->anm[n] = bxAnmInit(r);
			_AniInfoSet_3CB84(((ShopAnmW *)w)->anm[n]);
			if (k == 0x13B)
				w[0x35] = n;
			else if (k == 0xE5)
				w[0x32] = n;
			else if (k == 0xF0)
				w[0x30] = n;
			else if (k == 0x154)
				w[0x31] = n;
			else if (k == 0x144)
				w[0x33] = n;
			else if (k == 0x164)
				w[0x36] = n;
			else if (k == 0x121)
				w[0x37] = n;
			else if (k == 0x123)
				w[0x38] = n;
			n++;
		}
	}
	*(int *)(w + 0x3C) = n;
	if (*(int *)(w + 8) == 4) {
		char *sd = (char *)saveGetCurrentData();
		for (i = 0; i < 9; i++)
			_AniFrameSet(*(int *)(w + (w[0x38] + i) * 4 + 0x802C), *(int *)(sd + 0x664));
		for (i = 0; i < 5; i++)
			_TtrFontPutSet_3F420(i + 0x80, sd + i * 0xD0 + 0x254, 0, 0);
	}
	return 0;
}

void _AniInfoSet_3CB84(int anm)
{
	bxAnmSetFrame(anm, 0.0f);
	bxAnmSetSpeed(anm, D_0010470C[1]);
	bxAnmSetLoop(anm, 1);
	bxAnmSetPause(anm, 0);
}

void _AniFrameSet(int anm, int frame)
{
	bxAnmSetFrame(anm, (float)frame);
	bxAnmSetSpeed(anm, 0.0f);
	bxAnmExec(anm);
}

int _ShopCursorInitSet(void *shop, SortCard *list, int card)
{
	int i;
	int id;
	int ret = 0;
	if (card == 0) {
		return 0;
	}
	id = cardlistGetSaveID(card);
	for (i = 0; i < M2C_FIELD(shop, int *, 0x10); i++) {
		if (list[i].id == id) {
			ret = i;
			break;
		}
	}
	return ret;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", _ShopCursorSet);

void _AniInfoSet_3CB84(int);
int cardanmGetCard2Ref(void *);
int taskProc(int, int, int, int);
#define SNC_CARD ((SortCard *)(w + 0x40))
int _ShopNowCardSet(char *w)
{
	SortCard *src;
	int a, b;
	int i;
	int ret = -1;
	int dup = 0, flag = 0;
	int mode;
	char *e;

	src = (SortCard *)(w + ((*(int *)(w + 0x28) + *(int *)(w + 0x18)) % 8) * 0xB74 + 0x44);
	b = 0;
	a = 0;
	SNC_CARD->id = cardlistGetCardIDFromSaveID(src[4].id);
	SNC_CARD->kind = src[4].kind;
	mode = *(int *)(w + 8);
	if ((mode == 2 || mode == 3) && SNC_CARD->kind != 0) {
		if (SNC_CARD->kind == 4)
			SNC_CARD->kind = 3;
		else if (SNC_CARD->kind == 3)
			SNC_CARD->kind = 4;
		if (SNC_CARD->kind & 1)
			SNC_CARD->kind = 0;
		else if (SNC_CARD->kind & 2)
			SNC_CARD->kind = 1;
		else if (SNC_CARD->kind & 4)
			SNC_CARD->kind = 2;
	}
	if (mode == 0 && *(int *)(w + 0xC) == 2) {
		signed char c = w[0x37];
		if (c != -1)
			_AniInfoSet_3CB84(*(int *)(w + 0x802C + c * 4));
		goto end;
	}
	e = w + 0x8000;
	if (*(int *)(e + 0x14) == 0)
		return ret;
	if (mode == 2) {
		for (i = 0; i < 3; i++) {
			e = w + 0x8000;
			dup += salbumGetCardDupBySaveID(*(int *)(e + 0x10), src[4].id, i, &a, &b);
			flag |= a;
		}
		if (dup | flag)
			ret = taskProc(*(int *)(e + 0x14), 0x62, 0, cardanmGetCard2Ref(w + 0x40));
		else
			ret = taskProc(*(int *)(e + 0x14), 0x62, 0, -1);
	} else {
		if (*(int *)(w + 0x10) > 0)
			ret = taskProc(*(int *)(e + 0x14), 0x62, 0, cardanmGetCard2Ref(w + 0x40));
		else
			ret = taskProc(*(int *)(e + 0x14), 0x62, 0, -1);
	}
end:
	return ret;
}
#undef SNC_CARD

int salbumGetCardDupBySaveID(int, unsigned int, int, int *, int *);
#define SCC_CARD ((SortCard *)(w + 0x40))
int _ShopSaruCardCheck(char *w)
{
	SortCard *src;
	int a, b;
	int i;
	int dup = 0, flag = 0;

	src = (SortCard *)(w + ((*(int *)(w + 0x28) + *(int *)(w + 0x18)) % 8) * 0xB74 + 0x44);
	b = 0;
	a = 0;
	((SortCard *)(w + 0x40))->id = cardlistGetCardIDFromSaveID(src[4].id);
	((SortCard *)(w + 0x40))->kind = src[4].kind;
	if (*(int *)(w + 8) == 2 && ((SortCard *)(w + 0x40))->kind != 0) {
		if (SCC_CARD->kind == 4)
			SCC_CARD->kind = 3;
		else if (SCC_CARD->kind == 3)
			SCC_CARD->kind = 4;
		if (SCC_CARD->kind & 1)
			SCC_CARD->kind = 0;
		else if (SCC_CARD->kind & 2)
			SCC_CARD->kind = 1;
		else if (SCC_CARD->kind & 4)
			SCC_CARD->kind = 2;
	}
	for (i = 0; i < 3; i++) {
		dup += salbumGetCardDupBySaveID(*(int *)(w + 0x8010), src[4].id, i, &a, &b);
		flag |= a;
	}
	return (dup | flag) != 0;
}
#undef SCC_CARD

float _ShopSaruCardCheck2(char *w, SortCard *src)
{
	SortCard c;
	int a, b;
	int i;
	int flag = 0, dup = 0;

	b = 0;
	a = 0;
	c.id = cardlistGetCardIDFromSaveID(src->id);
	c.kind = src->kind;
	if (*(int *)(w + 8) == 2 && c.kind != 0) {
		if (c.kind == 4)
			c.kind = 3;
		else if (c.kind == 3)
			c.kind = 4;
		if (c.kind & 1)
			c.kind = 0;
		else if (c.kind & 2)
			c.kind = 1;
		else if (c.kind & 4)
			c.kind = 2;
	}
	for (i = 0; i < 3; i++) {
		dup += salbumGetCardDupBySaveID(*(int *)(w + 0x8010), src->id, i, &a, &b);
		flag |= a;
	}
	/* STAND-IN: one element through &a[0] keeps cse from sharing the array base between the returns */
	if (dup == 0) {
		if (flag == 0)
			return (&D_0010470C[0])[3];
		return D_0010470C[4];
	}
	return D_0010470C[2];
}

typedef struct { unsigned char kind; unsigned char pad; unsigned short id; } ShopCard;
int _ShopDeckCheck(char *w, ShopCard *c)
{
	int r = -1;
	int i, n;
	if (c != NULL) {
		n = *(int *)(w + 0x7FF4);
		for (i = 0; i < n; i++) {
			ShopCard *e = (ShopCard *)(i * 4 + (int)w + 0x5BE0);
			if (e[1].id == c->id && e[1].kind == c->kind)
				r = i;
		}
	}
	return r;
}

/* deck bookkeeping at w + 0x7FF0; own struct (field-based alias info) orders the stores like the original */
typedef struct { int f0, n, cnt[3], a, b; } SW;
#define SW_ ((SW *)(w + 0x7FF0))
#define SDC_N (SW_->n)
#define SDC_CNT (SW_->cnt)
#define SDC_DECK ((SortCard *)(w + 0x5BE4))
int _ShopDeckCheckSet(char *w, SortCard *c)
{
	char *sd = (char *)saveGetCurrentData();
	int i, r;

	if (c != NULL) {
		r = _ShopDeckCheck(w, (ShopCard *)c);
		if (r != -1) {
			SortCard *e = (SortCard *)(r * 4 + (int)w + 0x5BE0);
			e[1].kind = -1;
			e[1].id = -1;
			for (i = r; i < SDC_N; i++) {
				SortCard *n = (SortCard *)(i * 4 + (int)w + 0x5BE4);
				SortCard *d = (SortCard *)(i * 4 + (int)w + 0x5BE0);
				d[1].kind = n[1].kind;
				d[1].id = n[1].id;
			}
			SDC_CNT[c->kind]--;
			SDC_N--;
		} else {
			SDC_DECK[SDC_N].kind = c->kind;
			SDC_DECK[SDC_N].id = c->id;
			SDC_CNT[c->kind]++;
			SDC_N++;
		}
		SW_->f0 = 1;
	} else {
		SDC_CNT[2] = 0;
		SW_->a = 1;
		SW_->b = 0;
		SDC_CNT[1] = 0;
		SDC_CNT[0] = 0;
		SDC_N = 0;
		for (i = 0; i < 0x301; i++) {
			SortCard *e = (SortCard *)(i * 4 + (int)w + 0x5BE0);
			e[1].kind = -1;
			e[1].id = -1;
		}
		for (i = 0; i < 20; i++) {
			SortCard *e = (SortCard *)(i * 4 + (int)w + 0x5BE0);
			e[1].kind = ((SortCard *)((*(int *)(sd + 0x664) * 0x34 + i) * 4 + sd + 0x2D0))[1].kind;
			e[1].id = cardlistGetSaveID(((SortCard *)((*(int *)(sd + 0x664) * 0x34 + i) * 4 + sd + 0x2D0))[1].id);
			SDC_CNT[e[1].kind]++;
			SDC_N++;
			salbumClearNewFlagBySaveID(*(int *)(w + 0x8010), e[1].id, e[1].kind);
			consPrintf("DeckCheck[%d]: ID=%d\tJa=%d\n", i, e[1].id, e[1].kind);
		}
	}
	_DeckNowPutSet(w);
}
#undef SDC_N
#undef SDC_CNT
#undef SDC_DECK

extern unsigned char D_00104450;
typedef struct { int a; unsigned char kind; char p; unsigned short id; } SvCard;
int _ShopDeck2SaveSet(char *w)
{
	int sd = saveGetCurrentData();
	int i;
	if (*(int *)(w + 0x7FF4) != 20)
		return 0;
	for (i = 0; i < 20; i++) {
		ShopCard *c = (ShopCard *)(i * 4 + (int)w + 0x5BE0);
		((ShopCard *)((*(int *)(sd + 0x664) * 0x34 + i) * 4 + sd + 0x2D0))[1].kind = c[1].kind;
		((SvCard *)((*(int *)(sd + 0x664) * 0x34 + i) * 4 + sd + 0x2D0))->id = cardlistGetCardIDFromSaveID(c[1].id);
		consPrintf(&D_00104450, i, c[1].id, c[1].kind);
	}
	return 1;
}

float copRand(float r);
#define SDO_N (*(int *)(w + 0x7FF4))
/* STAND-IN: per-kind counters as long (own alias set) so the deck count is not reloaded after their store */
#define SDO_CNT ((long *)(w + 0x7FF8))
#define SDO_LIST (*(SortCard **)(w + 0x800C))
#define SDO_DECK ((SortCard *)(w + 0x5BE4))
int _DeckNowPutSet(char *);
int _ShopDeck2OmakaseSet(char *w)
{
	int i, r;
	int ret = 0;

	saveGetCurrentData();
	if (*(int *)(w + 0x10) >= 20) {
	for (i = 0; i < 0x300; i++) {
		SortCard *e = (SortCard *)(i * 4 + (int)w + 0x5BE0);
		e[1].kind = -1;
		e[1].id = -1;
	}
	SDO_CNT[2] = 0;
	SDO_N = 0;
	SDO_CNT[1] = 0;
	SDO_CNT[0] = 0;
	if (*(int *)(w + 0x10) == 20) {
		for (i = 0; i < 20; i++) {
			SDO_DECK[SDO_N].kind = SDO_LIST[i].kind;
			SDO_DECK[SDO_N].id = SDO_LIST[i].id;
			SDO_CNT[SDO_LIST[i].kind]++;
			SDO_N++;
		}
	} else {
		do {
			r = (int)copRand((float)*(int *)(w + 0x10)) % *(int *)(w + 0x10);
			if (_ShopDeckCheck(w, &SDO_LIST[r]) == -1) {
				SDO_DECK[SDO_N].kind = SDO_LIST[r].kind;
				SDO_DECK[SDO_N].id = SDO_LIST[r].id;
				SDO_CNT[SDO_LIST[r].kind]++;
				SDO_N++;
			}
		} while (SDO_N < 20);
	}
	_DeckNowPutSet(w);
	ret = 1;
	*(int *)(w + 0x7FF0) = ret;
	}
	return ret;
}
#undef SDO_N
#undef SDO_CNT
#undef SDO_LIST
#undef SDO_DECK

typedef struct { int y; ShopCard card; char data[0xB74 - 0x58]; } ShopItem;
typedef struct { char pad[0x44]; int active; int idx; int dup; ShopItem it; } ShopEnt;
typedef struct { int f0[3]; ShopCard *list; int album; int f14; int task; int busy; int sel; int f24; } ShopSubP;
#define SE(i) ((ShopEnt *)((i) * 0xB74 + (int)s))
#define WP ((ShopSubP *)(s + 0x8000))
void _CardListPutDel(char *s, int i);
int _CardListPutSet(char *s, int i);
void cardlistGetOneBySaveID();
int _ShopPutSet(char *s, int dir)
{
	int top = *(int *)(s + 0x14) - *(int *)(s + 0x18);
	int i;
	int dupa, dupb;

	if (dir == 0) {
		*(int *)(s + 0x2C) = 7;
		*(int *)(s + 0x28) = 0;
		for (i = 0; i < 8; i++) {
			ShopEnt *e = SE(i);
			ShopItem *it = &e->it;
			e->active = 1;
			it->y = -(i * 20);
			e->idx = i;
			e->dup = 0;
			if (i < *(int *)(s + 0x10)) {
				if (i < 7) {
					it->card.kind = WP->list[top + i].kind;
					it->card.id = WP->list[top + i].id;
					cardlistGetOneBySaveID(it->data, it->card.id);
				} else {
					e->active = 0;
				}
				{
					ShopItem *it = &SE(i)->it;
					salbumGetCardDupBySaveID(WP->album, it->card.id, it->card.kind, &dupa, &dupb);
				}
				if (WP->f24 != 0 && dupb != 0)
					SE(i)->dup = 1;
				_CardListPutSet(s, i);
			} else {
				e->active = 0;
				_CardListPutDel(s, i);
			}
		}
	} else {
		SE(*(int *)(s + 0x2C))->active = 1;
		SE(*(int *)(s + 0x2C))->dup = 0;
		top = *(int *)(s + 0x14) + *(int *)(s + 0x18);
		SE(*(int *)(s + 0x2C))->it.card.kind = WP->list[top].kind;
		SE(*(int *)(s + 0x2C))->it.card.id = WP->list[top].id;
		cardlistGetOneBySaveID(SE(*(int *)(s + 0x2C))->it.data, SE(*(int *)(s + 0x2C))->it.card.id);
		{
			ShopItem *it = &SE(*(int *)(s + 0x2C))->it;
			salbumGetCardDupBySaveID(WP->album, it->card.id, it->card.kind, &dupa, &dupb);
		}
		if (WP->f24 != 0 && dupb != 0)
			SE(*(int *)(s + 0x2C))->dup = 1;
		_CardListPutSet(s, *(int *)(s + 0x2C));
		SE(*(int *)(s + 0x28))->active = 0;
		*(int *)(s + 0x28) += dir;
		if (*(int *)(s + 0x28) < 0)
			*(int *)(s + 0x28) = 7;
		if (*(int *)(s + 0x28) >= 8)
			*(int *)(s + 0x28) = 0;
		*(int *)(s + 0x2C) = (*(int *)(s + 0x28) + 7) % 8;
	}
	_BarPutPosSet(s);
	return 0;
}

void _CardListPutDel(char *s, int i)
{
	char buf[0x18];
	memset(buf, 0, 0x18);
	_TtrFontPutSet_3F420(i + 0xC3, buf, 0, 0);
	_TtrFontPutSet_3F420(i + 0xCB, buf, 0, 0);
	_TtrFontPutSet_3F420(i + 0xD3, buf, 0, 0);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104450);

typedef struct { int x[32]; } TtrBlk;
char *ttrFontInitEx();
extern unsigned char D_00104170, D_0010418C;
void *localeGetCntx(void);
int ttrFontTerm();
int _CardListPutSet(char *s, int i)
{
	int buf[6];
	int a, b;
	int dup = 0;
	char *e;
	SortCard *src;
	int d;
	char *f;
	int n;

	memset(buf, 0, 0x18);
	e = (char *)SE(i);
	b = 0;
	a = 0;
	src = (SortCard *)(e + 0x44);
	if (*(int *)(e + 0x44)) {
		d = (int)e + 0x58;
		if (*(int *)(s + 8) == 0 && *(int *)(s + 0xC) == 2) {
			char *tbl[4] = { "SINGLE_104", "SINGLE_128", "SINGLE_129", "SINGLE_130" };
			f = ttrFontInitEx(0, resGetDatLocal(1, 0x53), tbl[i & 3], 0, 0, 0);
			if (!f)
				consPrintf((char *)&D_00104170, (char *)&D_0010418C, 0x6EB, "_CardListPutSet", "pTtrFont");
			*(TtrBlk *)d = *(TtrBlk *)(f + 0x48);
			ttrFontTerm(f);
			f = ttrFontInitEx(0, resGetDatLocal(1, 0x53), "SINGLE_123", 0, 0, 0);
			if (!f)
				consPrintf((char *)&D_00104170, (char *)&D_0010418C, 0x6F1, "_CardListPutSet", "pTtrFont");
			*(TtrBlk *)(d + 0x258) = *(TtrBlk *)(f + 0x48);
			ttrFontTerm(f);
			*(int *)(d + 0xB3C) = 3000;
		} else if (*(int *)(s + 8) == 2 && src[4].kind == 0) {
			int flag;
			dup = salbumGetCardDupBySaveID(*(int *)(s + 0x8010), src[4].id, 0, &a, &b);
			flag = a;
			dup += salbumGetCardDupBySaveID(*(int *)(s + 0x8010), src[4].id, 1, &a, &b);
			flag |= a;
			dup += salbumGetCardDupBySaveID(*(int *)(s + 0x8010), src[4].id, 2, &a, &b);
			flag |= a;
			if ((dup | flag) == 0) {
				f = ttrFontInitEx(0, resGetDatLocal(1, 0x53), "SINGLE_43", 0, 0, 0);
				if (!f)
					consPrintf((char *)&D_00104170, (char *)&D_0010418C, 0x704, "_CardListPutSet", "pTtrFont");
				*(TtrBlk *)d = *(TtrBlk *)(f + 0x48);
				*(TtrBlk *)(d + 0x258) = *(TtrBlk *)(f + 0x48);
				ttrFontTerm(f);
				dup = -1;
			}
		}
		_TtrFontPutSet_3F420(i + 0xC3, (char *)d, 0, 0);
		buf[0] = ' ';
		if (*(int *)(d + 0xA78) >= 10)
			buf[0] = *(int *)(d + 0xA78) / 10 + '0';
		buf[1] = *(int *)(d + 0xA78) % 10 + '0';
		if (*(int *)(s + 8) == 2 && dup < 0) {
			int c = *(int *)((char *)localeGetCntx() + 0x88);
			buf[2] = 0;
			buf[0] = buf[1] = c;
		}
		_TtrFontPutSet_3F420(i + 0xCB, buf, 0, 0);
		if (!(*(int *)(s + 0xC) & 1))
			n = *(int *)(d + 0xB3C);
		else
			n = *(int *)(d + 0xB40);
		if (n >= 10000) {
			buf[0] = n / 10000 + '0';
			n -= n / 10000 * 10000;
		} else {
			buf[0] = ' ';
		}
		if (n >= 1000 || buf[0] != ' ') {
			buf[1] = n / 1000 + '0';
			n -= n / 1000 * 1000;
		} else {
			buf[1] = buf[0];
		}
		buf[2] = n / 100 + '0';
		n -= n / 100 * 100;
		buf[3] = n / 10 + '0';
		buf[4] = n % 10 + '0';
		if (*(int *)(s + 8) == 0 && *(int *)(d + 0xB40) == 0 && (*(int *)(s + 0xC) & 1)) {
			int c = *(int *)((char *)localeGetCntx() + 0x80);
			buf[4] = 0;
			buf[0] = buf[1] = buf[2] = buf[3] = c;
		}
		_TtrFontPutSet_3F420(i + 0xD3, buf, 0, 0);
		if (*(int *)(s + 8) == 0 && *(int *)(s + 0xC) == 2)
			_AniFrameSet(*(int *)(s + (i + (signed char)s[0x34]) * 4 + 0x802C), 3);
		else
			_AniFrameSet(*(int *)(s + (i + (signed char)s[0x34]) * 4 + 0x802C), src[4].kind);
	}
	return 0;
}

int salbumCalcCardNumBySaveID(int, int, int, int);
int _DeckCheck(int saveid, int kind);
void *localeGetCntx(void);
int ezWriteCardResultEfc(int, int, int, int, int, int);
int _CardNowPutSet(char *w)
{
	int s[20];
	int a, b;
	int dup = 0;
	int i;
	char *e;
	SortCard *src;
	int d;
	unsigned char k;
	int f;

	memset(s, 0, 0x50);
	e = w + ((*(int *)(w + 0x28) + *(int *)(w + 0x18)) % 8) * 0xB74;
	src = (SortCard *)(e + 0x44);
	d = (int)e + 0x58;
	b = 0;
	a = 0;
	if (*(int *)(w + 8) == 2 && src[4].kind == 0) {
		int flag;
		dup = salbumGetCardDupBySaveID(*(int *)(w + 0x8010), src[4].id, 0, &a, &b);
		flag = a;
		dup += salbumGetCardDupBySaveID(*(int *)(w + 0x8010), src[4].id, 1, &a, &b);
		flag |= a;
		dup += salbumGetCardDupBySaveID(*(int *)(w + 0x8010), src[4].id, 2, &a, &b);
		flag |= a;
		if ((dup | flag) == 0)
			dup = -1;
	}
	_TtrFontPutSet_3F420(0xDB, s, 0, 0);
	_TtrFontPutSet_3F420(0xDD, s, 0, 0);
	_TtrFontPutSet_3F420(0xDE, s, 0, 0);
	_TtrFontPutSet_3F420(0xDF, s, 0, 0);
	if (*(int *)(w + 0x10) != 0) {
		_TtrFontPutSet_3F420(0xDB, (char *)d, 0, 0);
		if (*(int *)(d + 0xA78) >= 10)
			s[0] = *(int *)(d + 0xA78) / 10 + '0';
		else
			s[0] = ' ';
		s[1] = *(int *)(d + 0xA78) % 10 + '0';
		if (*(int *)(w + 8) == 2 && dup < 0) {
			int c = *(int *)((char *)localeGetCntx() + 0x88);
			s[2] = 0;
			s[0] = s[1] = c;
		}
	}
	_TtrFontPutSet_3F420(0xDC, s, 0, 0);
	if (*(int *)(w + 0x10) != 0) {
		for (i = 0; i < 3; i++) {
			a = salbumCalcCardNumBySaveID(*(int *)(w + 0x8010), src[4].id, i, 0) & 0xF;
			if (((*(int *)(w + 8) == 0 && *(int *)(w + 0xC) == 1) || *(int *)(w + 8) == 1) && a >= 2 && _DeckCheck(src[4].id, i) == 1)
				s[0] = a + '0' - 1;
			else
				s[0] = a + '0';
			s[1] = 0;
			_TtrFontPutSet_3F420(i + 0x63, s, 0, 0);
		}
	} else {
		s[0] = '0';
		_TtrFontPutSet_3F420(0xDC, s, 0, 0);
		_TtrFontPutSet_3F420(0x63, s, 0, 0);
		_TtrFontPutSet_3F420(0x64, s, 0, 0);
		_TtrFontPutSet_3F420(0x65, s, 0, 0);
	}
	if (*(int *)(w + 0x10) != 0) {
		if (*(int *)(w + 8) == 0 && *(int *)(w + 0xC) == 2) {
			_TtrFontPutSet_3F420(0xDD, (char *)d + 0x258, 0, 0);
		} else {
			k = src[4].kind;
			if (k >= 3)
				src[4].kind = 0;
			if (*(int *)(w + 8) == 2) {
				if (dup < 0)
					goto skip;
			}
			ezWriteCardResultEfc(1, 0xDD, 0xDE, 0xDF, cardlistGetCardIDFromSaveID(src[4].id), 0);
		skip:
			src[4].kind = k;
		}
	}
	if (*(int *)(w + 8) == 0 && *(int *)(w + 0xC) == 2)
		_AniFrameSet(*(int *)(w + (signed char)w[0x35] * 4 + 0x8030), 3);
	else
		_AniFrameSet(*(int *)(w + (signed char)w[0x35] * 4 + 0x8030), src[4].kind);
	return 0;
}

void *localeGetCntx(void);
int _TtrFontPutSet_3F420(int dat, int x, char *str, int y);
int _DeckNowPutSet(char *w)
{
	int s[20];
	int i, n;

	memset(s, 0, 0x50);
	for (i = 0; i < 3; i++) {
		n = *(int *)(w + 0x7FF8 + i * 4);
		if (n >= 100) {
			s[0] = n / 100 + '0';
			n -= n / 100 * 100;
		} else {
			s[0] = ' ';
		}
		if (n >= 10 || s[0] != ' ')
			s[1] = n / 10 + '0';
		else
			s[1] = s[0];
		s[2] = n % 10 + '0';
		s[3] = 0;
		_TtrFontPutSet_3F420(0x15C + i, (int)s, 0, 0);
	}
	i = *(int *)(w + 0x7FF4);
	if (i >= 100) {
		s[0] = i / 100 + '0';
		i -= i / 100 * 100;
	} else {
		s[0] = ' ';
	}
	if (i >= 10 || s[0] != ' ')
		s[1] = i / 10 + '0';
	else
		s[1] = s[0];
	s[2] = i % 10 + '0';
	s[3] = *(int *)((char *)localeGetCntx() + 0x84);
	s[4] = '2';
	s[5] = '0';
	s[6] = 0;
	_TtrFontPutSet_3F420(0x15B, (int)s, 0, 0);
	return 0;
}

int _BarPutSet(void *arg0) {
    int temp_lo;

    if (M2C_FIELD(arg0, int *, 0x1C) != 0) {
        temp_lo = 0x3B8 / (int) (M2C_FIELD(arg0, int *, 0x10) - 1);
        M2C_FIELD(arg0, int *, 0x20) = temp_lo;
        if (temp_lo >= 0x88) {
            M2C_FIELD(arg0, int *, 0x20) = 0x88;
        }
        _AniFrameSet(M2C_FIELD(((M2C_FIELD(arg0, signed char *, 0x32) * 4) + arg0), int *, 0x8030), M2C_FIELD(arg0, int *, 0x20));
        _BarPutPosSet(arg0);
    }
    return 0;
}

int _BarPutPosSet(void *arg0) {
    if (M2C_FIELD(arg0, int *, 0x1C) != 0) {
        M2C_FIELD(arg0, int *, 0x24) = (int) ((int) ((0x88 - M2C_FIELD(arg0, int *, 0x20)) * M2C_FIELD(arg0, int *, 0x14)) / (int) (M2C_FIELD(arg0, int *, 0x10) - 7));
    }
    return 0;
}

int _WinPutSet(void) {
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001044E0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001044EC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001044F8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104504);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104510);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_0010451C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104528);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104534);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104540);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_0010454C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104558);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104568);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104574);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104580);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001045B4);

typedef struct { int f0[3]; void *list; int album; int f14; int task; int busy; int sel; } ShopSub2;
#define W2 ((ShopSub2 *)(s + 0x8000))
typedef struct { int type; void *card; void *msg; int x; int id; int n; } WinPrm2;
typedef struct { char *m[13]; } WinMsgTbl2;
typedef struct { int t[13]; } WinTypeTbl2;
extern WinMsgTbl2 D_00104580;
extern WinTypeTbl2 D_001045B4;
typedef struct { char pad[0x24]; unsigned char pri; char pad2[0x1B]; int f40; int f44; } TaskH2;
int salbumCalcCardNumBySaveID(int, int, int, int);
int taskMake();
int Sub_Shop_WindowPut();
int _WinPutSet2(TaskH2 *t, char *s, int sel)
{
	WinMsgTbl2 msg = D_00104580;
	WinTypeTbl2 type = D_001045B4;
	int mode = -1;
	int r;
	char *sd = (char *)saveGetCurrentData();
	char *e = s + ((*(int *)(s + 0x28) + *(int *)(s + 0x18)) % 8) * 0xB74;
	char *c = e + 0x44;
	char *card = e + 0x58;

	switch (*(int *)(s + 8)) {
	case 0:
		if ((*(int *)(s + 0xC) & 1) == 0) {
			if (*(unsigned int *)(sd + 0x230) < *(unsigned int *)(card + 0xB3C)) {
				mode = 2;
				break;
			}
			if (salbumCalcCardNumBySaveID(W2->album, *(unsigned short *)(c + 0x12), *(unsigned char *)(c + 0x10), 0) >= 9) {
				if (*(int *)(s + 0xC) != 2) {
					mode = 3;
					break;
				}
			}
			mode = 0;
		} else {
			mode = 9;
			if (*(int *)(card + 0xB40) == 0)
				break;
			mode = 4;
			if (*(int *)(s + 0x10) == 0)
				break;
			r = salbumCalcCardNumBySaveID(W2->album, *(unsigned short *)(c + 0x12), *(unsigned char *)(c + 0x10), 0);
			mode = r <= 0 ? 6 : 1;
		}
		break;
	case 1:
		mode = 10;
		break;
	case 2:
		break;
	case 3:
		mode = 5;
		break;
	case 4:
		W2->sel = -1;
		if (sel == 1) {
			mode = 11;
			W2->sel = 0;
		} else if (sel == 2) {
			W2->sel = 1;
			mode = 12;
		}
		break;
	}
	if (mode != -1) {
		WinPrm2 prm = { type.t[mode], card, msg.m[mode], 0, 0, 0 };
		W2->task = taskMake(t, Sub_Shop_WindowPut, &prm, t->pri + 3);
	}
	t->f44 = 7;
	t->f40 = 2;
	return 1 - type.t[mode];
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_001045FC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104608);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104614);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104620);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_0010462C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104638);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_00104644);

typedef struct { int type; void *card; void *msg; int x; int id; int n; } WinPrm;
int salbumCalcCardNumBySaveID(int, int, int, int);
float copRand(float r);
int taskMake();
int Sub_Shop_WindowPut();
void cardlistGetOneBySaveID();
extern unsigned char D_00104638, D_00104504;
typedef struct { int f0[3]; SortCard *list; int album; int f14; int task; int busy; int sel; } ShopSub;
#define W ((ShopSub *)(s + 0x8000))
#define WL (W->list)
typedef struct { char pad[0x24]; unsigned char pri; char pad2[0x1B]; int f40; int f44; } TaskH;
extern char *D_00104644[6];
extern int D_00104148[10];
typedef struct { char *m[6]; } WinMsgTbl;
typedef struct { int b[10]; } FontNumBuf;
void _FontNumSet(int *buf, int n, int pct);
int _DeckCheck(int saveid, int kind);
int _CardListDel(SortCard *t, int n, SortCard *k);
void salbumClearNewFlagBySaveID(int, int, int);
int _ShopPutSet();
int _ShopDeckCheckSet();
#define SI(o) (*(int *)(s + (o)))
int _WinPutSetWork(TaskH *t, char *s)
{
	WinMsgTbl msg = *(WinMsgTbl *)D_00104644;
	int mode = -1;
	void *pp = NULL;
	int del = 0;
	char *sd = (char *)saveGetCurrentData();
	/* STAND-IN: int-typed entry address (no pointer alias base) keeps the kind load after the prm.id store */
	int e = (int)s + ((SI(0x28) + SI(0x18)) % 8) * 0xB74;
	char *c = (char *)(e + 0x44);
	char *card = (char *)(e + 0x58);
	int r, n, old;

	switch (SI(8)) {
	case 0:
		if (W->busy != 0) break;
		if ((SI(0xC) & 1) == 0) {
			*(int *)(sd + 0x230) -= *(int *)(card + 0xB3C);
			mode = 0;
			if (SI(0xC) != 2) {
				salbumCalcCardNumBySaveID(W->album, ((SortCard *)(c + 0x10))->id, ((SortCard *)(c + 0x10))->kind, 1);
			}
		} else {
			*(int *)(sd + 0x230) += *(int *)(card + 0xB40);
			mode = 1;
			if (*(unsigned int *)(sd + 0x230) > 99999) {
				*(int *)(sd + 0x230) = 99999;
			}
			r = salbumCalcCardNumBySaveID(W->album, ((SortCard *)(c + 0x10))->id, ((SortCard *)(c + 0x10))->kind, -1);
			if (SI(0x10) > 0) {
				if (r == 0) {
					del = 1;
					SI(0x10) = _CardListDel(W->list, SI(0x10), (SortCard *)(c + 0x10));
				} else if (r == 1) {
					if (_DeckCheck(((SortCard *)(c + 0x10))->id, ((SortCard *)(c + 0x10))->kind) == 1) {
						del = 1;
						SI(0x10) = _CardListDel(W->list, SI(0x10), (SortCard *)(c + 0x10));
					}
				}
			}
		}
		if (*(signed char *)(s + 0x39) != -1) {
			FontNumBuf buf = *(FontNumBuf *)D_00104148;
			_FontNumSet(buf.b, *(int *)(sd + 0x230), 0);
			_TtrFontPutSet_3F420(0x11C, buf.b, 0, 0);
		}
		break;
	case 1:
		if (W->busy == 0) mode = 5;
		break;
	case 2:
		break;
	case 3:
		if (W->busy != 0) break;
		mode = 2;
		*(short *)(sd + 0x228) = cardlistGetCardIDFromSaveID(((SortCard *)(c + 0x10))->id);
		break;
	case 4:
		if (W->sel == -1) {
			salbumClearNewFlagBySaveID(W->album, ((SortCard *)(c + 0x10))->id, ((SortCard *)(c + 0x10))->kind);
			mode = -1;
			*(int *)(c + 8) = 0;
			_ShopDeckCheck(s, (ShopCard *)(c + 0x10));
			_ShopDeckCheckSet(s, (ShopCard *)(c + 0x10));
			pp = sd + *(int *)(sd + 0x664) * 0xD0 + 0x254;
			break;
		}
		if (W->sel < 0) break;
		if (W->busy == 0) {
			if (W->sel == 1) {
				_ShopDeck2SaveSet(s);
			}
			t->f44 = 7;
			t->f40 = 6;
			taskProc(SI(0), SI(4), 0, 3);
		} else {
			t->f44 = 7;
			t->f40 = 0;
		}
		return 0;
	}
	if (mode != -1) {
		WinPrm prm = { 0, card, msg.m[mode], (int)pp, 0, 0 };
		if (mode == 0 && SI(0xC) != 2) {
			prm.type = 2;
			prm.id = cardlistGetCardIDFromSaveID(((SortCard *)(c + 0x10))->id);
			prm.n = ((SortCard *)(c + 0x10))->kind;
		}
		W->task = taskMake(t, Sub_Shop_WindowPut, &prm, t->pri + 3);
		t->f44 = 7;
		t->f40 = 3;
		if (del) {
			n = SI(0x10);
			old = SI(0x18);
			SI(0x1C) = n >= 8;
			SI(0x18) = 0;
			if (n - 7 < SI(0x14)) {
				if (n < 7) {
					SI(0x14) = 0;
					if (old >= n) old = n - 1;
				} else {
					SI(0x14) = n - 7;
				}
			}
			_ShopPutSet(s, 0);
			SI(0x18) = old;
			_BarPutSet(s);
		}
	} else {
		t->f44 = 7;
		t->f40 = 1;
	}
	return 0;
}

int _WinPutSetWorkCardPack(TaskH *t, char *s, int idx)
{
	int card[0xB60 / 4];
	WinPrm prm2;
	WinPrm prm;
	int err = 0;
	int n = (*(int *)(s + 0x28) + *(int *)(s + 0x18)) % 8;
	cardlistGetOneBySaveID(card, WL[idx].id);
	if (n == 0) {
		n = (int)copRand(D_0010470C[5]) % 3;
		if (salbumCalcCardNumBySaveID(W->album, WL[idx].id, n, 0) >= 9) {
			err = 1;
		} else {
			salbumCalcCardNumBySaveID(W->album, WL[idx].id, n, 1);
		}
	} else {
		n--;
		if (salbumCalcCardNumBySaveID(W->album, WL[idx].id, n, 0) >= 9) {
			err = 1;
		} else {
			salbumCalcCardNumBySaveID(W->album, WL[idx].id, n, 1);
		}
	}
	if (err == 0) {
		prm.x = 0;
		prm.type = 2;
		prm.msg = &D_00104638;
		prm.card = card;
		prm.id = cardlistGetCardIDFromSaveID(WL[idx].id);
		prm.n = n;
		prm2 = prm;
		W->task = taskMake(t, Sub_Shop_WindowPut, &prm2, t->pri + 3);
	} else {
		memset(&prm, 0, sizeof(prm));
		prm.msg = &D_00104504;
		W->task = taskMake(t, Sub_Shop_WindowPut, &prm, t->pri + 3);
	}
	return 0;
}

extern unsigned char D_00104170, D_0010418C;
int **ttrFontInit(int, int, void *, int, void *);
int ttrFontTerm(int **);
int _TtrFontPutSet_3F420(int dat, int x, char *str, int y)
{
	int prm[4];
	int fid = 0x53;
	int b = 0;
	int t;
	int **f;
	memset(prm, 0, 0x10);
	if (str == 0) {
		str = "MENU_TEXT_56";
		fid = 5;
		b = 1;
		prm[0] = x;
	} else if (x == 0) {
		if (str[0] == 'M')
			fid = 5;
	} else {
		if (str[0] == 'M')
			fid = 5;
		prm[0] = x;
		b = 1;
		if (y != 0) {
			prm[1] = y;
			b = 2;
		}
	}
	t = resGetDatLocal(1, dat);
	f = ttrFontInit(t, resGetDatLocal(1, fid), str, b, prm);
	if (f == 0)
		consPrintf(&D_00104170, &D_0010418C, 0xAD3, "_TtrFontPutSet", "pTtrFont");
	ttrFontTerm(f);
	return 0;
}

typedef struct { char pad[0xB5C]; int flag; } SCardF;
int cardlistGetCardNum(void);
int _Salbum2CardListSet(int unused, ShopCard *list, int mode)
{
	SCardF card;
	int a, b;
	int n = 0;
	int i, k, c;
	char *sd = (char *)saveGetCurrentData();

	a = 0;
	b = 0;
	switch (mode) {
	case 0:
		break;
	case 1:
		for (i = 0; i < cardlistGetCardNum(); i++) {
			for (k = 0; k < 3; k++) {
				c = salbumGetCardDupBySaveID((int)(sd + 0x668), i, k, &a, &b) & 0xF;
				if ((c != 0 && _DeckCheck(i, k) == 0) || (c >= 2 && _DeckCheck(i, k) == 1)) {
					list[n].id = i;
					list[n].kind = k;
					n++;
				}
			}
		}
		break;
	case 4:
		for (i = 0; i < cardlistGetCardNum(); i++) {
			for (k = 0; k < 3; k++) {
				if (salbumGetCardDupBySaveID((int)(sd + 0x668), i, k, &a, &b) & 0xF) {
					list[n].id = i;
					list[n].kind = k;
					n++;
				}
			}
		}
		break;
	case 2:
		for (i = 0; i < cardlistGetCardNum(); i++) {
			n = 0;
			for (k = 0; k < 3; k++) {
				if (salbumGetCardDupBySaveID((int)(sd + 0x668), i, k, &a, &b) & 0xF)
					n |= 1 << k;
			}
			if (n == 3)
				n = 4;
			else if (n == 4)
				n = 3;
			list[i].kind = n;
			list[i].id = i;
		}
		n = i;
		break;
	case 3:
		n = 0;
		for (i = 0; i < cardlistGetCardNum(); i++) {
			c = 0;
			for (k = 0; k < 3; k++) {
				if (salbumGetCardDupBySaveID((int)(sd + 0x668), i, k, &a, &b) & 0xF)
					c |= 1 << k;
			}
			if (c == 3)
				c = 4;
			else if (c == 4)
				c = 3;
			if (c == 0)
				continue;
			cardlistGetOneBySaveID(&card, i);
			if (card.flag & 1) {
				list[n].kind = c;
				list[n].id = i;
				n++;
			}
		}
		break;
	}
	return n;
}

void _SwapCardWorkSet(CardWork4 *a, CardWork4 *b)
{
	CardWork4 t;
	t = *a;
	*a = *b;
	*b = t;
}

void _SwapIntWorkSet(int *arg0, int *arg1) {
    int temp_v1;

    temp_v1 = *arg0;
    *arg0 = *arg1;
    *arg1 = temp_v1;
}

#define SCL_IDX(w) ((unsigned int *)((w) + 0x67E8))
#define SCL_KEY(w) ((unsigned int *)((w) + 0x73EC))
void _SortCardListSet(char *w, CardWork4 *c, int n, int mode)
{
	int i, j, d, d2;

	switch (mode) {
	case 0:
		for (j = 0; j < *(int *)(w + 0x7FF4); ) {
			for (i = j; i < n; i++) {
				if (_ShopDeckCheck(w, (ShopCard *)&c[i]) != -1) {
					_SwapCardWorkSet(&c[i], &c[j]);
					_SwapIntWorkSet(&SCL_IDX(w)[i], &SCL_IDX(w)[j]);
					_SwapIntWorkSet(&SCL_KEY(w)[i], &SCL_KEY(w)[j]);
					j++;
					break;
				}
			}
		}
		if (*(int *)(w + 0x7FF4) < n) {
			for (i = *(int *)(w + 0x7FF4); i < n - 1; i++) {
				for (j = i + 1; j < n; j++) {
					if (SCL_IDX(w)[i] > SCL_IDX(w)[j]) {
						_SwapCardWorkSet(&c[i], &c[j]);
						_SwapIntWorkSet(&SCL_IDX(w)[i], &SCL_IDX(w)[j]);
						_SwapIntWorkSet(&SCL_KEY(w)[i], &SCL_KEY(w)[j]);
					}
				}
			}
		}
		break;
	case 1:
		for (i = 0; i < n - 1; i++) {
			for (j = i + 1; j < n; j++) {
				if (SCL_IDX(w)[i] > SCL_IDX(w)[j]) {
					_SwapCardWorkSet(&c[i], &c[j]);
					_SwapIntWorkSet(&SCL_IDX(w)[i], &SCL_IDX(w)[j]);
					_SwapIntWorkSet(&SCL_KEY(w)[i], &SCL_KEY(w)[j]);
				}
			}
		}
		break;
	case 2:
		for (i = 0; i < n - 1; i++) {
			d = _ShopDeckCheck(w, (ShopCard *)&c[i]);
			for (j = i + 1; j < n; j++) {
				d2 = _ShopDeckCheck(w, (ShopCard *)&c[j]);
				if (c[i].b[0] > c[j].b[0]
				    || (c[i].b[0] == c[j].b[0] && d == -1 && d2 != -1)
				    || (c[i].b[0] == c[j].b[0] && d == d2 && SCL_IDX(w)[i] > SCL_IDX(w)[j])) {
					_SwapCardWorkSet(&c[i], &c[j]);
					d = d2;
					_SwapIntWorkSet(&SCL_IDX(w)[i], &SCL_IDX(w)[j]);
					_SwapIntWorkSet(&SCL_KEY(w)[i], &SCL_KEY(w)[j]);
				}
			}
		}
		break;
	case 3:
		for (i = 0; i < n - 1; i++) {
			d = _ShopDeckCheck(w, (ShopCard *)&c[i]);
			for (j = i + 1; j < n; j++) {
				d2 = _ShopDeckCheck(w, (ShopCard *)&c[j]);
				if (SCL_KEY(w)[i] > SCL_KEY(w)[j]
				    || (SCL_KEY(w)[i] == SCL_KEY(w)[j] && d == -1 && d2 != -1)
				    || (SCL_KEY(w)[i] == SCL_KEY(w)[j] && d == d2 && SCL_IDX(w)[i] > SCL_IDX(w)[j])) {
					_SwapCardWorkSet(&c[i], &c[j]);
					d = d2;
					_SwapIntWorkSet(&SCL_IDX(w)[i], &SCL_IDX(w)[j]);
					_SwapIntWorkSet(&SCL_KEY(w)[i], &SCL_KEY(w)[j]);
				}
			}
		}
		break;
	}
}

typedef struct { char pad[0xA78]; int xA78; char pad2[0xB58 - 0xA7C]; int key; int pad3[1]; } SCard;
SCard *cardlistGetPtrBySaveID(int);
void cardlistGetOneBySaveID(SCard *, int);

void _SortCardListSetInit(char *w, CardWork4 *c, int n)
{
	int i, j, key, k;
	char unused[0x40]; /* unreferenced; preserves the original frame layout */
	SCard tmp;
	for (i = 0; i < n - 1; i++) {
		key = cardlistGetPtrBySaveID(*(unsigned short *)&c[i].b[2])->key;
		for (j = i + 1; j < n; j++) {
			k = cardlistGetPtrBySaveID(*(unsigned short *)&c[j].b[2])->key;
			if (k < key) {
				_SwapCardWorkSet(&c[i], &c[j]);
				key = k;
			}
		}
	}
	for (i = 0; i < n; i++) {
		cardlistGetOneBySaveID(&tmp, *(unsigned short *)&c[i].b[2]);
		((int *)(w + 0x67E8))[i] = i;
		((int *)(w + 0x73EC))[i] = tmp.xA78;
	}
}

int _SortCardListGet(SortCard *t, int n, SortCard *k)
{
	int r = 0;
	int i;
	for (i = 0; i < n; i++) {
		if (t[i].id == k->id && t[i].kind == k->kind) {
			r = i;
			break;
		}
	}
	return r;
}

int _CardListDel(SortCard *t, int n, SortCard *k)
{
	int i = _SortCardListGet(t, n, k);
	n--;
	for (; i < n; i++) {
		t[i].id = t[i + 1].id;
		t[i].kind = t[i + 1].kind;
	}
	return n;
}

int Sub_ShopUnLock(void *arg0) {
    int var_a1;

    var_a1 = 0;
    if (M2C_FIELD(arg0, int *, 0x40) == 5) {
        M2C_FIELD(arg0, int *, 0x40) = 0;
        var_a1 = 1;
    }
    return var_a1;
}

void _FontNumSet(int *buf, int n, int pct)
{
	int i;
	int f = 0;
	int d = 100000;
	for (i = 0; i < 6; i++) {
		buf[i] = ' ';
		if (f || i == 5)
			buf[i] = '0';
		if (n >= d) {
			f = 1;
			buf[i] = n / d + '0';
			n -= n / d * d;
		}
		d /= 10;
		buf[i + 1] = 0;
	}
	if (pct)
		buf[i] = '%';
	buf[i + 1] = 0;
}


typedef struct { unsigned char kind; unsigned char : 8; unsigned short id; } SwpCard;
typedef struct { int type; int a; int b; int c; int id; int kind; } SwpPrm;
typedef struct { int f0; int anm[10]; } SwpWork;
typedef struct { char pad[0x10]; void *Parent; char pad2[0x10]; unsigned char pri; char pad3[3]; int f28; int f2c; SwpWork *w; int f34; int task; int f3c; int type; int sel; int wait; int wait2; char pad4[0x10]; char attr[0x30]; char mat[0x40]; char mat2[0x40]; } SwpTask;
typedef struct { int a; int ref; int b; int pri; int entry; } SwpAnmPrm;
extern unsigned char D_001041AC;
extern int ptScx;
int *ctrlState(int);
void *_memAllocZero(int, void *, int);
void _memFree(void *p, void *file, int line);
void copInitAttr(void *);
void copUnitMat(void *);
void copLetMat(void *, void *);
int bxAnmInit(int);
void bxAnmTerm(int);
void bxAnmDraw(int, void *, void *);
int taskKill(void *, int, int);
int gameGetEntry(void);
void cardanmTask();
int taskDefaultMsg(void *, int, void *, int);
int Sub_Shop_WindowPut(SwpTask *Tp, int msg, SwpPrm *p, int arg)
{
	int tbl[5] = { 0x5A, 0x5B, 0x5C, 0x5D, -1 };
	int idx = 0;
	SwpWork *w;
	int i;

	switch (msg) {
	case 0:
		if (!Tp)
			consPrintf((char *)&D_00104170, (char *)&D_0010418C, 0xCEB, "Sub_Shop_WindowPut", (char *)&D_001041AC);
		if (!Tp->Parent)
			consPrintf((char *)&D_00104170, (char *)&D_0010418C, 0xCEC, "Sub_Shop_WindowPut", "Tp->Parent");
		Tp->f28 = -1;
		Tp->pri = arg;
		Tp->f2c = 1;
		copUnitMat(Tp->mat);
		copUnitMat(Tp->mat2);
		copInitAttr(Tp->attr);
		w = (SwpWork *)_memAllocZero(0x2C, &D_0010418C, 0xCFA);
		Tp->w = w;
		Tp->type = p->type;
		Tp->wait = 6;
		Tp->sel = 1;
		Tp->wait2 = 0x14;
		Tp->task = 0;
		for (i = 0; i < 10; i++) {
			idx = tbl[i];
			if (idx == -1)
				break;
			w->anm[i] = bxAnmInit(resGetDatLocal(1, idx));
			bxAnmSetFrame(w->anm[i], 0.0f);
			bxAnmSetSpeed(w->anm[i], D_0010470C[6]);
			bxAnmSetLoop(w->anm[i], 1);
			bxAnmSetPause(w->anm[i], 0);
		}
		_TtrFontPutSet_3F420(0x56, p->a, (char *)p->b, p->c);
		if (Tp->type == 2) {
			SwpCard card = { p->kind, p->id };
			SwpAnmPrm prm = { 0x5E, cardanmGetCard2Ref(&card), 0, Tp->pri + 1, gameGetEntry() };
			Tp->task = taskMake(Tp, cardanmTask, &prm, 0);
		}
		return (int)Tp;
	case 4:
		if (Tp->task)
			taskKill((void *)Tp->task, 0, 0);
		return (int)Tp;
	case 1:
		{
		SwpWork *w1 = Tp->w;
		for (i = 0; i < 10; i++) {
			if (w1->anm[i]) {
				bxAnmTerm(w1->anm[i]);
				w1->anm[i] = 0;
			}
		}
		}
		_memFree(Tp->w, &D_0010418C, 0xD3D);
		return 0;
	case 2:
		w = Tp->w;
		copLetMat(Tp->mat, Tp->mat2);
		if (Tp->wait2 > 0)
			Tp->wait2--;
		for (i = 0; i < 10; i++)
			if (w->anm[i])
				bxAnmExec(w->anm[i]);
		if (Tp->wait) {
			Tp->wait--;
		} else if (Tp->wait2 == 0) {
			int *c = ctrlState(0);
			int type = Tp->type;
			int lvl = c[1];
			int trg = c[4];
			if (type == 1 && (trg & 0x50)) {
				taskProc(ptScx, 0x61, 0, 1);
				Tp->sel = type - Tp->sel;
			}
			if ((lvl >> 16) & 3) {
				if (lvl & 0x10000) {
					if (Tp->type == 1) {
						if (Tp->sel)
							taskProc(ptScx, 0x61, 0, 3);
						else
							taskProc(ptScx, 0x61, 0, 2);
					}
				} else {
					taskProc(ptScx, 0x61, 0, 3);
					Tp->sel = 1;
				}
				taskKill(Tp, (int)p, Tp->sel);
			}
		}
		return 0;
	case 3:
		w = Tp->w;
		if (Tp->type == 0)
			idx = 0;
		else if (Tp->type == 1) {
			if (Tp->wait)
				idx = 1;
			else
				idx = Tp->sel + 2;
		} else if (Tp->type == 2)
			return 0;
		bxAnmDraw(w->anm[idx], Tp->mat2, Tp->attr);
		return 0;
	}
	return taskDefaultMsg(Tp, msg, p, arg);
}

float copRand(float r);
int _GetCardPackID(char *w)
{
	int t[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
	int i, n, a, b, tmp, ret;

	n = (int)copRand(10.0f) % 7 + 10;
	for (i = 0; i < n; i++) {
		float r = 100.0f;
		a = (int)copRand(r) % *(int *)(w + 0x8028);
		b = (int)copRand(r) % *(int *)(w + 0x8028);
		tmp = t[a];
		t[a] = t[b];
		t[b] = tmp;
	}
	tmp = (t[0] & 7) | ((t[1] & 7) << 4) | ((t[2] & 7) << 8);
	return tmp;
}

int _DeckCheck(int saveid, int kind)
{
	int sd = saveGetCurrentData();
	int r;
	int i, j;
	saveid = cardlistGetCardIDFromSaveID(saveid);
	r = saveid == *(unsigned short *)(sd + 0x228);
	for (i = 0; i < 5; i++)
		for (j = 0; j < 20; j++) {
			ShopCard *e = (ShopCard *)((i * 0x34 + j) * 4 + sd + 0x2D0);
			if (saveid == e[1].id && kind == e[1].kind)
				return 1;
		}
	return r;
}


INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/shop", D_0010470C);
