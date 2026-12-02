/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#include "../minmax.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
M2C_UNK _memFree(int, M2C_UNK *, M2C_UNK);          /* extern */
extern unsigned char D_00101FCC;
extern int l_atCardList;
extern int l_nCardIDMax;
extern int l_nCardNum;
void consPrintf(const char *, ...);
extern unsigned char D_00102244;
void *cardlistFindOne();                            /* extern */
typedef struct { int pad[0x80]; unsigned short id; char p1[0x2A]; int iid; char p2[8]; char prog[0xB60 - 0x238]; } CardEnt;
extern unsigned char D_001021A0;

int *resGetDatLocal();
int ttrGetStringByIndex();

extern const float D_00102594;
int sscanf(const char *, const char *, ...);

float cardlistCpyTtr2Float32();

void cardlistCpyTtr2Ascii();

int ttrGetIndexNum(char **p);
void *_memAllocZero(int, void *, int);
int cardlistGetCardID(int id)
{
	int a, b;
	if (ttrGetStringByIndex(resGetDatLocal(1, 15), id, &a, &b))
		return b;
	return -1;
}

typedef struct { int c[13]; } TtrNF;
extern TtrNF D_00101F4C;
char *ttrGetStringByNumber();

void cardlistCpyTtr2Ucs4(int *dst, int ttr, int num, int max)
{
	TtrNF def;
	int len;
	int n;
	unsigned short *p;
	char *s = ttrGetStringByNumber(ttr, num, &len);
	if (s == NULL) {
		def = D_00101F4C;
		s = (char *)&def;
	}
	p = (unsigned short *)s;
	for (n = len / 2; n != 0 && max >= 2; n--) {
		max--;
		*dst++ = *p++;
	}
	*dst = 0;
}

void cardlistCpyTtr2Ascii(char *dst, int ttr, int num)
{
	TtrNF def;
	int len;
	int n;
	short *p;
	char *s = ttrGetStringByNumber(ttr, num, &len);
	if (s == NULL) {
		def = D_00101F4C;
		s = (char *)&def;
	}
	p = (short *)s;
	for (n = len / 2; n != 0; n--) {
		*dst++ = *p++;
	}
	*dst = 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101F4C);

float cardlistCpyTtr2Float32(a, b)
	int a, b;
{
	char buf[0x40];
	float f = D_00102594;
	memset(buf, 0, 0x40);
	cardlistCpyTtr2Ascii(buf, a, b);
	sscanf(buf, "%f", &f);
	return f;
}

/* the conversion is an inline-asm cvt.w.s (rounds), not a cast (trunc.w.s) */
int cardlistCpyTtr2Int32() {
    float r;
    float f = cardlistCpyTtr2Float32();
    __asm__ volatile ("cvt.w.s %0, %1" : "=f"(r) : "f"(f));
    return *(int *)&r;
}

int cardlistCpyTtr2Bool(int a, int b)
{
	char buf[0x40];
	memset(buf, 0, 0x40);
	cardlistCpyTtr2Ascii(buf, a, b);
	return buf[0] == 'o';
}

int cardlistCpyTtr2Enum(int a, int b) {
    return cardlistCpyTtr2Int32(a, b) - 1;
}

M2C_UNK cardlistRefresh();                          /* extern */
int ttrGetMaxNumber(signed char **);                         /* extern */
extern unsigned char D_00101F94;
extern unsigned char D_00101F9C;
extern unsigned char D_00101FB0;
extern unsigned char D_00101FE4;
extern unsigned char D_00102004;
extern unsigned char D_00102014;
extern unsigned char D_00102038;

int cardlistInit(void) {
    M2C_UNK *temp_v0;
    int temp_a5;
    int temp_v0_2;
    int temp_v0_4;
    void *temp_v0_3;

    temp_v0 = "cardlistInit";
    consPrintf(&D_00101F94, temp_v0);
    if (l_atCardList != NULL) {
        consPrintf(&D_00101FB0, &D_00101FCC, 0x9D, temp_v0, &D_00101F9C);
    }
    l_nCardNum = ttrGetIndexNum(resGetDatLocal(1, 0xF));
    if (l_nCardNum > 0x100) {
        consPrintf(&D_00101FB0, &D_00101FCC, 0xA0, temp_v0, &D_00101FE4);
    }
    l_atCardList = _memAllocZero(l_nCardNum * 0xB60, &D_00101FCC, 0xA2);
    if (l_atCardList == NULL) {
        consPrintf(&D_00101FB0, &D_00101FCC, 0xA3, temp_v0, &D_00102004);
    }
    l_nCardIDMax = ttrGetMaxNumber(resGetDatLocal(1, 0xF));
    if (l_nCardIDMax >= 0x190) {
        consPrintf(&D_00101FB0, &D_00101FCC, 0xA6, temp_v0, &D_00102014);
    }
    cardlistRefresh();
    consPrintf(&D_00102038, temp_v0);
    return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101F94);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101F9C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101FB0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101FCC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00101FE4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102004);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102014);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102038);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102040);

typedef struct { int a, b, res; } CardPrmEnt;
typedef struct { CardPrmEnt e[14]; } CardPrmTbl;
extern CardPrmTbl D_00102040;
void *memset(void *, int, unsigned int);
int cardlistCpyTtr2Bool(int a, int b);
typedef struct { unsigned int f0 : 1; unsigned int f1 : 1; unsigned int rest : 30; } CardBits;
int cardlistRefresh(void)
{
	char *c;
	int i, k, id, gid;
	CardPrmTbl tbl;

	consPrintf(&D_00101F94, "cardlistRefresh");
	if (l_atCardList == 0)
		consPrintf(&D_00101FB0, &D_00101FCC, 0xB3, "cardlistRefresh", &D_00102004);
	memset((void *)l_atCardList, 0, l_nCardNum * 0xB60);
	c = (char *)l_atCardList;
	for (i = 0; i < l_nCardNum; i++) {
		id = cardlistGetCardID(i);
		if (id < 0) {
			consPrintf("%s : warning CardID not found(saveid=%d)\n", "cardlistRefresh", i);
			continue;
		}
		gid = cardlistCpyTtr2Int32(resGetDatLocal(1, 0xF), id);
		cardlistCpyTtr2Ucs4((int *)(c + 0x0), (int)resGetDatLocal(1, 0x18), id, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0xABC), (int)resGetDatLocal(1, 0x11), id, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x258), (int)resGetDatLocal(1, 0xE), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x80), (int)resGetDatLocal(1, 0x1C), id, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x100), (int)resGetDatLocal(1, 0x1E), id, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x180), (int)resGetDatLocal(1, 0x1D), id, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x2D8), (int)resGetDatLocal(1, 0x38), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x358), (int)resGetDatLocal(1, 0x39), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x3D8), (int)resGetDatLocal(1, 0x3A), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x458), (int)resGetDatLocal(1, 0x3B), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x4D8), (int)resGetDatLocal(1, 0x3C), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x5D8), (int)resGetDatLocal(1, 0x7), gid, 0x30);
		cardlistCpyTtr2Ucs4((int *)(c + 0x558), (int)resGetDatLocal(1, 0x9), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x698), (int)resGetDatLocal(1, 0x3D), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x718), (int)resGetDatLocal(1, 0x3E), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x798), (int)resGetDatLocal(1, 0x3F), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x818), (int)resGetDatLocal(1, 0x40), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x898), (int)resGetDatLocal(1, 0x41), gid, 0x20);
		cardlistCpyTtr2Ucs4((int *)(c + 0x998), (int)resGetDatLocal(1, 0x8), gid, 0x30);
		cardlistCpyTtr2Ucs4((int *)(c + 0x918), (int)resGetDatLocal(1, 0xA), gid, 0x20);
		*(int *)(c + 0x22C) = -1;
		cardlistCpyTtr2Ascii(c + 0x238, (int)resGetDatLocal(1, 0x20), gid);
		*(int *)(c + 0xA78) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0xC), id);
		*(short *)(c + 0x206) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x10), id);
		*(int *)(c + 0xB3C) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x13), id);
		*(int *)(c + 0xB40) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x12), id);
		*(int *)(c + 0x20C) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x1F), id);
		*(int *)(c + 0x210) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x17), id);
		*(int *)(c + 0x214) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x15), id);
		*(int *)(c + 0x218) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x16), id);
		*(int *)(c + 0x21C) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x14), id);
		*(int *)(c + 0x220) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x1A), id);
		*(int *)(c + 0x224) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x49), id);
		*(int *)(c + 0x228) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x4A), id);
		*(int *)(c + 0xB58) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x19), id);
		*(int *)(c + 0xA68) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x34), gid);
		*(int *)(c + 0xA6C) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x36), gid);
		*(int *)(c + 0xA58) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x30), gid);
		*(int *)(c + 0xA5C) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x32), gid);
		*(int *)(c + 0xA70) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x35), gid);
		*(int *)(c + 0xA74) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x37), gid);
		*(int *)(c + 0xA60) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x31), gid);
		*(int *)(c + 0xA64) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x33), gid);
		*(int *)(c + 0xB44) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x45), id);
		*(int *)(c + 0xB48) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x46), id);
		*(int *)(c + 0xB4C) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x47), id);
		*(int *)(c + 0xB50) = cardlistCpyTtr2Int32(resGetDatLocal(1, 0x48), id);
		*(int *)(c + 0xB54) = 0;
		*(int *)(c + 0xA7C) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x21), id);
		*(short *)(c + 0x202) = cardlistCpyTtr2Enum(resGetDatLocal(1, 0x1B), id);
	
		tbl = D_00102040;
		for (k = 0; k < sizeof(tbl.e) / sizeof(tbl.e[0]); k++) {
			int o = (tbl.e[k].a * 3 + tbl.e[k].b) * 4;
			*(int *)(o + (int)c + 0xA70) = cardlistCpyTtr2Int32(resGetDatLocal(1, tbl.e[k].res), id);
		}
		if (*(int *)(c + 0xA80) != 0 || *(int *)(c + 0xA84) != 0) {
			*(int *)(c + 0xB44) = 3;
			consPrintf("%s : CardID=%d GameID=%d force official deck\n", "cardlistRefresh", id, gid);
		}
		((CardBits *)(c + 0xB5C))->f0 = cardlistCpyTtr2Bool((int)resGetDatLocal(1, 0xB), id);
		((CardBits *)(c + 0xB5C))->f1 = cardlistCpyTtr2Bool((int)resGetDatLocal(1, 0xD), id);
		*(unsigned short *)(c + 0x200) = id;
		*(int *)(c + 0x234) = gid;
		*(int *)(c + 0x230) = i;
		c += 0xB60;
	}
	c -= 0xB60;
	consPrintf("last saveID=%d cardid=%d gameid=%d\n", *(int *)(c + 0x230), *(unsigned short *)(c + 0x200), *(int *)(c + 0x234));
	consPrintf(&D_00102038, "cardlistRefresh");
	return 1;
}

int cardlistTerm(void) {
    l_nCardIDMax = 0;
    l_nCardNum = 0;
    _memFree(l_atCardList, &D_00101FCC, 0x142);
    l_atCardList = 0;
    return 1;
}

int cardlistGetMaxCardID(void) {
    return l_nCardIDMax;
}

int cardlistGetCardNum(void) {
    return l_nCardNum;
}

extern unsigned char D_00101FB0;
void *cardlistFindOne(uCardID)
unsigned int uCardID;
{
	int n = l_nCardNum;
	CardEnt *p = (CardEnt *)l_atCardList;
	if (!(uCardID <= l_nCardIDMax))
		consPrintf(&D_00101FB0, &D_00101FCC, 0x15C, "cardlistFindOne", "uCardID <= l_nCardIDMax");
	for (; n; n--, p++)
		if (p->id == uCardID)
			return p;
	return NULL;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_001021A0);

void *memset(void *, int, unsigned int);
CardEnt *cardlistGetOne(CardEnt *dst, int id)
{
	CardEnt *src = cardlistFindOne(id);
	if (src) {
		memset(dst, 0, sizeof(CardEnt));
		*dst = *src;
		return dst;
	}
	consPrintf(&D_001021A0, "cardlistGetOne", id);
	return NULL;
}

void *cardlistGetPtr(int id)
{
	void *p = cardlistFindOne(id);
	if (!p) {
		consPrintf(&D_001021A0, "cardlistGetPtr", id);
		return 0;
	}
	return p;
}

CardEnt *cardlistGetOneByInstructID(CardEnt *dst, int iid)
{
	int n = l_nCardNum;
	CardEnt *p = (CardEnt *)l_atCardList;
	for (; n; n--, p++) {
		if (p->iid == iid) {
			memset(dst, 0, sizeof(CardEnt));
			*dst = *p;
			consPrintf("%s : InstructID(%d) => Prog=%s, CardID=%d\n", "cardlistGetOneByInstructID", iid, p->prog, p->id);
			return dst;
		}
	}
	consPrintf("%s : InstructID(%d) not found.\n", "cardlistGetOneByInstructID", iid);
	return NULL;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102244);

CardEnt *cardlistGetOneBySaveID(CardEnt *dst, unsigned int i)
{
	if (i < (unsigned int)l_nCardNum) {
		CardEnt *src = &((CardEnt *)l_atCardList)[i];
		memset(dst, 0, sizeof(CardEnt));
		*dst = *src;
		return dst;
	}
	consPrintf(&D_00102244, "cardlistGetOneBySaveID", i);
	return NULL;
}

int cardlistGetPtrBySaveID(unsigned int arg0) {
    if (arg0 < (unsigned int) l_nCardNum) {
        return l_atCardList + (arg0 * 0xB60);
    }
    consPrintf(&D_00102244, "cardlistGetPtrBySaveID", arg0);
    return 0;
}

int cardlistSetInstructID(int arg0, int arg1) {
    int var_v1;
    void *temp_v0;

    temp_v0 = cardlistFindOne();
    var_v1 = 1;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, int *, 0x22C) = arg1;
    } else {
        consPrintf(&D_001021A0, "cardlistSetInstructID", arg0);
        var_v1 = 0;
    }
    return var_v1;
}

int cardlistGetInstructID(int arg0) {
    void *temp_v0;

    temp_v0 = cardlistFindOne();
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, int *, 0x22C);
    }
    consPrintf(&D_001021A0, "cardlistGetInstructID", arg0);
    return -1;
}

int cardlistGetSaveID(int arg0) {
    void *temp_v0;

    temp_v0 = cardlistFindOne();
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, int *, 0x230);
    }
    consPrintf(&D_001021A0, "cardlistGetSaveID", arg0);
    return -1;
}

int cardlistGetCardIDFromSaveID(unsigned int arg0) {
    if (arg0 < (unsigned int) l_nCardNum) {
        return M2C_FIELD(((arg0 * 0xB60) + l_atCardList), unsigned short *, 0x200);
    }
    consPrintf(&D_00102244, "cardlistGetCardIDFromSaveID", arg0);
    return -1;
}

int cardlistGetResultEfcTtrStr(char *buf, int n)
{
	sprintf(buf, "ENUM_RESULT_%d", amin(amax(n, 0), 33) + 1);
	return 1;
}

int cardlistGetRarityTtrStr(char *buf, int n)
{
	sprintf(buf, "ENUM_RARITY_%d", amin(amax(n, 0), 3) + 1);
	return 1;
}

int cardlistGetCardNameBySaveID(unsigned int arg0) {
    if (arg0 < (unsigned int) l_nCardNum) {
        return l_atCardList + (arg0 * 0xB60);
    }
    consPrintf(&D_00102244, "cardlistGetCardNameBySaveID", arg0);
    return 0;
}

void *cardlistGetCardName(int id)
{
	void *p = cardlistFindOne(id);
	if (!p) {
		consPrintf(&D_001021A0, "cardlistGetCardName", id);
		return 0;
	}
	return p;
}

float randU(int, float);
void *_memAlloc(int, void *, int);
int *ShuffleRandAlloc(int seed, unsigned int n)
{
	int *t;
	int i = 0;
	t = _memAlloc(n * 4, &D_00101FCC, 0x234);
	for (i = 0; i < n; i++)
		t[i] = i;
	if (seed != -1) {
		for (i = n - 1; i >= 0; i--) {
			int k = randU(seed, i + 1);
			int a;
			if (t[i] != t[k]) {
				a = t[i];
				t[i] = t[k];
				t[k] = a;
			}
		}
	}
	for (i = 0; i < n; i++)
		;
	return t;
}

typedef struct { unsigned char jan; char pad; unsigned short id; } DeckEnt;
typedef struct { char name[0x80]; DeckEnt ent[20]; } EnemyDeck;
typedef struct { char p0[0x200]; unsigned short id; char p1[0x218 - 0x202]; int janken[3]; char p2[0x234 - 0x224]; int f234; char p2b[0xA7C - 0x238]; int rarity; int point[5][3]; char p3[0xB44 - 0xABC]; int fB44; char p4[0xB60 - 0xB48]; } CardEntE;
typedef struct { unsigned short id, rarity; } CardPick;
extern const float D_0010259C, D_001025A0, D_001025A4;
int *ShuffleRandAlloc(int seed, unsigned int n);
void textCpy(void *, const void *);
static inline float cardI2F(int i)
{
	float f;
	__asm__ volatile ("mtc1 %1, %0\ncvt.s.w %0, %0" : "=f"(f) : "r"(i));
	return f;
}
static inline int cardF2I(float f)
{
	int r;
	__asm__ volatile ("cvt.w.s %1, %1\nmfc1 %0, %1" : "=r"(r), "+f"(f));
	return r;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102340);

typedef struct { int c[9]; } OffName;
extern OffName D_00102340;
unsigned long long randGetSeed(int);
extern const float D_00102598;
void cardlistGetOfficialDeck(EnemyDeck *deck, int seed)
{
	int times;
	int rest;
	int n;
	int i, j, x, y;
	unsigned long long s;
	unsigned char *sp8;
	int k;

	rest = 20;
	n = 0;
	for (i = 0; i < l_nCardNum; i++) {
		if (((CardEntE *)l_atCardList)[i].fB44 >= 3) {
			consPrintf("%s : %d taiken use ... nRatioOfficial=%d\n", "cardlistGetOfficialDeck", ((CardEntE *)l_atCardList)[i].f234, ((CardEntE *)l_atCardList)[i].fB44);
			n++;
		}
	}
	s = randGetSeed(seed);
	consPrintf("%s : use card kind=%d randch=%d ", "cardlistGetOfficialDeck", n, seed);
	sp8 = (unsigned char *)&s;
	for (i = 7; i >= 0; i--)
		consPrintf("%02x", sp8[i]);
	consPrintf("\n");
	if (!(n * 3 >= 20))
		consPrintf(&D_00101FB0, &D_00101FCC, 0x267, "cardlistGetOfficialDeck", "nUseCardKind*Janken_Num >= Game_CardMax");
	times = 3;
	do {
		struct { int w; int id; } tbl[n];
		int loop = 1;
		int state = 0;
		int total = 0;
		int sel = 0;
		while (loop) {
			switch (state) {
			case 0: {
				int c, m, mx;
				c = 0;
				m = 0;
				total = 0;
				mx = 0;
				for (; c < l_nCardNum && m < n; c++) {
					int w = ((CardEntE *)l_atCardList)[c].fB44;
					if (w >= 3) {
						tbl[m].w = w;
						total += w;
						tbl[m].id = ((CardEntE *)l_atCardList)[c].id;
						mx = amax(mx, w);
						m++;
					}
				}
				sel = total / mx;
				state = 1;
				consPrintf("%s : TotalRatio=%d MaxRatio=%d SelectTimes=%d\n", "cardlistGetOfficialDeck", total, mx, sel);
				if (!(sel * 3 >= 20))
					consPrintf(&D_00101FB0, &D_00101FCC, 0x292, "cardlistGetOfficialDeck", "nSelectTimes * Janken_Num >= Game_CardMax");
				break;
			}
			case 1: {
				unsigned int r, sum;
				int x;
				r = cardF2I(randU(seed, total));
				x = 0;
				sum = 0;
				do {
					sum += tbl[x].w;
					x++;
				} while (!(r < sum));
				x--;
				deck->ent[20 - rest].id = tbl[x].id;
				rest--;
				total -= tbl[x].w;
				sel--;
				tbl[x].w = 0;
				if (rest <= 0) {
					times = 0;
					loop = 0;
				} else if (total < 1 || sel < 1) {
					loop = 0;
					times--;
				}
				break;
			}
			}
		}
	} while (times);
	if (rest > 0)
		consPrintf(&D_00101FB0, &D_00101FCC, 0x2B3, "cardlistGetOfficialDeck", "Rest<=0");
	for (y = 0; y < 20; y++) {
		for (j = 19; y < j; j--) {
			/* STAND-IN: integer address arithmetic gives the orig (j*4 + deck) operand order */
			DeckEnt *a = (DeckEnt *)(j * 4 + (int)deck->ent - 4);
			DeckEnt *b = (DeckEnt *)(j * 4 + (int)deck->ent);
			if (b->id < a->id && a->id != b->id) {
				unsigned short t = a->id;
				a->id = b->id;
				b->id = t;
			}
		}
	}
	k = randU(seed, D_00102598);
	for (x = 0; x < 20; x++) {
		deck->ent[x].jan = k;
		k = (k + 1) % 3;
	}
	for (i = 0; i < 20; i++)
		consPrintf("Deck : Player=%d [%d] ID=%d Janken=%d\n", 0, i, deck->ent[i].id, deck->ent[i].jan);
	{
		OffName name = D_00102340;
		memset(deck, 0, 0x80);
		textCpy(deck, &name);
	}
}

void cardlistGetEnemyDeck(EnemyDeck *deck, int id, int seed)
{
	CardEntE c;
	int rare[4];
	float ratio[3];
	int num[3];
	int jk[3];
	int jan[20];
	CardEntE e;
	CardPick *list;
	unsigned int n;
	int ci, i, m, x, y, jn;
	unsigned int j, k, r, rk;
	int idx;
	int total, mx;
	float fMaxRatio, f;
	int *t, *tbl, *s;
	unsigned int rest;

	n = 0;
	total = 0;
	list = _memAllocZero(l_nCardNum * 4, &D_00101FCC, 0x2EB);
	cardlistGetOne((CardEnt *)&c, id);
	consPrintf("%s : CardID=%d\n", "cardlistGetEnemyDeck", id);
	rare[0] = 15;
	rare[1] = 4;
	rare[2] = 0;
	rare[3] = 0;
	for (ci = 0; ci < l_nCardNum; ci++) {
		CardEntE *p = &((CardEntE *)l_atCardList)[ci];
		if (p->id != id && rare[p->rarity] > 0 && p->fB44 >= 3) {
			list[n].id = p->id;
			list[n].rarity = p->rarity;
			n++;
		}
	}
	jk[0] = c.janken[0];
	jk[1] = c.janken[1];
	jk[2] = c.janken[2];
	mx = 0;
	for (i = 0; i < 3; i++) {
		total += jk[i];
		mx = amax(mx, jk[i]);
	}
	for (i = 0; i < 3; i++)
		ratio[i] = cardI2F(jk[i]) / cardI2F(total);
	fMaxRatio = cardI2F(mx) / cardI2F(total);
	consPrintf("%s : MaxRatio = %f , TotalCardNum = %d\n", "cardlistGetEnemyDeck", fMaxRatio, n);
	if (!(cardF2I(fMaxRatio * cardI2F(20)) <= n))
		consPrintf(&D_00101FB0, &D_00101FCC, 0x327, "cardlistGetEnemyDeck", "copFtoI(fMaxRatio * copItoF(Game_CardMax)) <= uTotalCardNum");
	for (i = 0; i < 3; i++)
		num[i] = cardF2I(ratio[i] * cardI2F(20) + D_0010259C);
	while (num[0] + num[1] + num[2] != 20) {
		/* STAND-IN: the compiler's float->unsigned conversion, spelled out so its 2^31 constant is the INCLUDE_RODATA'd D_001025A4 */
		f = randU(seed, D_001025A0);
		if (!(f >= D_001025A4))
			rk = (int)f;
		else {
			rk = (int)(f - D_001025A4);
			rk |= 0x80000000;
		}
		num[rk] = num[0] + num[1] + num[2] < 20 ? num[rk] + 1 : num[rk] - 1;
	}
	j = 0;
	k = 0;
	while (j < 20) {
		if (num[k] > 0) {
			num[k]--;
			jan[j++] = k;
		} else {
			k++;
			if (!(k < 3))
				consPrintf(&D_00101FB0, &D_00101FCC, 0x340, "cardlistGetEnemyDeck", "jan<Janken_Num");
		}
	}
	t = ShuffleRandAlloc(seed, 20);
	for (j = 0; j < 20; j++) {
		deck->ent[j].jan = jan[t[j]];
		deck->ent[j].id = 1;
	}
	_memFree(t, &D_00101FCC, 0x34B);
	rest = 20;
	for (r = 0; r < 4; r++) {
		if (rare[r] > 0) {
			tbl = _memAllocZero(n * 3 * 4, &D_00101FCC, 0x356);
			for (x = 0, m = 0; x < n; x++) {
				if (list[x].rarity == r) {
					tbl[m] = list[x].id;
					tbl[m + n] = list[x].id;
					tbl[m + n * 2] = list[x].id;
					m++;
				}
			}
			for (x = 0; x < rare[r];) {
				jn = deck->ent[20 - rest].jan;
				s = ShuffleRandAlloc(seed, m);
				for (y = 0; y < m; y++) {
					int k2 = s[y] + n * jn;
					if (tbl[k2] != 0) {
						deck->ent[20 - rest].id = tbl[k2];
						rest--;
						x++;
						tbl[k2] = 0;
						break;
					}
				}
				if (!(y < m))
					consPrintf(&D_00101FB0, &D_00101FCC, 0x372, "cardlistGetEnemyDeck", "j < uThisRarityCardNum");
				_memFree(s, &D_00101FCC, 0x373);
			}
			_memFree(tbl, &D_00101FCC, 0x376);
		}
	}
	deck->ent[20 - rest].id = id;
	rest--;
	if (rest != 0)
		consPrintf(&D_00101FB0, &D_00101FCC, 0x37B, "cardlistGetEnemyDeck", "Rest==0");
	for (idx = 0; idx < 20; idx++) {
		/* STAND-IN: integer address arithmetic gives the orig (idx*4 + deck) operand order; &deck->ent[idx] adds deck first */
		DeckEnt *d = (DeckEnt *)(idx * 4 + (int)deck->ent);
		cardlistGetOne((CardEnt *)&e, d->id);
		consPrintf("Deck : [%d] ID=%d Rarity=%d Janken=%d\n", idx, d->id, e.rarity, d->jan);
	}
	memset(deck, 0, 0x80);
	textCpy(deck, &c);
	_memFree(list, &D_00101FCC, 0x38E);
}

extern const float D_001025A8;
void randDumpSeed(int);
DeckEnt *cardlistGetBonusCard(DeckEnt *out_, int seed)
{
	/* STAND-IN: out in $23; the natural param gets s6 (global-alloc priority 419 vs the VLA stack save's 416, orig the other way) */
	register DeckEnt *out asm("$23") = out_;
	EnemyDeck d;
	EnemyDeck *pd = &d;
	int n;
	int i;
	int state, loop, total;
	float f;
	unsigned int rk;

	n = 0;
	consPrintf("%s :{ ", "cardlistGetBonusCard");
	randDumpSeed(seed);
	consPrintf("}\n");
	for (i = 0; i < l_nCardNum; i++)
		if (((CardEntE *)l_atCardList)[i].fB44 >= 3)
			n++;
	{
		struct { int w; int id; } tbl[n];
		state = 0;
		loop = 1;
		total = 0;
		while (loop) {
			switch (state) {
			case 0: {
				int c, m, mx, a, b, w;
				c = 0;
				m = 0;
				total = 0;
				mx = 0;
				for (; c < l_nCardNum && m < n; c++) {
					if (((CardEntE *)l_atCardList)[c].fB44 >= 3) {
						w = 0;
						for (a = 0; a < 5; a++)
							for (b = 0; b < 3; b++)
								w += ((CardEntE *)l_atCardList)[c].point[a][b];
						tbl[m].id = ((CardEntE *)l_atCardList)[c].id;
						total += w;
						tbl[m].w = w;
						mx = amax(mx, w);
						m++;
					}
				}
				state = 1;
				break;
			}
			case 1: {
				unsigned int r, sum;
				int k;
				r = cardF2I(randU(seed, total));
				k = 0;
				sum = 0;
				do {
					sum += tbl[k].w;
					k++;
				} while (!(r < sum));
				k--;
				pd->ent[0].id = tbl[k].id;
				total -= tbl[k].w;
				tbl[k].w = 0;
				loop = 0;
				break;
			}
			}
		}
	}
	rk = (unsigned int)randU(seed, D_001025A8);
	pd->ent[0].jan = rk;
	*out = pd->ent[0];
	return out;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102594);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_00102598);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_0010259C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_001025A0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_001025A4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/cardlist", D_001025A8);

/* D_001025AC (2^31) is cardlistGetBonusCard's own .rodata.cst4 constant from the unsigned conversion */
