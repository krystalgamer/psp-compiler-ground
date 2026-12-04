/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
int sceKernelGetGPI();                              /* extern */
int taskMake(void *, M2C_UNK *, M2C_UNK, M2C_UNK);  /* extern */
extern unsigned char ProgFrameIn;

typedef struct { int a, b, c, d; } ScrOpnd;
typedef struct { int *ucs4; int pad[2]; int len; } ConvEnt;
typedef struct { char **words; int num; ConvEnt *ent; } ConvTblT;
extern ConvTblT ConvTbl[19];
typedef struct { int *str; int line; int pos; int len; } ScrTok;
extern unsigned char D_001000E0, D_001000F4, D_00100164;
void consPrintf(const char *, ...);
void *_memAllocZero(int, void *, int);
void _memFree();
unsigned int strlen(const char *);
int *textASCIItoUCS4(const char *);
char *textUCS4toASCII(int *);
int textCmp(int *, int *);
int textLen(int *);
void ScriptCompileError(char *msg, ScrTok *t, int code);
int ScriptWordSearchUCS4(int t, int *s);
extern unsigned char D_001001E8, D_001001F0, D_00100218, D_00100220, D_0010022C;
void *_memAlloc(int, void *, int);
int textPrintf(int *);
int ScriptSearchName(char *s, unsigned int type, int *name);
typedef struct ScrVar { struct ScrVar *next; int addr; int type; ScrTok *tok; } ScrVar;
typedef struct { int w[9]; } ScrArg;

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001000E0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001000F4);

int ScriptInit(void)
{
	unsigned int i;
	int j;
	ConvTblT *c;
	int num;
	char **w;
	ConvEnt *e;
	int len;
	int *u;
	for (i = 0; i < 19; i++) {
		c = &ConvTbl[i];
		num = c->num;
		w = c->words;
		e = _memAllocZero(num * 16, &D_001000E0, 0x206);
		if (e == NULL)
			consPrintf(&D_001000F4, &D_001000E0, 0x207, "ScriptInit", "apTok");
		c->ent = e;
		for (j = 0; j < num; j++) {
			len = strlen(w[j]);
			u = textASCIItoUCS4(w[j]);
			if (u == NULL)
				consPrintf(&D_001000F4, &D_001000E0, 0x20F, "ScriptInit", "pStr");
			e[j].ucs4 = u;
			e[j].len = len;
		}
	}
	return 1;
}

int ScriptTerm(void)
{
	unsigned int i;
	int j, num;
	ConvEnt *e;
	for (i = 0; i < 19; i++) {
		num = ConvTbl[i].num;
		e = ConvTbl[i].ent;
		for (j = 0; j < num; j++)
			_memFree(e[j].ucs4, &D_001000E0, 0x224);
		_memFree(ConvTbl[i].ent, &D_001000E0, 0x226);
	}
	return 1;
}

void ScriptCompileError(char *msg, ScrTok *t, int code)
{
	char *s;
	if (t != NULL) {
		s = textUCS4toASCII(t->str);
		consPrintf("%s : %s : Line %d : Pos %d : Code %d\n", msg, s, t->line, t->pos, code);
		_memFree(s, &D_001000E0, 0x237);
	} else {
		consPrintf("%s : Code %d\n", msg, code);
	}
}

static inline int _wcmp(int *s, int *u)
{
	if (u == NULL) return -1;
	return textCmp(s, u);
}
int ScriptWordSearch(char **w, int n, int *s)
{
	int i = 0;
	int *u;
	int r;
	while (n) {
		u = w[i] ? textASCIItoUCS4(w[i]) : NULL;
		r = _wcmp(s, u);
		if (u) _memFree(u, &D_001000E0, 0x24B);
		if (r == 0) return i;
		i++;
		n--;
	}
	return -1;
}

int ScriptWordSearchUCS4(int t, int *s)
{
	int len = textLen(s);
	int num = ConvTbl[t].num;
	ConvEnt *e = ConvTbl[t].ent;
	int i, n = 0;
	for (i = 0; n < num; i++, n++, e++) {
		if (e->len == len && textCmp(s, e->ucs4) == 0)
			return i;
	}
	return -1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00100164);

int ScriptWordSection(ScrTok *t, int *a, int *b)
{
	int r = -1;
	int x, y;
	if (t->pos == 0) {
	x = -1;
	r = ScriptWordSearchUCS4(0, t->str);
	y = 1;
	if (r >= 0) {
		switch (r) {
		default:
			ScriptCompileError((char *)&D_00100164, t, 0x280);
			y = 0;
			break;
		case 0: x = 1; break;
		case 1: x = 2; break;
		case 2: x = 3; break;
		case 3: x = 4; break;
		case 4: x = 5; break;
		case 5: x = 6; break;
		case 6: x = 7; break;
		case 7: x = 8; break;
		case 8: x = 9; break;
		case 9: x = 10; break;
		case 10: x = 11; break;
		case 11: x = 12; break;
		}
	}
	if (a) *a = x;
	if (b) *b = y;
	}
	return r;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", ScriptChkSpace);

typedef struct ScrNameEnt { struct ScrNameEnt *next; int **str; int val; } ScrNameEnt;
int ScriptSearchName(char *s, unsigned int type, int *name)
{
	int ret = -1;
	ScrNameEnt *e;
	int idx;
	if (type < 15) {
		e = *(ScrNameEnt **)(s + type * 8 + 0x98);
		idx = type == 13;
		while (e) {
			if (textCmp(*e->str + idx, name) == 0) {
				ret = e->val;
				break;
			}
			e = e->next;
		}
	}
	return ret;
}

typedef struct { ScrNameEnt *head, *tail; } ScrNL;
int ScriptEntryName(char *s, unsigned int type, ScrTok *tok, int val)
{
	ScrNameEnt *e;
	ScrNameEnt **l;
	if (s == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0x376, "ScriptEntryName", &D_001001E8);
	if (type < 15) {
		if (ScriptSearchName(s, type, tok->str) >= 0) {
			ScriptCompileError((char *)&D_001001F0, tok, 0x37C);
			return 0;
		}
		e = _memAlloc(12, &D_001000E0, 0x382);
		if (e == NULL)
			consPrintf(&D_001000F4, &D_001000E0, 0x383, "ScriptEntryName", &D_00100218);
		e->next = NULL;
		e->str = (int **)tok;
		e->val = val;
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_00100220, "ScriptEntryName", val);
		if (sceKernelGetGPI() & 1)
			textPrintf(tok->str);
		if (*(ScrNameEnt **)(s + type * 8 + 0x98) == NULL) *(ScrNameEnt **)(s + type * 8 + 0x98) = e;
		if (*(ScrNameEnt **)(s + type * 8 + 0x9C) != NULL) (*(ScrNameEnt **)(s + type * 8 + 0x9C))->next = e;
		*(ScrNameEnt **)(s + type * 8 + 0x9C) = e;
		return 1;
	}
	consPrintf(&D_001000F4, &D_001000E0, 0x395, "ScriptEntryName", &D_0010022C);
	return 1;
}

typedef struct ScrName { struct ScrName *next; } ScrName;
void *memset(void *, int, unsigned int);
extern unsigned char D_001000E0;
typedef struct { ScrName *head; int x4; } ScrNameList;
int ScriptCleanupName(char *s)
{
	unsigned int i;
	ScrName *e, *n;
	for (i = 0; i < 15; i++) {
		e = ((ScrNameList *)(s + 0x98))[i].head;
		while (e) {
			n = e->next;
			_memFree(e, &D_001000E0, 0x3A5);
			e = n;
		}
	}
	memset(s + 0x98, 0, 0x78);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001001E8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001001F0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00100218);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00100220);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_0010022C);

int ScriptEntryVariable(char *s, int type, ScrTok *tok)
{
	ScrVar *v;
	if (s == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0x3B7, "ScriptEntryVariable", &D_001001E8);
	if (*(int *)(s + 0x24) == 1) return 1;
	{
		v = _memAlloc(16, &D_001000E0, 0x3BC);
		if (v != NULL) {
			switch (type) {
			case 3:
				v->addr = *(int *)(s + 0x38) - 8;
				break;
			case 0:
			case 1:
			case 2:
			case 4:
				v->addr = *(int *)(s + 0x2C) - 16;
				break;
			}
			v->next = NULL;
			v->type = type;
			v->tok = tok;
			if (*(ScrVar **)(s + 0x110) == NULL) *(ScrVar **)(s + 0x110) = v;
			if (*(ScrVar **)(s + 0x114) != NULL) (*(ScrVar **)(s + 0x114))->next = v;
			*(ScrVar **)(s + 0x114) = v;
			return 1;
		} else {
			ScriptCompileError("Error !! : Few memory", tok, 0x3DD);
			return 0;
		}
	}
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", ScriptSettleVariable);

int ScriptEnumOperand(int a, ScrOpnd *p)
{
	int n = 0;
	while (p[n].c)
		n++;
	return n;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00100278);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001002A8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001002BC);

typedef struct {
	unsigned int f0 : 5;
	unsigned int kind : 5;
	signed int val : 10;
	signed int idx : 10;
	unsigned int f30 : 2;
} SqVar;
typedef struct {
	unsigned int op : 8;
	unsigned int cmp : 8;
	unsigned int flt0 : 1;
	unsigned int flt1 : 1;
	unsigned int flt2 : 1;
	unsigned int f19 : 13;
	union { float f; SqVar v; int w; } a[3];
} SqCmd;
extern int D_00119D8C;
int ScriptChkSpace(char *s, ScrTok *tok, int *a, int *b, float *f);
#define CUR_CODE (*(SqCmd **)(s + 0x2C))
int ScriptSequence(char *s, ScrTok *tok, int *ret, int n)
{
	int *str;
	int r;
	int chk;
	if (s == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0x47C, "ScriptSequence", &D_001001E8);
	str = tok->str;
	r = 1;
	chk = 0;
	if (tok->pos == 0) {
		if (*(int *)(s + 0x24) == 1)
			*(int *)(s + 0x30) += 1;
		else
			CUR_CODE++;
		CUR_CODE[-1].op = n;
		CUR_CODE[-1].cmp = 0;
		CUR_CODE[-1].flt0 = 0;
		CUR_CODE[-1].flt1 = 0;
		CUR_CODE[-1].flt2 = 0;
		CUR_CODE->op = 13;
		switch (CUR_CODE[-1].op) {
		default:
			if (tok[1].pos == 0) {
				ScriptCompileError("Error !! : The operand is insufficient.", tok, 0x497);
				r = 0;
			}
			break;
		case 5:
			CUR_CODE[-1].a[2].v.kind = 4;
			CUR_CODE[-1].a[2].v.val = -1;
			CUR_CODE[-1].a[2].v.idx = -1;
			break;
		case 13: case 14:
			break;
		}
		D_00119D8C = 0;
	} else if (*(int *)(s + 0x24) != 1) {
		switch (CUR_CODE[-1].op) {
		case 0:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x4BB);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(2, str);
				if (k < 0) {
					ScriptCompileError("Error !! : operation is abnormal.", tok, 0x4C3);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : destination is abnormal.", tok, 0x4D1);
					r = 0;
					break;
				case 0 ... 1: case 16 ... 19:
					CUR_CODE[-1].a[0].v.kind = k;
					r = ScriptEntryVariable(s, 0, tok);
					break;
				}
				D_00119D8C = 2;
				chk = 1;
				break;
			}
			case 2:
				if (tok[1].pos == 0) {
					CUR_CODE[-1].a[1] = CUR_CODE[-1].a[0];
					r = ScriptEntryVariable(s, 1, tok - 1);
				} else {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : source is abnormal.", tok, 0x4F0);
						r = 0;
						break;
					case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[1].v.kind = k;
						r = ScriptEntryVariable(s, 1, tok);
						break;
					case 20:
						CUR_CODE[-1].flt1 = 1;
						CUR_CODE[-1].a[1].f = f;
						break;
					}
					D_00119D8C = 3;
					chk = 1;
					break;
				}
			case 3: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : target is abnormal.", tok, 0x518);
					r = 0;
					break;
				case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					break;
				}
				break;
			}
			}
			break;
		case 1:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x541);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(3, str);
				if (k < 0) {
					ScriptCompileError("Error !! : compare is abnormal.", tok, 0x549);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : destination is abnormal.", tok, 0x557);
					r = 0;
					break;
				case 0 ... 1: case 16 ... 19:
					CUR_CODE[-1].a[0].v.kind = k;
					r = ScriptEntryVariable(s, 0, tok);
					break;
				}
				D_00119D8C = 2;
				chk = 1;
				break;
			}
			case 2:
				if (tok[1].pos == 0) {
					CUR_CODE[-1].a[1] = CUR_CODE[-1].a[0];
					r = ScriptEntryVariable(s, 1, tok - 1);
				} else {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : source is abnormal.", tok, 0x576);
						r = 0;
						break;
					case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[1].v.kind = k;
						r = ScriptEntryVariable(s, 1, tok);
						break;
					case 20:
						CUR_CODE[-1].flt1 = 1;
						CUR_CODE[-1].a[1].f = f;
						break;
					}
					D_00119D8C = 3;
					chk = 1;
					break;
				}
			case 3: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : target is abnormal.", tok, 0x59E);
					r = 0;
					break;
				case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					break;
				}
				break;
			}
			}
			break;
		case 2:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x5C7);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(4, str);
				if (k < 0) {
					ScriptCompileError("Error !! : period is abnormal.", tok, 0x5CF);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				int k = ScriptWordSearchUCS4(5, str);
				if (k < 0) {
					ScriptCompileError("Error !! : Button is abnormal.", tok, 0x5DC);
					r = 0;
				} else {
					CUR_CODE[-1].cmp |= k * 2;
				}
				D_00119D8C = 2;
				chk = 1;
				break;
			}
			case 2: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : destination is abnormal.", tok, 0x5EA);
					r = 0;
					break;
				case 0 ... 1: case 16 ... 19:
					CUR_CODE[-1].a[0].v.kind = k;
					r = ScriptEntryVariable(s, 0, tok);
					break;
				}
				D_00119D8C = 3;
				chk = 1;
				break;
			}
			case 3: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : target is abnormal.", tok, 0x602);
					r = 0;
					break;
				case 0: case 1: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					break;
				}
				break;
			}
			}
			break;
		case 3:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x621);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : destination is abnormal.", tok, 0x62A);
					r = 0;
					break;
				case 0 ... 1: case 16 ... 19:
					CUR_CODE[-1].a[0].v.kind = k;
					r = ScriptEntryVariable(s, 0, tok);
					break;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1:
				if (tok[1].pos == 0) {
					CUR_CODE[-1].a[1].v.kind = 4;
					CUR_CODE[-1].a[1].v.val = -1;
					CUR_CODE[-1].a[1].v.idx = -1;
				} else {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : actor is abnormal.", tok, 0x64B);
						r = 0;
						break;
					case -1:
						k = 4;
					case 0: case 1: case 4: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[1].v.kind = k;
						r = ScriptEntryVariable(s, 1, tok);
						break;
					}
					D_00119D8C = 2;
					chk = 1;
					break;
				}
			case 2: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x66B);
					r = 0;
					break;
				case -1:
					k = 4;
				case 0: case 1: case 4: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 4:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x68B);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x695);
					r = 0;
					break;
				case -1:
					k = 4;
				case 0: case 1: case 4: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : role is abnormal.", tok, 0x6B4);
					r = 0;
					break;
				case -1:
					k = 5;
				case 0: case 1: case 5: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 5:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x6D4);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : operand is abnormal.", tok, 0x6DD);
					r = 0;
					break;
				case -1:
					k = 4;
				case 0: case 1: case 4: case 5: case 14: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 6:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x6FF);
				r = 0;
				break;
			case 0:
				if (tok[1].pos == 0) {
					CUR_CODE[-1].a[2].v.kind = 4;
					CUR_CODE[-1].a[2].v.val = -1;
					CUR_CODE[-1].a[2].v.idx = -1;
				} else {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : operand is abnormal.", tok, 0x70F);
						r = 0;
						break;
					case -1:
						k = 4;
					case 0: case 1: case 4: case 5: case 14: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[2].v.kind = k;
						r = ScriptEntryVariable(s, 2, tok);
						break;
					}
					D_00119D8C = 1;
					chk = 1;
					break;
				}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : phase is abnormal.", tok, 0x731);
					r = 0;
					break;
				case -1:
					k = 3;
				case 0: case 1: case 3: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				}
				break;
			}
			}
			break;
		case 7:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x751);
				r = 0;
				break;
			case 0: {
				float f;
				int k, t;
				k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				t = 0;
				if (ScriptEnumOperand((int)s, (ScrOpnd *)tok) < 4) {
					switch (k) {
					default:
						ScriptCompileError("Error !! : actor is abnormal.", tok, 0x75D);
						r = 0;
						break;
					case -1: case 0: case 1: case 6: case 16: case 17: case 18: case 19:
						t = 1;
						break;
					case 4:
						CUR_CODE[-1].a[0].v.kind = k;
						r = ScriptEntryVariable(s, 0, tok);
						break;
					}
				} else {
					switch (k) {
					default:
						ScriptCompileError("Error !! : actor is abnormal.", tok, 0x776);
						r = 0;
						break;
					case -1:
						k = 4;
					case 0: case 1: case 4: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[0].v.kind = k;
						r = ScriptEntryVariable(s, 0, tok);
						break;
					}
				}
				if (t == 1) {
					chk = 1;
					CUR_CODE[-1].a[0].v.kind = 4;
					CUR_CODE[-1].a[0].v.val = -1;
					CUR_CODE[-1].a[0].v.idx = -1;
				} else {
					D_00119D8C = 1;
					chk = 1;
					break;
				}
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : attach is abnormal.", tok, 0x79E);
					r = 0;
					break;
				case -1:
					k = 6;
				case 0: case 1: case 6: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				D_00119D8C = 2;
				chk = 1;
				break;
			}
			case 2: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x7BD);
					r = 0;
					break;
				case -1:
					k = 4;
				case 0: case 1: case 4: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				}
				D_00119D8C = 3;
				chk = 1;
				break;
			}
			case 3: {
				int k = ScriptWordSearchUCS4(10, str);
				if (k < 0) {
					ScriptCompileError("Error !! : switch is abnormal.", tok, 0x7DA);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				break;
			}
			}
			break;
		case 8:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x7EA);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x7F4);
					r = 0;
					break;
				case -1:
					k = 4;
				case 0: case 1: case 4: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 9:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x814);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : schedule is abnormal.", tok, 0x81E);
					r = 0;
					break;
				case -1:
					k = 8;
				case 0: case 1: case 8: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 10:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x83E);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(7, str);
				if (k < 0) {
					ScriptCompileError("Error !! : switch is abnormal.", tok, 0x846);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : event is abnormal.", tok, 0x855);
					r = 0;
					break;
				case -1:
					k = 7;
				case 0: case 1: case 7: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				break;
			}
			}
			break;
		case 12:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x87C);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(13, str);
				if (k < 0) {
					ScriptCompileError("Error !! : system is abnormal.", tok, 0x884);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1:
				switch (CUR_CODE[-1].cmp) {
				default:
					ScriptCompileError("Error !! : system is abnormal.", tok, 0x890);
					r = 0;
					break;
				case 0 ... 6: {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : operand is abnormal.", tok, 0x8A0);
						r = 0;
						break;
					case 0 ... 1: case 16 ... 19:
						CUR_CODE[-1].a[0].v.kind = k;
						r = ScriptEntryVariable(s, 0, tok);
						break;
					}
					break;
				}
				case 7 ... 16: {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : operand is abnormal.", tok, 0x8C0);
						r = 0;
						break;
					case 0: case 1: case 16: case 17: case 18: case 19:
						CUR_CODE[-1].a[0].v.kind = k;
						r = ScriptEntryVariable(s, 0, tok);
						break;
					case 20:
						CUR_CODE[-1].flt0 = 1;
						CUR_CODE[-1].a[0].f = f;
						break;
					}
					break;
				}
				}
				break;
			}
			break;
		case 13:
			ScriptCompileError("Error !! : -", tok, 0x8DF);
			r = 0;
			break;
		case 14:
			ScriptCompileError("Error !! : -", tok, 0x8E6);
			r = 0;
			break;
		case 15:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x8F0);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : schedule is abnormal.", tok, 0x8FA);
					r = 0;
					break;
				case -1:
					k = 8;
				case 0: case 1: case 8: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				}
				if (tok[1].pos > 0) {
					D_00119D8C = 1;
					chk = 1;
				}
				break;
			}
			case 1:
				if (ScriptWordSearchUCS4(11, str) != 0) {
					ScriptCompileError("Error !! : -", tok, 0x91C);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = 1;
				}
				break;
			}
			break;
		case 16:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x930);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(8, str);
				if (k < 0 || k >= 2) {
					ScriptCompileError("Error !! : -", tok, 0x939);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int t = 0;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x94D);
					r = 0;
					break;
				case 4:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				case -1: case 0: case 1: case 9: case 16: case 17: case 18: case 19:
					t = 1;
					break;
				}
				if (t == 1) {
					CUR_CODE[-1].a[1].v.kind = 4;
					CUR_CODE[-1].a[1].v.val = -1;
					CUR_CODE[-1].a[1].v.idx = -1;
				} else {
					D_00119D8C = 2;
					chk = 1;
					break;
				}
			}
			case 2: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : sound is abnormal.", tok, 0x975);
					r = 0;
					break;
				case -1:
					k = 9;
				case 0: case 1: case 9: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					if (tok[1].pos > 0) {
						D_00119D8C = 3;
						chk = 1;
					}
					break;
				}
				break;
			}
			case 3:
				if (ScriptWordSearchUCS4(11, str) != 0) {
					ScriptCompileError("Error !! : -", tok, 0x997);
					r = 0;
				} else {
					CUR_CODE[-1].cmp += 2;
				}
				break;
			}
			break;
		case 17:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0x9AB);
				r = 0;
				break;
			case 0: {
				float f;
				int t = 0;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : actor is abnormal.", tok, 0x9B6);
					r = 0;
					break;
				case 4:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				case -1: case 0: case 1: case 10: case 16: case 17: case 18: case 19:
					t = 1;
					break;
				}
				if (t == 1) {
					CUR_CODE[-1].a[1].v.kind = 4;
					CUR_CODE[-1].a[1].v.val = -1;
					CUR_CODE[-1].a[1].v.idx = -1;
				} else {
					D_00119D8C = 1;
					chk = 1;
					break;
				}
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : effect is abnormal.", tok, 0x9DE);
					r = 0;
					break;
				case -1:
					k = 10;
				case 0: case 1: case 10: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					if (tok[1].pos > 0) {
						D_00119D8C = 2;
						chk = 1;
					}
					break;
				}
				break;
			}
			case 2:
				if (ScriptWordSearchUCS4(11, str) != 0) {
					ScriptCompileError("Error !! : -", tok, 0xA00);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = 1;
				}
				break;
			}
			break;
		case 18:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0xA14);
				r = 0;
				break;
			case 0: {
				int t = 0;
				if (tok[1].pos > 0) {
					if (ScriptWordSearchUCS4(9, tok[1].str) < 0) {
						float f;
						int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
						switch (k) {
						default:
							ScriptCompileError("Error !! : actor is abnormal.", tok, 0xA24);
							r = 0;
							break;
						case -1:
							k = 4;
						case 0: case 1: case 4: case 16: case 17: case 18: case 19:
							CUR_CODE[-1].a[1].v.kind = k;
							r = ScriptEntryVariable(s, 1, tok);
							break;
						}
					} else {
						t = 1;
					}
				} else {
					t = 1;
				}
				if (t == 1) {
					CUR_CODE[-1].a[1].v.kind = 4;
					CUR_CODE[-1].a[1].v.val = -1;
					CUR_CODE[-1].a[1].v.idx = -1;
				} else {
					D_00119D8C = 1;
					chk = 1;
					break;
				}
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : -", tok, 0xA55);
					r = 0;
					break;
				case -1:
					k = 11;
				case 0: case 1: case 11: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					D_00119D8C = 2;
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					D_00119D8C = 2;
					break;
				}
				break;
			}
			case 2: {
				int k = ScriptWordSearchUCS4(9, str);
				if (k < 0 || k >= 2) {
					ScriptCompileError("Error !! : -", tok, 0xA78);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = k;
				}
				if (tok[1].pos > 0) {
					D_00119D8C = 3;
					chk = 1;
				}
				break;
			}
			case 3:
				if (ScriptWordSearchUCS4(11, str) != 0) {
					ScriptCompileError("Error !! : -", tok, 0xA8F);
					r = 0;
				} else {
					CUR_CODE[-1].cmp += 2;
				}
				break;
			}
			break;
		case 19:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0xAA3);
				r = 0;
				break;
			case 0: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : -", tok, 0xAAD);
					r = 0;
					break;
				case -1:
					k = 12;
				case 0: case 1: case 12: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[1].v.kind = k;
					r = ScriptEntryVariable(s, 1, tok);
					break;
				}
				D_00119D8C = 1;
				chk = 1;
				break;
			}
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					ScriptCompileError("Error !! : -", tok, 0xACB);
					r = 0;
					break;
				case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					break;
				}
				if (tok[1].pos > 0) {
					D_00119D8C = 2;
					chk = 1;
				}
				break;
			}
			case 2:
				if (ScriptWordSearchUCS4(11, str) != 0) {
					ScriptCompileError("Error !! : -", tok, 0xAF5);
					r = 0;
				} else {
					CUR_CODE[-1].cmp = 1;
				}
				break;
			}
			break;
		case 20:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0xB09);
				r = 0;
				break;
			case 0: {
				int k = ScriptWordSearchUCS4(12, str);
				if (k < 0) {
					CUR_CODE[-1].cmp = 3;
					CUR_CODE[-1].a[2].v.kind = 13;
					r = ScriptEntryVariable(s, 4, tok);
				} else {
					if (k < 0 || k >= 2) {
						ScriptCompileError("Error !! : -", tok, 0xB1C);
						r = 0;
					} else {
						CUR_CODE[-1].cmp = k;
					}
					D_00119D8C = 1;
					chk = 1;
				}
				break;
			}
			case 1: {
				switch (CUR_CODE[-1].cmp) {
				default: case 2:
					ScriptCompileError("Error !! : -", tok, 0xB30);
					r = 0;
					break;
				case 0: case 1: {
					float f;
					int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
					switch (k) {
					default:
						ScriptCompileError("Error !! : -", tok, 0xB3A);
						r = 0;
						break;
					case 0 ... 1: case 16 ... 19:
						CUR_CODE[-1].a[1].v.kind = k;
						r = ScriptEntryVariable(s, 1, tok);
						break;
					}
					D_00119D8C = 2;
					chk = 1;
					break;
				}
				}
				break;
			}
			case 2:
				CUR_CODE[-1].a[2].v.kind = 13;
				r = ScriptEntryVariable(s, 4, tok);
				break;
			}
			break;
		case 22: case 23:
			switch (D_00119D8C) {
			default:
				ScriptCompileError("Error !! : Invalid strings", tok, 0xB67);
				r = 0;
				break;
			case 0:
				CUR_CODE[-1].a[0].w = 0;
			case 1: {
				float f;
				int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
				switch (k) {
				default:
					switch (D_00119D8C) {
					case 0: {
						char *a = textUCS4toASCII(str);
						if (a != NULL) {
							char *p = a;
							char *d = (char *)&CUR_CODE[-1].a[0];
							int m = strlen(a);
							if (m > 3) m = 3;
							while (m != 0) {
								*d++ = *p++;
								m--;
							}
							_memFree(a, &D_001000E0, 0xB7F);
						}
						D_00119D8C = 1;
						chk = 1;
						break;
					}
					case 1:
						ScriptCompileError("Error !! : -", tok, 0xB87);
						r = 0;
						break;
					}
					break;
				case 0: case 1: case 16: case 17: case 18: case 19:
					CUR_CODE[-1].a[2].v.kind = k;
					r = ScriptEntryVariable(s, 2, tok);
					break;
				case 20:
					CUR_CODE[-1].flt2 = 1;
					CUR_CODE[-1].a[2].f = f;
					break;
				}
				break;
			}
			}
			break;
		}
		if (chk == 1 && tok[1].pos == 0 && r == 1) {
			ScriptCompileError("Error !! : The operand is insufficient.", tok, 0xBA5);
			r = 0;
		}
	}
	if (ret != NULL)
		*ret = r;
	return 1;
}
#undef CUR_CODE

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00100FBC);

extern unsigned char D_00100FBC;
int ScriptEntryName(char *s, unsigned int type, ScrTok *tok, int val);
int ScriptSequence(char *s, ScrTok *tok, int *ret, int n);
int ScriptEntryVariable(char *s, int type, ScrTok *tok);
typedef struct {
	unsigned int kind : 5;
	signed int val : 10;
	signed int idx : 10;
	unsigned int f25 : 6;
	unsigned int var : 1;
} SchVar;
typedef struct { union { float f; SchVar v; } u; char *code; } SchEnt;
int ScriptChkSpace(char *s, ScrTok *tok, int *a, int *b, float *f);
int ScriptSchedule(char *s, ScrTok *tok, int *state)
{
	float f;
	int ret = 1;
	int st = 0;
	int *str = tok->str;
	int w;
	if (state != NULL)
		st = *state;
	if (tok->pos == 0) {
		w = ScriptWordSearchUCS4(1, str);
		if (w < 0) {
			int k = ScriptChkSpace(s, tok, NULL, NULL, &f);
			if (k < 0) {
				if (*str == '*') {
					if (*(int *)(s + 0x24) == 1) {
						if (st != 2) {
							ScriptCompileError("Error !! : -", tok, 0xBCE);
							ret = 0;
						} else if (!ScriptEntryName(s, 13, tok, *(int *)(s + 0x30))) {
							ret = 0;
						}
					}
				} else {
					if (*(int *)(s + 0x24) == 1) {
						if (!ScriptEntryName(s, 8, tok, *(int *)(s + 0x48)))
							ret = 0;
						*(int *)(s + 0x48) += 1;
					} else {
						int *p = *(int **)(s + 0x44) += 2;
						p[-2] = *(int *)(s + 0x38);
						p[-1] = 0;
					}
					st = 1;
				}
			} else {
				switch (st) {
				default:
					ScriptCompileError((char *)&D_00100164, tok, 0xBEC);
					ret = 0;
					break;
				case 0:
					ScriptCompileError((char *)&D_00100FBC, tok, 0xBF2);
					ret = 0;
					break;
				case 1:
					st = 2;
				case 2:
					if (*(int *)(s + 0x24) == 1) {
						*(int *)(s + 0x30) += 1;
						*(int *)(s + 0x3C) += 1;
					} else {
						*(char **)(s + 0x2C) += 16;
						*(SchEnt **)(s + 0x38) += 1;
						(*(SchEnt **)(s + 0x38))[-1].code = *(char **)(s + 0x2C);
						switch (k) {
						default:
							ScriptCompileError("Error !! : -", tok, 0xC07);
							ret = 0;
							break;
						case 20:
							(*(SchEnt **)(s + 0x38))[-1].u.f = f;
							(*(SchEnt **)(s + 0x38))[-1].u.v.var = 0;
							break;
						case 0: case 1: case 16: case 17: case 18: case 19:
							(*(SchEnt **)(s + 0x38))[-1].u.v.kind = k;
							(*(SchEnt **)(s + 0x38))[-1].u.v.val = 0;
							(*(SchEnt **)(s + 0x38))[-1].u.v.idx = 0;
							(*(SchEnt **)(s + 0x38))[-1].u.v.var = 1;
							ret = ScriptEntryVariable(s, 3, tok);
							break;
						}
						(*(int **)(s + 0x44))[-1] += 1;
					}
					**(char **)(s + 0x2C) = 13;
					break;
				}
			}
		} else {
			switch (st) {
			default:
				ScriptCompileError((char *)&D_00100164, tok, 0xC2A);
				ret = 0;
				break;
			case 0:
				ScriptCompileError((char *)&D_00100FBC, tok, 0xC30);
				ret = 0;
				break;
			case 1:
				ScriptCompileError("Error !! : Time is unregistered.", tok, 0xC36);
				ret = 0;
				break;
			case 2:
				ScriptSequence(s, tok, &ret, w);
				break;
			}
		}
	} else {
		switch (st) {
		default:
			ScriptCompileError((char *)&D_00100164, tok, 0xC44);
			ret = 0;
			break;
		case 0:
			ScriptCompileError((char *)&D_00100FBC, tok, 0xC4A);
			ret = 0;
			break;
		case 1:
			ScriptCompileError("Error !! : Time is unregistered.", tok, 0xC50);
			ret = 0;
			break;
		case 2:
			ScriptSequence(s, tok, &ret, -1);
			break;
		}
	}
	if (state != NULL)
		*state = st;
	return ret;
}

extern unsigned char D_00100FBC;
int ScriptEntryName(char *s, unsigned int type, ScrTok *tok, int val);
int ScriptSequence(char *s, ScrTok *tok, int *ret, int n);
int ScriptEvent(char *s, ScrTok *tok, int *state)
{
	int ret = 1;
	int st = 0;
	int *str = tok->str;
	int w;
	if (state != NULL)
		st = *state;
	if (tok->pos == 0) {
		w = ScriptWordSearchUCS4(1, str);
		if (w < 0) {
			int k = ScriptWordSearchUCS4(14, str);
			if (k < 0) {
				if (*str == '*') {
					if (*(int *)(s + 0x24) == 1) {
						if (st != 2) {
							ScriptCompileError("Error !! : -", tok, 0xC7D);
							ret = 0;
						} else if (!ScriptEntryName(s, 13, tok, *(int *)(s + 0x30))) {
							ret = 0;
						}
					}
				} else {
					if (*(int *)(s + 0x24) == 1) {
						if (!ScriptEntryName(s, 7, tok, *(int *)(s + 0x54)))
							ret = 0;
						*(int *)(s + 0x54) += 1;
					} else {
						int *p = *(int **)(s + 0x50) += 2;
						p[-2] = *(int *)(s + 0x2C);
						p[-1] = *(int *)(s + 0x2C);
					}
					st = 1;
				}
			} else {
				switch (st) {
				default:
					ScriptCompileError((char *)&D_00100164, tok, 0xC9B);
					ret = 0;
					break;
				case 0:
					ScriptCompileError((char *)&D_00100FBC, tok, 0xCA1);
					ret = 0;
					break;
				case 1:
					st = 2;
				case 2:
					if (*(int *)(s + 0x24) == 1) {
						*(int *)(s + 0x30) += 1;
						switch (k) {
						default:
							ScriptCompileError("Error !! : -", tok, 0xCB1);
							ret = 0;
							break;
						case 0:
						case 1:
							break;
						}
					} else {
						*(int *)(s + 0x2C) += 16;
						switch (k) {
						default:
							ScriptCompileError("Error !! : -", tok, 0xCC1);
							ret = 0;
							break;
						case 0:
							(*(int **)(s + 0x50))[-2] = *(int *)(s + 0x2C);
							break;
						case 1:
							(*(int **)(s + 0x50))[-1] = *(int *)(s + 0x2C);
							break;
						}
					}
					**(char **)(s + 0x2C) = 13;
					break;
				}
			}
		} else {
			switch (st) {
			default:
				ScriptCompileError((char *)&D_00100164, tok, 0xCDA);
				ret = 0;
				break;
			case 0:
				ScriptCompileError((char *)&D_00100FBC, tok, 0xCE0);
				ret = 0;
				break;
			case 1:
				ScriptCompileError("Error !! : Factor or Execution is unregistered.", tok, 0xCE6);
				ret = 0;
				break;
			case 2:
				ScriptSequence(s, tok, &ret, w);
				break;
			}
		}
	} else {
		switch (st) {
		default:
			ScriptCompileError((char *)&D_00100164, tok, 0xCF4);
			ret = 0;
			break;
		case 0:
			ScriptCompileError((char *)&D_00100FBC, tok, 0xCFA);
			ret = 0;
			break;
		case 1:
			ScriptCompileError("Error !! : Factor or Execution is unregistered.", tok, 0xD00);
			ret = 0;
			break;
		case 2:
			ScriptSequence(s, tok, &ret, -1);
			break;
		}
	}
	if (state != NULL)
		*state = st;
	return ret;
}

extern unsigned char D_00100278;
int ScriptRole(char *s, ScrTok *tok, int *state)
{
	int ret = 1;
	int st = 0;
	int *str = tok->str;
	int w;
	if (state != NULL)
		st = *state;
	if (tok->pos == 0) {
		w = ScriptWordSearchUCS4(1, str);
		if (w < 0) {
			switch (st) {
			case 0:
			case 1:
			case 2:
				switch (*str) {
				default:
					if (*(int *)(s + 0x24) == 1) {
						if (!ScriptEntryName(s, 5, tok, *(int *)(s + 0x60)))
							ret = 0;
						*(int *)(s + 0x60) += 1;
					} else {
						*(int *)(s + 0x5C) += 8;
					}
					st = 1;
					break;
				case '@':
					if (*(int *)(s + 0x24) == 1) {
						*(int *)(s + 0x30) += 1;
						switch (st) {
						default:
							ScriptCompileError("Error !! : -", tok, 0xD44);
							ret = 0;
							break;
						case 1:
						case 2:
							break;
						}
					} else {
						*(int *)(s + 0x2C) += 16;
						switch (st) {
						default:
							ScriptCompileError("Error !! : -", tok, 0xD54);
							ret = 0;
							break;
						case 1:
						case 2:
							{
							ScrTok t;
							int n;
							t = *tok;
							t.str++;
							t.len--;
							n = ScriptSearchName(s, 3, t.str);
							if (n < 0) {
								ScriptCompileError((char *)&D_00100278, tok, 0xD62);
								ret = 0;
							} else if ((*(int ***)(s + 0x5C))[-2] != NULL) {
								(*(int ***)(s + 0x5C))[-2][n] = *(int *)(s + 0x2C);
							}
							}
							break;
						}
					}
					**(char **)(s + 0x2C) = 13;
					st = 2;
					break;
				case '*':
					if (*(int *)(s + 0x24) == 1) {
						if (st != 2) {
							ScriptCompileError("Error !! : -", tok, 0xD7A);
							ret = 0;
						} else if (!ScriptEntryName(s, 13, tok, *(int *)(s + 0x30))) {
							ret = 0;
						}
					}
					break;
				}
				break;
			}
		} else {
			switch (st) {
			default:
				ScriptCompileError((char *)&D_00100164, tok, 0xD8D);
				ret = 0;
				break;
			case 0:
				ScriptCompileError((char *)&D_00100FBC, tok, 0xD93);
				ret = 0;
				break;
			case 1:
				ScriptCompileError("Error !! : Phase is unregistered.", tok, 0xD99);
				ret = 0;
				break;
			case 2:
				ScriptSequence(s, tok, &ret, w);
				break;
			}
		}
	} else {
		switch (st) {
		default:
			ScriptCompileError((char *)&D_00100164, tok, 0xDA7);
			ret = 0;
			break;
		case 0:
			ScriptCompileError((char *)&D_00100FBC, tok, 0xDAD);
			ret = 0;
			break;
		case 1:
			if (*(int *)(s + 0x24) != 1) {
				int n = ScriptSearchName(s, 5, str);
				if (n < 0) {
					ScriptCompileError((char *)&D_00100278, tok, 0xDBE);
					ret = 0;
				} else {
					(*(int **)(s + 0x5C))[-1] = n;
				}
			}
			break;
		case 2:
			ScriptSequence(s, tok, &ret, -1);
			break;
		}
	}
	if (state != NULL)
		*state = st;
	return ret;
}

extern const float D_00101388;
int ScriptRole(char *s, ScrTok *tok, int *state);
int ScriptCompile(char *s, char *l)
{
	int ret = 1;
	int sec = 0;
	int n = *(int *)(l + 0x18);
	ScrTok *tok = *(ScrTok **)(l + 0x14);
	int sch = 0, ev = 0, role = 0;
	for (; n != 0 && ret == 1; n--, tok++) {
		int a, b;
		int r = ScriptWordSection(tok, &a, &b);
		if (r >= 0) {
			sec = a;
			ret = b;
			sch = 0;
			ev = 0;
			continue;
		}
		switch (sec) {
		case 0:
		default:
			if (r < 0) {
				ScriptCompileError("Error !! : Syntax", tok, 0xE00);
				ret = 0;
			}
			break;
		case 1:
			ret = ScriptSchedule(s, tok, &sch);
			break;
		case 2:
			ret = ScriptEvent(s, tok, &ev);
			break;
	case 3:
		switch (tok->pos) {
		default:
			ScriptCompileError("Error !! : -", tok, 0xE18);
			ret = 0;
			break;
		case 0:
			if (*(int *)(s + 0x24) == 1) {
				if (!ScriptEntryName(s, 1, tok, *(int *)(s + 0x6C)))
					ret = 0;
				*(int *)(s + 0x6C) += 1;
			}
			break;
		case 1:
			{
			float f;
			switch (ScriptChkSpace(s, tok, NULL, NULL, &f)) {
			default:
				switch (**(int **)tok) {
				default:
						ScriptCompileError("Error !! : -", tok, 0xE2D);
						ret = 0;
					break;
				case '@':
						if (*(int *)(s + 0x24) != 1) {
							float *p = *(float **)(s + 0x68);
							float v = 0.0f;
							if (p != *(float **)(s + 0x64))
								v = p[-1] + D_00101388;
							*p = v;
							*(float **)(s + 0x68) = p + 1;
						}
					break;
				}
				break;
			case 20:
					if (*(int *)(s + 0x24) != 1) {
						{ float *q = *(float **)(s + 0x68); *(float **)(s + 0x68) = q + 1; *q = f; }
					}
				break;
			}
			}
			break;
		}
		break;
	case 4:
		switch (tok->pos) {
		default:
			ScriptCompileError("Error !! : -", tok, 0xE4D);
			ret = 0;
			break;
		case 0:
			if (*(int *)(s + 0x24) == 1) {
				if (!ScriptEntryName(s, 2, tok, *(int *)(s + 0x78)))
					ret = 0;
				*(int *)(s + 0x78) += 1;
			}
			break;
		case 1:
			{
			float f;
			switch (ScriptChkSpace(s, tok, NULL, NULL, &f)) {
			default:
				switch (**(int **)tok) {
				default:
						ScriptCompileError("Error !! : -", tok, 0xE62);
						ret = 0;
					break;
				case '@':
						if (*(int *)(s + 0x24) != 1) {
							float *p = *(float **)(s + 0x74);
							float v = 0.0f;
							if (p != *(float **)(s + 0x70))
								v = p[-1] + D_00101388;
							*p = v;
							*(float **)(s + 0x74) = p + 1;
						}
					break;
				}
				break;
			case 20:
					if (*(int *)(s + 0x24) != 1) {
						{ float *q = *(float **)(s + 0x74); *(float **)(s + 0x74) = q + 1; *q = f; }
					}
				break;
			}
			}
			break;
		}
		break;
	case 5:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 3, tok, *(int *)(s + 0x7C)))
				ret = 0;
			*(int *)(s + 0x7C) += 1;
		}
		break;
	case 6:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 4, tok, *(int *)(s + 0x80)))
				ret = 0;
			*(int *)(s + 0x80) += 1;
		}
		break;
	case 7:
		ret = ScriptRole(s, tok, &role);
		break;
	case 8:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 6, tok, *(int *)(s + 0x84)))
				ret = 0;
			*(int *)(s + 0x84) += 1;
		}
		break;
	case 9:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 9, tok, *(int *)(s + 0x88)))
				ret = 0;
			*(int *)(s + 0x88) += 1;
		}
		break;
	case 10:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 10, tok, *(int *)(s + 0x8C)))
				ret = 0;
			*(int *)(s + 0x8C) += 1;
		}
		break;
	case 11:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 11, tok, *(int *)(s + 0x90)))
				ret = 0;
			*(int *)(s + 0x90) += 1;
		}
		break;
	case 12:
		if (*(int *)(s + 0x24) == 1) {
			if (!ScriptEntryName(s, 12, tok, *(int *)(s + 0x94)))
				ret = 0;
			*(int *)(s + 0x94) += 1;
		}
		break;
	}
	}
	return ret;
}

typedef struct { void *mem; int id; } ScrRoleE;
typedef struct { unsigned int op : 8; unsigned int arg : 24; int w[3]; } ScrCode;
typedef struct {
	int res;
	int dat;
	int arg[7];
	int pre;
	ScrCode *pCode;
	ScrCode *pCur;
	int nCode;
	void *pTime0, *pTime;
	int nTime;
	void *pSchedule0, *pSchedule;
	int nSchedule;
	void *pEvent0, *pEvent;
	int nEvent;
	ScrRoleE *pRole0, *pRole;
	int nRole;
	void *pNotice0, *pNotice;
	int nNotice;
	void *pNote0, *pNote;
	int nNote;
	int nRoleMem;
	int nActor;
	int nAttach;
	int nSound;
	int nEffect;
	int f90;
	int nProgram;
	char pad98[0x128 - 0x98];
	void *ppActorTask;
	int f12C, f130;
	void *ppEventTask;
	void *ppScheduleTask;
	void *ppSoundTask;
	void *ppEffectTask;
	int f144;
	void *ppProgramTask;
	int f14C, f150;
	int nNode;
	char **pNode;
	char **pNodeCur;
	int pI3d;
} ScrCntx;
typedef struct { char *str; int len; } ScrDatStr;
int *resGetPtrTable(int, int);
void *resGetDatLocal(int, int);
ScrDatStr *resGetDatString(int, int);
int **resGetDatTable(int, int);
char *textInit(int, int, int, int);
int textTerm(void *);
int ScriptSettleVariable(char *, int);
int ScriptCompileTerm(char *s);
int i3dMakeMdl(void *);
char *strchr(const char *, int);
char *ScriptCompileInit(ScrArg *a)
{
	int *arg = a->w;
	int res = arg[0];
	int dat = arg[1];
	int *tbl = resGetPtrTable(res, dat);
	int *t = resGetDatLocal(res, *resGetPtrTable(res, *tbl));
	char *text = textInit(t[0], t[1], -1, 1);
	ScrCntx *s;
	ScrCode code[3];
	int ret, settle;

	if (text == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0xEE5, "ScriptCompileInit", "pText");
	s = _memAllocZero(sizeof(ScrCntx), &D_001000E0, 0xEEC);
	if (s == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0xEED, "ScriptCompileInit", &D_001001E8);
	consPrintf("%s : Cntx : %p\n", "ScriptCompileInit", s);
	s->res = res;
	s->dat = dat;
	s->pCur = &code[1];
	s->arg[0] = arg[2];
	s->arg[1] = arg[3];
	s->arg[2] = arg[4];
	s->arg[3] = arg[5];
	s->arg[4] = arg[6];
	s->arg[5] = arg[7];
	s->arg[6] = arg[8];
	s->pre = 1;
	consPrintf("%s : PreCompile\n", "ScriptCompileInit");
	ret = ScriptCompile((char *)s, text);
	if (ret == 1) {
		int szTime = s->nTime * 8;
		int szSchedule = s->nSchedule * 8;
		int szEvent = s->nEvent * 8;
		int szRole = s->nRole * 8;
		int szNotice = s->nNotice * 4;
		int szNote = s->nNote * 4;
		ScrCode *pCode = _memAllocZero(s->nCode * 16 + 16, &D_001000E0, 0xF0A);
		void *pTime, *pSchedule, *pEvent;
		ScrRoleE *pRole;
		void *pNotice, *pNote;
		void *ppSchedule, *ppEvent, *ppActor, *ppSound, *ppEffect, *ppProgram;
		int i;

		pTime = s->nTime ? _memAllocZero(szTime, &D_001000E0, 0xF0B) : NULL;
		pSchedule = s->nSchedule ? _memAllocZero(szSchedule, &D_001000E0, 0xF0C) : NULL;
		pEvent = s->nEvent ? _memAllocZero(szEvent, &D_001000E0, 0xF0D) : NULL;
		pRole = s->nRole ? _memAllocZero(szRole, &D_001000E0, 0xF0E) : NULL;
		pNotice = s->nNotice ? _memAllocZero(szNotice, &D_001000E0, 0xF0F) : NULL;
		pNote = s->nNote ? _memAllocZero(szNote, &D_001000E0, 0xF10) : NULL;

		ppSchedule = s->nSchedule ? _memAllocZero(s->nSchedule * 4, &D_001000E0, 0xF12) : NULL;
		ppEvent = s->nEvent ? _memAllocZero(s->nEvent * 4, &D_001000E0, 0xF13) : NULL;
		ppActor = s->nActor ? _memAllocZero(s->nActor * 4, &D_001000E0, 0xF14) : NULL;
		ppSound = s->nSound ? _memAllocZero(s->nSound * 4, &D_001000E0, 0xF15) : NULL;
		ppEffect = s->nEffect ? _memAllocZero(s->nEffect * 4, &D_001000E0, 0xF16) : NULL;
		ppProgram = s->nProgram ? _memAllocZero(s->nProgram * 4, &D_001000E0, 0xF17) : NULL;

		if (sceKernelGetGPI() & 1) consPrintf("%s\n", "ScriptCompileInit");
		if (sceKernelGetGPI() & 1) consPrintf("\n");
		if (sceKernelGetGPI() & 1) consPrintf("nCode : %d\n", s->nCode);
		if (sceKernelGetGPI() & 1) consPrintf("nTime : %d\n", s->nTime);
		if (sceKernelGetGPI() & 1) consPrintf("nSchedule : %d\n", s->nSchedule);
		if (sceKernelGetGPI() & 1) consPrintf("nEvent : %d\n", s->nEvent);
		if (sceKernelGetGPI() & 1) consPrintf("nActor : %d\n", s->nActor);
		if (sceKernelGetGPI() & 1) consPrintf("nRole : %d\n", s->nRole);
		if (sceKernelGetGPI() & 1) consPrintf("nNotice : %d\n", s->nNotice);
		if (sceKernelGetGPI() & 1) consPrintf("nNote : %d\n", s->nNote);
		if (sceKernelGetGPI() & 1) consPrintf("nAttach : %d\n", s->nAttach);
		if (sceKernelGetGPI() & 1) consPrintf("nSound : %d\n", s->nSound);
		if (sceKernelGetGPI() & 1) consPrintf("nEffect : %d\n", s->nEffect);
		if (sceKernelGetGPI() & 1) consPrintf("nProgram : %d\n", s->nProgram);
		if (sceKernelGetGPI() & 1) consPrintf("\n");
		if (sceKernelGetGPI() & 1) consPrintf("pCode : %p\n", pCode);
		if (sceKernelGetGPI() & 1) consPrintf("pTime : %p\n", pTime);
		if (sceKernelGetGPI() & 1) consPrintf("pSchedule : %p\n", pSchedule);
		if (sceKernelGetGPI() & 1) consPrintf("pEvent : %p\n", pEvent);
		if (sceKernelGetGPI() & 1) consPrintf("pRole : %p\n", pRole);
		if (sceKernelGetGPI() & 1) consPrintf("pNotice : %p\n", pNotice);
		if (sceKernelGetGPI() & 1) consPrintf("pNote : %p\n", pNote);
		if (sceKernelGetGPI() & 1) consPrintf("\n");
		if (sceKernelGetGPI() & 1) consPrintf("ppScheduleTask : %p\n", ppSchedule);
		if (sceKernelGetGPI() & 1) consPrintf("ppEventTask : %p\n", ppEvent);
		if (sceKernelGetGPI() & 1) consPrintf("ppActorTask : %p\n", ppActor);
		if (sceKernelGetGPI() & 1) consPrintf("ppSoundTask : %p\n", ppSound);
		if (sceKernelGetGPI() & 1) consPrintf("ppEffectTask : %p\n", ppEffect);
		if (sceKernelGetGPI() & 1) consPrintf("ppProgramTask : %p\n", ppProgram);
		if (sceKernelGetGPI() & 1) consPrintf("\n");

		s->pCode = pCode;
		s->pCur = pCode;
		s->pTime0 = pTime;
		s->pSchedule0 = pSchedule;
		s->pEvent0 = pEvent;
		s->pRole0 = pRole;
		s->pRole = pRole;
		s->pNotice0 = pNotice;
		s->pNote0 = pNote;
		s->pTime = pTime;
		s->pSchedule = pSchedule;
		s->pEvent = pEvent;
		s->pNotice = pNotice;
		s->pNote = pNote;
		s->ppScheduleTask = ppSchedule;
		s->ppEventTask = ppEvent;
		s->ppActorTask = ppActor;
		s->ppSoundTask = ppSound;
		s->ppEffectTask = ppEffect;
		s->ppProgramTask = ppProgram;
		pCode->op = 0xD;
		if (pRole) {
			for (i = 0; i < s->nRole; i++) {
				void *p = NULL;
				p = s->nRoleMem ? _memAllocZero(s->nRoleMem * 4, &D_001000E0, 0xF59) : NULL;
				s->pRole0[i].id = -1;
				s->pRole0[i].mem = p;
			}
		}
		s->pre = 0;
		consPrintf("%s : Compile\n", "ScriptCompileInit");
		ret = ScriptCompile((char *)s, text);
	}
	consPrintf("%s : Settle...\n", "ScriptCompileInit");
	settle = ScriptSettleVariable((char *)s, ret);
	ScriptCleanupName((char *)s);
	textTerm(text);
	if (ret == 1 && settle == 1) {
		ScrDatStr *d;
		char **node;
		int *m;
		consPrintf("%s : Complete !!\n", "ScriptCompileInit");
		d = resGetDatString(res, tbl[7]);
		if (d->len) {
			char *p;
			char *q = d->str;
			int n = 0;
			while (q) {
				q = strchr(q, ' ');
				if (q) q++;
				n++;
			}
			s->nNode = n;
			p = d->str;
			node = _memAlloc(n * 4, &D_001000E0, 0xF7E);
			if (node == NULL)
				consPrintf(&D_001000F4, &D_001000E0, 0xF7F, "ScriptCompileInit", "pNode");
			s->pNodeCur = s->pNode = node;
			while (p) {
				*s->pNodeCur = p;
				p = strchr(p, ' ');
				if (p) p++;
				s->pNodeCur++;
			}
		}
		m = (int *)resGetDatTable(res, tbl[2]);
		if (m[1]) {
			int mdl = i3dMakeMdl(m);
			if (mdl == 0)
				consPrintf(&D_001000F4, &D_001000E0, 0xF91, "ScriptCompileInit", "pI3d");
			s->pI3d = mdl;
		}
	} else {
		consPrintf("%s : Error !!\n", "ScriptCompileInit");
		ScriptCompileTerm((char *)s);
		s = NULL;
	}
	return (char *)s;
}

#define SFREE(p, l) if (p) _memFree(p, &D_001000E0, l)
int ScriptCompileTerm(char *s)
{
	int i;
	void *t;
	if (s == NULL)
		consPrintf(&D_001000F4, &D_001000E0, 0xFA8, "ScriptCompileTerm", &D_001001E8);
	if (*(void **)(s + 0x160)) i3dFreeMdl(*(void **)(s + 0x160));
	if (*(void ***)(s + 0x58)) {
		for (i = 0; i < *(int *)(s + 0x60); i++) {
			t = (*(void ***)(s + 0x58))[i * 2];
			(*(void ***)(s + 0x58))[i * 2] = NULL;
			SFREE(t, 0xFB2);
		}
	}
	SFREE(*(void **)(s + 0x28), 0xFB6);
	SFREE(*(void **)(s + 0x34), 0xFB7);
	SFREE(*(void **)(s + 0x40), 0xFB8);
	SFREE(*(void **)(s + 0x4C), 0xFB9);
	SFREE(*(void **)(s + 0x58), 0xFBA);
	SFREE(*(void **)(s + 0x64), 0xFBB);
	SFREE(*(void **)(s + 0x70), 0xFBC);
	SFREE(*(void **)(s + 0x138), 0xFBE);
	SFREE(*(void **)(s + 0x134), 0xFBF);
	SFREE(*(void **)(s + 0x128), 0xFC0);
	SFREE(*(void **)(s + 0x13C), 0xFC1);
	SFREE(*(void **)(s + 0x140), 0xFC2);
	SFREE(*(void **)(s + 0x148), 0xFC3);
	SFREE(*(void **)(s + 0x158), 0xFC5);
	*(void **)(s + 0x138) = NULL;
	*(void **)(s + 0x134) = NULL;
	*(void **)(s + 0x128) = NULL;
	*(void **)(s + 0x13C) = NULL;
	*(void **)(s + 0x140) = NULL;
	*(void **)(s + 0x148) = NULL;
	*(void **)(s + 0x28) = NULL;
	*(void **)(s + 0x34) = NULL;
	*(void **)(s + 0x40) = NULL;
	*(void **)(s + 0x4C) = NULL;
	*(void **)(s + 0x58) = NULL;
	*(void **)(s + 0x64) = NULL;
	*(void **)(s + 0x70) = NULL;
	*(void **)(s + 0x158) = NULL;
	_memFree(s, &D_001000E0, 0xFD8);
	return 1;
}

void _ScriptManual(void *arg0) {
    M2C_FIELD(arg0, int *, 0x40) = 2;
    M2C_FIELD(arg0, int *, 0x44) = 0xA;
    if (!(sceKernelGetGPI() & 2)) {
        M2C_FIELD(arg0, int *, 0x40) = 1;
        M2C_FIELD(arg0, int *, 0x3C) = taskMake(arg0, &ProgFrameIn, 0, 0);
    }
}

typedef struct { void *inst; int a, b; } LandEnt;
typedef struct { LandEnt e[3]; } LandArg;
typedef struct {
	char pad[0x24];
	unsigned char prio;
	char pad2[3];
	int f28;
	int f2C;
	char *comp;
	int f34;
	ScrArg *arg;
	int f3C;
	int state;
	int wait;
} ScrTask;
int taskDefaultMsg(void *, unsigned int, int, int);
int i3dTask_EzDraw();
int i3dTask_Landscape();
int ScheduleTask();
void gameInitArg(void);
int gameChkChange(void);
int resGetCurrentInst(void);
int *resGetPtrTable(int, int);
int **resGetDatTable(int, int);
int gameGetGameMode(void);
int gameGetEntry(void);
int mainGetThrBack(void);
int resReadReferThr(int, int, int, int);
int thrState(int);
char *ScriptCompileInit(ScrArg *);
#define cassert(e, l) if (!(e)) consPrintf(&D_001000F4, &D_001000E0, l, "ScriptTask", #e)
int ScriptTask(ScrTask *Tp, unsigned int msg, int Vp, int arg)
{
	switch (msg) {
	case 0:
		{
		ScrArg *pArg;
		cassert(Tp, 0x1010);
		cassert(Vp, 0x1011);
		Tp->f2C = 0x20;
		Tp->f28 = 0;
		Tp->comp = NULL;
		Tp->f3C = 0;
		Tp->state = 0;
		pArg = _memAlloc(sizeof(ScrArg), &D_001000E0, 0x101D);
		cassert(pArg, 0x101E);
		Tp->arg = pArg;
		*pArg = *(ScrArg *)Vp;
		taskMake(Tp, (M2C_UNK *)i3dTask_EzDraw, 0, 0);
		gameInitArg();
		}
	case 4:
		return (int)Tp;
	case 1:
		{
		char *c = Tp->comp;
		Tp->comp = NULL;
		if (c != NULL)
			ScriptCompileTerm(c);
		}
		{
		ScrArg *p = Tp->arg;
		Tp->arg = NULL;
		_memFree(p, &D_001000E0, 0x103E);
		}
		return 0;
	case 2:
		switch (Tp->state) {
		case 0:
			{
			int c = gameChkChange();
			if (c == resGetCurrentInst()) {
				Tp->state = 4;
				break;
			}
			{
				int r = Tp->arg->w[0];
				int *p = resGetPtrTable(r, Tp->arg->w[1]);
				int **q = resGetDatTable(r, p[1]);
				int **d = resGetDatTable(r, p[0]);
				if (q[1] != 0) {
					int m = gameGetGameMode();
					if (m != 1 || gameGetEntry() != m) {
						int *qa = q[0];
						int *da = d[0];
						if (resReadReferThr(mainGetThrBack(), r, *qa, *da) != 0)
							break;
					}
				}
				_ScriptManual(Tp);
			}
			}
			break;
		case 2:
			if (Tp->wait != 0 && --Tp->wait != 0)
				break;
			if (thrState(mainGetThrBack()) != 0)
				break;
			Tp->state = 3;
			break;
		case 3:
			{
			LandArg l = {{{(void *)resGetCurrentInst(), 0, 3}, {(void *)resGetCurrentInst(), 1, 5}, {(void *)resGetCurrentInst(), 2, 7}}};
			taskMake(Tp, (M2C_UNK *)i3dTask_Landscape, (M2C_UNK)&l, 3);
			}
			if ((Tp->comp = ScriptCompileInit(Tp->arg)) != NULL) {
				Tp->prio = Tp->comp[0x1C];
				taskMake(Tp, (M2C_UNK *)ScheduleTask, 0, 0xFFFF0000);
			}
			Tp->state = 4;
			break;
		case 1:
		case 4:
			break;
		}
		return 0;
	case 8:
		if (Tp->f3C != 0 && Tp->f3C == Vp) {
			Tp->wait = 10;
			Tp->state = 2;
			Tp->f3C = 0;
		}
		return 0;
	case 3:
		return 0;
	default:
		return taskDefaultMsg(Tp, msg, Vp, arg);
	}
	return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101384);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101388);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_0010138C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101398);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013A0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013A8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013B4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013BC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013C4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013CC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013D4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013DC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013F0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_001013F8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101400);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101404);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101410);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101418);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101420);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101428);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101430);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101438);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101440);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/script", D_00101448);
