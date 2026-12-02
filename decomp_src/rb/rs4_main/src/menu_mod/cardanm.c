/* cflags: -Os -fno-strength-reduce */
#include "common.h"

typedef struct { unsigned char kind; unsigned char sub; unsigned short no; } CardId;
typedef struct { CardId id; int ref; } Card2Ref;
extern Card2Ref l_atCard2RefImg[364];
int cardanmGetCard2Ref(CardId *c)
{
	Card2Ref *e;
	int ret = -1;
	for (e = &l_atCard2RefImg[363]; e >= l_atCard2RefImg; e--) {
		if (c->no == e->id.no && c->kind == e->id.kind) {
			ret = e->ref;
			break;
		}
	}
	return ret;
}

void cardanmGetRef2Card(CardId *out, int ref)
{
	Card2Ref *e;
	for (e = &l_atCard2RefImg[363]; e >= l_atCard2RefImg; e--) {
		if (e->ref == ref) {
			*out = e->id;
			return;
		}
	}
	{
		CardId none = { 0xFF, 0, 0xFFFF };
		*out = none;
	}
}


typedef struct {
	char name[32];
	void *dat;
} TBxAnmInitAssign;
typedef struct {
	int card;
	int ref;
	int flag;
	unsigned char prio;
	char pad[3];
	int mode;
} CardAnmCntx;
typedef struct {
	char pad0[0x24];
	unsigned int f0 : 8;
	unsigned int blend : 2;
	unsigned int f10 : 22;
	char pad28[0x30 - 0x28];
} CaAttr;
typedef struct {
	char pad0[0x24];
	signed char prio;
	char pad25[3];
	int f28;
	int f2C;
	void *Tag[4];
	int state;
	int ref;
	char pad48[0x60 - 0x48];
	CaAttr attr;
	char m0[0x40];
	char m1[0x40];
} CaTask;
typedef struct RefEnt RefEnt;
extern RefEnt l_atDB[];
void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);
void *_memAllocZero(int, void *, int);
void _memFree(void *, void *, int);
void copUnitMat(void *);
void copLetMat(void *, void *);
void copInitAttr(void *);
int refloadSetRef2CardFunc(int, void *);
int refloadGetLocal(void *inst, int ref, RefEnt *tbl, int n);
int refloadKeepLocal(void *inst, int ref, RefEnt *tbl, int n);
void refloadReleaseAll(void *inst, RefEnt *tbl, int n);
int refloadReleaseAll2(void *inst, int arg, RefEnt *tbl, int n);
int taskProc(void *, int, void *, void *);
int taskSendProc(void *, void *, int, void *, int);
int taskKill(void *, int, int);
int taskDefaultMsg(void *, int, void *, int);
void drawPrintf(const char *, ...);
void *resGetDatLocal(int, int);
char *resArg(void *, int);
void *bxAnmInitAssign(void *p, int n, int c, TBxAnmInitAssign **a);
void bxAnmTerm(void *);
int bxAnmExec(void *);
void bxAnmDraw(void *, void *, void *);
void bxAnmSetFrame(void *, float);
void bxAnmSetSpeed(void *, float);
float bxAnmGetEndFrame(void *);
void bxAnmSetLoop(void *, int);
int cardanmTask(CaTask *Tp, unsigned int msg, void *p, int arg)
{
	CardAnmCntx *w, *cx;
	void *anm, *dat, *tex;
	int r, n, k, k2, q;

	switch (msg) {
	case 0:
		if (Tp == NULL)
			consPrintf("cassert : %s %d : %s : %s\n", "src/menu_mod/cardanm.c", 0x1DE, "cardanmTask", "Tp");
		consPrintf("%s : init {\n", "cardanmTask");
		Tp->Tag[1] = _memAllocZero(sizeof(CardAnmCntx), "src/menu_mod/cardanm.c", 0x1E2);
		if (Tp->Tag[1] == NULL)
			consPrintf("cassert : %s %d : %s : %s\n", "src/menu_mod/cardanm.c", 0x1E3, "cardanmTask", "Tp->Tag[Tag_AnmCntx]");
		memcpy(Tp->Tag[1], p, sizeof(CardAnmCntx));
		Tp->f28 = -1;
		cx = Tp->Tag[1];
		Tp->prio = cx->prio;
		Tp->f2C = 0;
		copUnitMat(Tp->m0);
		copUnitMat(Tp->m1);
		copInitAttr(&Tp->attr);
		Tp->attr.blend = cx->flag & 1;
		Tp->attr.blend = (cx->flag & 2) ? 2 : Tp->attr.blend;
		refloadSetRef2CardFunc(1, cardanmGetRef2Card);
		Tp->ref = -1;
		Tp->Tag[0] = NULL;
		Tp->state = 0;
		taskProc(Tp, 2, 0, 0);
		consPrintf("%s : }\n", "cardanmTask");
		return (int)Tp;
	case 4:
		consPrintf("%s : Msg_Kill : Tp=%x, Anm=%x\n", "cardanmTask", Tp, Tp->Tag[0]);
		if (Tp->Tag[0]) {
			bxAnmTerm(Tp->Tag[0]);
			Tp->Tag[0] = NULL;
		}
		_memFree(Tp->Tag[1], "src/menu_mod/cardanm.c", 0x20A);
		Tp->Tag[1] = NULL;
		n = taskSendProc(Tp, cardanmTask, 0x60, 0, 0);
		consPrintf("%s : cardanmTask count=%d\n", "cardanmTask", n);
		if (n < 2)
			refloadReleaseAll(Tp, l_atDB, 4);
		return (int)Tp;
	case 2:
		anm = Tp->Tag[0];
		w = Tp->Tag[1];
		k = 0;
		if (anm)
			k = bxAnmExec(anm);
		switch (Tp->state) {
		default:
			consPrintf("cassert : %s %d : %s : %s\n", "src/menu_mod/cardanm.c", 0x226, "cardanmTask", "FALSE");
			break;
		case 0:
			r = 0xA6;
			if (w->ref >= 0)
				r = refloadGetLocal(Tp, w->ref, l_atDB, 4);
			if (r == -2) {
				refloadReleaseAll2(Tp, 0, l_atDB, 4);
				break;
			}
			if (r < 0)
				break;
			if (Tp->Tag[0]) {
				bxAnmTerm(Tp->Tag[0]);
				Tp->Tag[0] = NULL;
			}
			dat = resGetDatLocal(1, w->card);
			tex = resGetDatLocal(1, r);
			{
				TBxAnmInitAssign a0 = { "card_90x128", tex };
				void *tbl[3] = { resGetDatLocal(1, 0x192), resGetDatLocal(1, 0x193), resGetDatLocal(1, 0x194) };
				int m;
				char c = resArg(tex, 0)[9];
				m = 2;
				if (c == 'g')
					m = 0;
				if (c == 'c')
					m = 1;
				{
					TBxAnmInitAssign a1 = { "card_90x128B", tbl[m] };
					TBxAnmInitAssign *arr[2] = { &a0, &a1 };
					anm = bxAnmInitAssign(dat, w->mode, 2, arr);
				}
			}
			Tp->Tag[0] = anm;
			bxAnmSetFrame(anm, 0.0f);
			bxAnmExec(anm);
			Tp->ref = w->ref;
			Tp->state = 1;
			break;
		case 1:
		case 2:
			k2 = 0xA6;
			if (Tp->ref >= 0)
				k2 = refloadKeepLocal(Tp, Tp->ref, l_atDB, 4);
			if (k2 < 0)
				consPrintf("%s : Warning image lost\n", "cardanmTask");
			else
				drawPrintf("%s : Keep %d\n", "cardanmTask", Tp->ref);
			if (k && Tp->state == 1) {
				bxAnmSetFrame(anm, bxAnmGetEndFrame(anm));
				bxAnmSetSpeed(anm, 0.0f);
				bxAnmSetLoop(anm, 0);
				bxAnmExec(anm);
				Tp->state = 2;
			}
			break;
		}
		copLetMat(Tp->m0, Tp->m1);
		return 0;
	case 3:
		if (Tp->Tag[0])
			bxAnmDraw(Tp->Tag[0], Tp->m1, &Tp->attr);
		return 0;
	case 0x60:
		return Tp->state;
	case 0x62:
		cx = Tp->Tag[1];
		cx->ref = arg;
		q = 0xA6;
		if (arg >= 0)
			q = refloadGetLocal(Tp, arg, l_atDB, 4);
		switch (q) {
		case -2:
			refloadReleaseAll2(Tp, 0, l_atDB, 4);
			return 0;
		case -1:
			Tp->state = 0;
			return 1;
		case -4:
			return 0;
		}
		if (q >= 0) {
			if (cx->ref != Tp->ref)
				Tp->state = 0;
			return 1;
		}
		consPrintf("%s : MsgModule_CardAnm_Change : Error! Unknown error\n", "cardanmTask");
		return 0;
	case 1:
		return 0;
	case 0x61:
		if (Tp->state == 0)
			return 0;
		taskKill(Tp, 0, 0);
		return 1;
	case 0x5C:
		Tp->f28 = 0;
		return 0;
	case 0x5D:
		Tp->f28 = -1;
		return 0;
	}
	return taskDefaultMsg(Tp, msg, p, arg);
}






