/* cflags: -Os -fno-strength-reduce */
#include "common.h"
extern unsigned char D_000FBCE8, D_000FBCA0, D_000FBC4C;
int fileReadPath(int, int);
typedef char *(*ResStrFn)(int, void *, char *);
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
void resOvlProcInst();
extern int CurrentInst;
extern unsigned char InstBuf;
void consPrintf(const char *, ...);
extern void *pReadInst;

typedef struct { int *p; int pad[7]; } InstEnt;

typedef void (*OvlFn)(int, int, int);
typedef struct { int a, b; OvlFn *tbl; int pad[5]; } InstEnt2;
typedef struct { int p0, p4, f8, fC, p10, p14, f18, f1C; } ResEntX;

int thrEntry();
void _resReadInst();

extern int CurrentInst;
void consPrintf(const char *, ...);
M2C_UNK resReadRefer(int, int, int);                /* extern */
extern unsigned char D_000FB9F8;
extern unsigned char D_000FBA08;
void *resGetDatSect(int, int, int);                 /* extern */
extern unsigned char D_000FBD40;
extern unsigned char D_000FBF14;
extern unsigned char D_000FBF20;
extern unsigned char D_000FBF2C;

extern int pResTerm;

void resReadInst(int id);
M2C_UNK thrChange(void *);
extern unsigned char InstBuf;

extern unsigned char D_000FBF80;

int strcmp(const char *, const char *);

extern int ResBufSize;
extern void *pResBuf;
extern void *pSystemRes;
extern unsigned char D_000FBA24, D_000FBA2C, D_000FBA38, D_000FBA40;
void *memset(void *, int, unsigned int);
unsigned int strlen(const char *);
char *strcpy(char *, const char *);
void *_memAlloc(int, void *, int);
void _memFree(void *, const void *, int);
int memGetCntxSize(void);
int memGetAlignSize(void);
int resInit(int size, char *name)
{
	char *a;
	int n;
	void *b;

	memset(&InstBuf, 0, 0xA0);
	ResBufSize = size;
	if (name == NULL)
		name = "system.res";
	pSystemRes = _memAlloc(strlen(name) + 1, &D_000FB9F8, 0x48);
	if (pSystemRes == NULL)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x49, &D_000FBA24, &D_000FBA2C);
	strcpy(pSystemRes, name);
	a = _memAlloc(1, &D_000FB9F8, 0x4E);
	n = (((int)a + 0xFFFFFF) & ~0xFFFFFF) - (int)a;
	n -= memGetCntxSize() * 2;
	n -= memGetAlignSize();
	b = _memAlloc(n, &D_000FB9F8, 0x50);
	pResBuf = _memAlloc(size, &D_000FB9F8, 0x53);
	if (pResBuf == NULL)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x54, &D_000FBA24, &D_000FBA38);
	consPrintf(&D_000FBA40, &D_000FBA24, pResBuf, size);
	memset(pResBuf, 0, size);
	*(void **)&InstBuf = pResBuf;
	pResTerm = (int)pResBuf;
	_memFree(a, &D_000FB9F8, 0x5E);
	_memFree(b, &D_000FB9F8, 0x5F);
	pReadInst = NULL;
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FB9F8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBA08);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBA24);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBA2C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBA38);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBA40);

extern void *pResBuf;
extern void *pSystemRes;
extern unsigned char D_000FBA38, D_000FBA2C;
void _memFree(void *, const void *, int);
int resTerm(void)
{
	consPrintf("%s\n", "resTerm");
	if (pResBuf == NULL)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x6E, "resTerm", &D_000FBA38);
	_memFree(pResBuf, &D_000FB9F8, 0x6F);
	pResBuf = NULL;
	if (pSystemRes == NULL)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x72, "resTerm", &D_000FBA2C);
	_memFree(pSystemRes, &D_000FB9F8, 0x73);
	pSystemRes = NULL;
	pReadInst = NULL;
	return 1;
}

void *resGetInst(int arg0) {
    return (arg0 << 5) + &InstBuf;
}

int resGetChildEntry(int i)
{
	int *c;
	if (CurrentInst >= i) {
		c = (int *)((InstEnt *)&InstBuf)[i].p[1];
		if (c)
			return c[1];
	}
	return 0;
}

int resChkData(int *d)
{
	unsigned int n = (unsigned int)d[1] >> 2;
	int *p = (int *)d[0];
	int s = 0;
	for (; n; n--) {
		s ^= *p;
		s += *p;
		p++;
	}
	return s;
}

void resSetOvlProcTbl(int arg0) {
    consPrintf("%s : %p\n", "resSetOvlProcTbl", arg0);
    if (pReadInst != NULL) {
        M2C_FIELD(pReadInst, int *, 8) = arg0;
        pReadInst = NULL;
    }
}

void resOvlProcInst(i, j, a, b, c, d)
int i, j, a, b, c, d;
{
	OvlFn *t = ((InstEnt2 *)&InstBuf)[i].tbl;
	if (t)
		t[j](a, b, c);
}

void resOvlProcCurrent(int arg0, int arg1, int arg2, int arg3) {
    resOvlProcInst(CurrentInst, arg0, arg1, arg2, arg3, arg0);
}

void resOvlProcAll(int a, int b, int c, int d)
{
	int i;
	for (i = 0; i <= CurrentInst; i++)
		resOvlProcInst(i, a, b, c, d);
}

int resReadInstThr(int thr, int inst)
{
	int arg[4];
	arg[0] = inst;
	return thrEntry(thr, _resReadInst, arg, 1);
}

                          /* extern */

void _resReadInst(void *arg0) {
    int temp_s0;
    int var_s1;

    var_s1 = 10;
    do {
        thrChange(arg0);
        var_s1 -= 1;
    } while (var_s1 != 0);
    temp_s0 = M2C_FIELD(arg0, int *, 0x40);
    if (M2C_FIELD(arg0, int *, 0xC) != 1) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0xFE, "_resReadInst", "pThr->Arg == resReadInst_Args");
    }
    resReadInst(temp_s0);
}

typedef struct { int p0; int f4; int pad[6]; } RIEnt;
typedef struct { RIEnt *ent; unsigned int num; } RISect;
typedef struct { int f0; RISect *sect; int num; unsigned int flags; } RIHdr;
typedef struct { RIHdr *d; int end; int f8; int mod; int f10; int diag; int total; int max; } RIInst;
extern void *pResID;
int memDiag(int);
void memBreak(int);
int sceKernelTotalFreeMemSize(void);
int sceKernelMaxFreeMemSize(void);
int umdParamToVirtual(int, int);
int fileRead(int, void *);
int filePath(int);
int modLoad(int);
int memcmp(const void *, const void *, unsigned int);
void resInitInst();
char *resReadLocal();
char *resReadTable();
char *resReadString();
extern unsigned char D_000FBAEC, D_000FBAF8, D_000FBB18, D_000FBB20, D_000FBB2C, D_000FBB40, D_000FBB5C, D_000FBB90, D_000FBBA8, D_000FBBC0, D_000FBBCC;
void resReadInst(int id)
{
	RIInst *in;
	RIHdr *buf;
	RIHdr *h;
	RISect *sect;
	RIEnt *tbl;
	RIEnt *e;
	int ci;
	int n;
	unsigned int w, k2;
	unsigned int sum;
	int i;
	unsigned char *q;
	int rest;
	char *p;

	CurrentInst++;
	if (!(CurrentInst >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x10B, "resReadInst", "CurrentInst >= 0");
	if (!(CurrentInst < 4))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x10C, "resReadInst", "CurrentInst < Inst_Term");
	consPrintf(&D_000FBAEC, "resReadInst", CurrentInst);
	ci = CurrentInst;
	in = &((RIInst *)&InstBuf)[ci];
	memBreak(ci);
	in->diag = memDiag(0);
	in->total = sceKernelTotalFreeMemSize();
	in->max = sceKernelMaxFreeMemSize();
	consPrintf(&D_000FBAF8, in->diag, in->total, in->max);
	in->f8 = 0;
	pReadInst = in;
	buf = in->d;
	consPrintf(&D_000FBB18);
	do {
		if (ci == 0) {
			n = fileReadPath((int)pSystemRes, (int)buf);
		} else {
			sect = in[-1].d->sect;
			tbl = sect->ent;
			if (!(id >= 0))
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x133, "resReadInst", &D_000FBB20);
			if (!((unsigned int)id < sect->num))
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x134, "resReadInst", &D_000FBB2C);
			if ((in[-1].d->flags >> 1) & 1) {
				n = fileRead(umdParamToVirtual(tbl[id].p0, tbl[id].f4), buf);
				if (n != tbl[id].f4)
					consPrintf(&D_000FBA08, &D_000FB9F8, 0x138, "resReadInst", &D_000FBB40);
			} else {
				n = fileReadPath(tbl[id].p0, (int)buf);
			}
		}
		in->end = ((int)buf + n + 15) & ~15;
		w = buf->flags;
		buf->flags = w & 3;
		k2 = w >> 2;
		i = n;
		q = (unsigned char *)buf;
		sum = 0;
		for (; i != 0; i--) {
			sum ^= *q;
			sum += *q++;
		}
		sum &= 0x3FFFFFFF;
	} while (k2 != sum);
	if (memcmp(buf, pResID, 4) != 0)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x155, "resReadInst", &D_000FBB5C);
	resInitInst(ci, buf);
	h = ((RIInst *)&InstBuf)[ci].d;
	if (h->sect[1].num != 0)
		in->mod = modLoad((buf->flags >> 1) & 1 ? umdParamToVirtual(h->sect[1].ent->p0, h->sect[1].ent->f4) : filePath(h->sect[1].ent->p0));
	else
		in->mod = 0;
	in[1] = in[0];
	p = resReadLocal(in, in->end);
	p = resReadTable(in, p);
	in[1].d = (RIHdr *)(p = resReadString(in, p));
	{
	int used = (int)p - (int)((RIInst *)&InstBuf)->d;
	rest = ResBufSize - used;
	pResTerm = (int)p;
	consPrintf(&D_000FBB90, used, used);
	}
	consPrintf(&D_000FBBA8, rest, rest);
	if (!(rest >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x183, "resReadInst", &D_000FBBC0);
	memset((void *)pResTerm, 0x77, rest);
	consPrintf(&D_000FBBCC);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBAEC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBAF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB18);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB20);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB2C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB40);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB5C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBB90);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBBA8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBBC0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBBCC);

typedef struct {
	int p0;
	int f4;
	int p8;
	int fC;
	int f10;
	void *hdr;
	unsigned int inst : 4;
	unsigned int owner : 4;
	unsigned int sect : 8;
	unsigned int idx : 16;
	unsigned int size : 31;
	unsigned int used : 1;
} ResEntR;
typedef struct { int *d; int f4; ResStrFn *tbl; int mod; int f10; int diag; int pad[2]; } ResInstR;
extern unsigned char D_000FBAEC, D_000FBBCC;
int modUnload(int);
void *memList(int);
int memDiag(int);
void memBreak(int);
void _memFree(void *, const void *, int);
void resReleaseInst(void)
{
	ResInstR *in;
	char *hdr;
	ResEntR *e;
	unsigned int j;
	ResStrFn *cb;
	int i;
	void *p;

	consPrintf(&D_000FBAEC, "resReleaseInst", CurrentInst);
	if (CurrentInst < 0)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x193, "resReleaseInst", "CurrentInst >= Inst_System");
	for (i = CurrentInst; i >= 0; i--) {
		ResInstR *n = &((ResInstR *)&InstBuf)[i];
		char *r = (char *)n->d[1];
		cb = n->tbl;
		e = *(ResEntR **)(r + 0x10);
		for (j = 0; j < *(unsigned int *)(r + 0x14); j++, e++) {
			if (e->used && e->owner == CurrentInst) {
				if (cb != NULL)
					cb[0](7, e, NULL);
				e->fC = 0;
				e->used = 0;
				e->owner = 0xF;
				e->p8 = 0;
			}
		}
	}
	in = &((ResInstR *)&InstBuf)[CurrentInst];
	hdr = (char *)in->d[1];
	cb = in->tbl;
	e = *(ResEntR **)(hdr + 0x10);
	for (j = 0; j < *(unsigned int *)(hdr + 0x14); j++, e++) {
		if (cb != NULL)
			cb[0](5, e, NULL);
	}
	if (in->mod > 0) {
		modUnload(in->mod);
		in->mod = 0;
	}
	while ((p = memList(CurrentInst)) != NULL) {
		consPrintf("%s : Inst %d MEMORY LEAK!!!! %p force FREE!!!!!!\n", "resReleaseInst", CurrentInst, p);
		_memFree(p, &D_000FB9F8, 0x1D1);
	}
	memDiag(in->diag);
	CurrentInst--;
	memBreak(CurrentInst);
	consPrintf(&D_000FBBCC);
}

int resGetCurrentInst(void) {
    return CurrentInst;
}

typedef struct {
	int p0;
	int f4;
	int *p8;
	unsigned int nC;
	int f10;
	void *hdr;
	unsigned int inst : 4;
	unsigned int f18 : 4;
	unsigned int sect : 8;
	unsigned int idx : 16;
	int size;
} ResEntI;
typedef struct { ResEntI *ent; int num; } ResSectI;
typedef struct { int f0; ResSectI *sect; int num; int flags; } ResHdrI;
void resInitInst(int inst, ResHdrI *h)
{
	ResSectI *s;
	ResEntI *e;
	int i, n, j, m;
	unsigned int k;

	h->sect = (ResSectI *)((int)h->sect + (int)h);
	n = h->num;
	i = 0;
	for (s = h->sect; n != 0; n--, s++, i++) {
		if (s->num == 0)
			continue;
		m = s->num;
		s->ent = (ResEntI *)((int)s->ent + (int)h);
		for (e = s->ent, j = 0; m != 0; m--, e++, j++) {
			e->inst = inst;
			e->f18 = 0xF;
			e->hdr = h;
			e->sect = i;
			e->idx = j;
			switch (i) {
			case 0:
			case 1:
			case 3:
			case 4:
				e->size = 0;
				if (!((h->flags >> 1) & 1) && e->p0 != 0)
					e->p0 += (int)h;
				break;
			case 2:
			case 5:
			case 6:
				{
					unsigned int z = e->p8 != NULL ? 0 : e->f4;
					e->size = (z << 1) >> 1;
				}
				if (e->p0 != 0)
					e->p0 += (int)h;
				break;
			}
			if (e->p8 != NULL) {
				e->p8 = (int *)((int)e->p8 + (int)h);
				for (k = 0; k < e->nC; k++)
					e->p8[k] += (int)h;
			}
		}
	}
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBC4C);

extern unsigned char D_000FBCA0, D_000FBCB8;
void *resArg(int *r, unsigned int i);
char *resReadLocal(int *d, char *p)
{
	int *h = (int *)d[0];
	ResStrFn *tbl = (ResStrFn *)d[2];
	char *hdr = (char *)h[1];
	int *e = *(int **)(hdr + 0x10);
	unsigned int i;
	char *old;

	for (i = 0; i < *(unsigned int *)(hdr + 0x14); i++) {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FBC4C, i);
		if (e[2] == 0) {
			if (sceKernelGetGPI() & 1)
				consPrintf("0x%08x : 0x%08x : - Reserve -\n", p, e[1]);
			e[0] = (int)p;
			p = (char *)(((int)(p + e[1]) + 15) & ~15);
		} else if (h[3] & 3) {
			if (sceKernelGetGPI() & 1)
				consPrintf("0x%08x : 0x%08x : %s.%s\n", e[0], e[1], resArg(e, 0), resArg(e, 1));
		} else {
			e[1] = fileReadPath(e[0], (int)p);
			e[0] = (int)p;
			p = (char *)(((int)(p + e[1]) + 15) & ~15);
		}
		if (tbl != NULL) {
			old = p;
			p = (char *)(((int)tbl[0](0, e, old) + 15) & ~15);
			if (p == NULL)
				p = old;
			if (p < old)
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x259, "resReadLocal", &D_000FBCA0);
		}
		e += 8;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FBCB8);
	return p;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBCA0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBCB8);

char *resReadOrder(int *d, char *p)
{
	char *hdr = (char *)((int *)d[0])[1];
	ResStrFn *tbl = (ResStrFn *)d[2];
	int *e = *(int **)(hdr + 0x18);
	unsigned int i;
	char *old;

	for (i = 0; i < *(unsigned int *)(hdr + 0x1C); i++) {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FBC4C, i);
		e[1] = fileReadPath(e[0], (int)p);
		e[0] = (int)p;
		if (tbl != NULL) {
			old = p;
			p = (char *)(((int)tbl[0](1, e, old) + 15) & ~15);
			if (p == NULL)
				p = old;
			if (p < old)
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x27A, "resReadOrder", &D_000FBCA0);
		}
		e += 8;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf("Res  : Order\n");
	return p;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBCE8);

char *resReadTable(int *d, char *p)
{
	char *hdr = (char *)((int *)d[0])[1];
	ResStrFn *tbl = (ResStrFn *)d[2];
	int *e = *(int **)(hdr + 0x28);
	unsigned int i;
	char *old;

	for (i = 0; i < *(unsigned int *)(hdr + 0x2C); i++) {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FBCE8, i, e[0], e[1]);
		if (tbl != NULL) {
			old = p;
			p = (char *)(((int)tbl[0](3, e, old) + 15) & ~15);
			if (p == NULL)
				p = old;
			if (p < old)
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x297, "resReadTable", &D_000FBCA0);
		}
		e += 8;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf("Res  : Table\n");
	return p;
}

char *resReadString(int *d, char *p)
{
	char *hdr = (char *)((int *)d[0])[1];
	ResStrFn *tbl = (ResStrFn *)d[2];
	int *e = *(int **)(hdr + 0x30);
	unsigned int i;
	char *old;

	for (i = 0; i < *(unsigned int *)(hdr + 0x34); i++) {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FBCE8, i, e[0], e[1]);
		if (tbl != NULL) {
			old = p;
			p = (char *)(((int)tbl[0](4, e, old) + 15) & ~15);
			if (p == NULL)
				p = old;
			if (p < old)
				consPrintf(&D_000FBA08, &D_000FB9F8, 0x2B4, "resReadString", &D_000FBCA0);
		}
		e += 8;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf("Res  : String\n");
	return p;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBD40);

extern unsigned char D_000FBD5C, D_000FBD68;
void _resReadRefer(void *arg0);
int resReadReferThr(int thr, int type, int local, int ref)
{
	int arg[3];

	if (!(type >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x2CF, "resReadReferThr", &D_000FBD40);
	if (!(local >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x2D0, "resReadReferThr", &D_000FBD5C);
	if (!(ref >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x2D1, "resReadReferThr", &D_000FBD68);
	arg[0] = type;
	arg[1] = local;
	arg[2] = ref;
	return thrEntry(thr, _resReadRefer, arg, 3);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBD5C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBD68);

void _resReadRefer(void *arg0) {
    int temp_s1;

    temp_s1 = M2C_FIELD(arg0, int *, 0xC);
    if (arg0 == NULL) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x2E3, "_resReadRefer", "pThr");
    }
    if (temp_s1 != 3) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x2E4, "_resReadRefer", "Arg == resReadRefer_Args");
    }
    resReadRefer(M2C_FIELD(arg0, int *, 0x40), M2C_FIELD(arg0, int *, 0x44), M2C_FIELD(arg0, int *, 0x48));
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", resReadRefer);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBDD8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBDF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBE10);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBE40);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBE58);

extern unsigned char D_000FBDD8;
int resReleaseRefer(int type, int local)
{
	InstEnt2 *inst;
	char *hdr;
	OvlFn *tbl;
	ResEntX *e;

	consPrintf("%s : {\n", "resReleaseRefer");
	inst = &((InstEnt2 *)&InstBuf)[type];
	tbl = inst->tbl;
	hdr = (char *)((int *)inst->a)[1];
	e = (ResEntX *)(*(char **)(hdr + 0x10) + local * 32);
	if (!(type >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x344, "resReleaseRefer", &D_000FBD40);
	if (!(local >= 0))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x345, "resReleaseRefer", &D_000FBD68);
	if (!((unsigned int)local < *(unsigned int *)(hdr + 0x14)))
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x347, "resReleaseRefer", &D_000FBDD8);
	if (e->f1C < 0) {
		if (tbl)
			tbl[0](7, (int)e, 0);
		e->f8 = 0;
		e->f1C &= 0x7FFFFFFF;
		e->fC = 0;
		e->f18 |= 0xF0;
	}
	consPrintf("%s : }\n", "resReleaseRefer");
}

int resGetEntrySect(int arg0, int arg1) {
    if (arg0 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x360, "resGetEntrySect", "Inst >= Inst_System");
    }
    if (CurrentInst < arg0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x361, "resGetEntrySect", "Inst <= CurrentInst");
    }
    if (arg1 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x362, "resGetEntrySect", "Sect >= Sect_Instruct");
    }
    if (arg1 >= 7) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x363, "resGetEntrySect", "Sect < Sect_Num");
    }
    return M2C_FIELD(M2C_FIELD(M2C_FIELD((char *)&InstBuf + (arg0 << 5), char **, 0), char **, 4) + arg1 * 8, int *, 4);
}

int resGetEntryLocal(int a)
{
	return resGetEntrySect(a, 2);
}

int resGetEntryRefer(int a)
{
	return resGetEntrySect(a, 4);
}

int resGetEntryTable(int a)
{
	return resGetEntrySect(a, 5);
}

int resGetEntryString(int a)
{
	return resGetEntrySect(a, 6);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", resGetDatSect);

void **resGetDatLocal(a, b)
    int a, b;
{
    return resGetDatSect(a, 2, b);
}

void *resGetDatRefer(int a, int b)
{
	return resGetDatSect(a, 4, b);
}

void *resGetDatTable(int a, int b)
{
	return resGetDatSect(a, 5, b);
}

void *resGetDatString(int a, int b)
{
	return resGetDatSect(a, 6, b);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBF14);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBF20);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBF2C);

int resGetSizeSect(int arg0, int arg1, int arg2) {
    if (arg0 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x3DF, "resGetSizeSect", &D_000FBD40);
    }
    if (arg1 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x3E0, "resGetSizeSect", &D_000FBF14);
    }
    if (arg2 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x3E1, "resGetSizeSect", &D_000FBF20);
    }
    if (arg2 >= resGetEntrySect(arg0, arg1)) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x3E2, "resGetSizeSect", &D_000FBF2C);
    }
    return M2C_FIELD(resGetDatSect(arg0, arg1, arg2), int *, 4);
}

void resGetSizeLocal(int arg0, int arg1) {
    resGetSizeSect(arg0, 2, arg1);
}

void resGetSizeTable(int arg0, int arg1) {
    resGetSizeSect(arg0, 5, arg1);
}

void resGetSizeString(int arg0, int arg1) {
    resGetSizeSect(arg0, 6, arg1);
}

int resGetPtrSect(int arg0, int arg1, int arg2) {
    if (arg0 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x407, "resGetPtrSect", &D_000FBD40);
    }
    if (arg1 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x408, "resGetPtrSect", &D_000FBF14);
    }
    if (arg2 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x409, "resGetPtrSect", &D_000FBF20);
    }
    if (arg2 >= resGetEntrySect(arg0, arg1)) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x40A, "resGetPtrSect", &D_000FBF2C);
    }
    return *(int *)resGetDatSect(arg0, arg1, arg2);
}

int resGetPtrLocal(int a, int b)
{
	return resGetPtrSect(a, 2, b);
}

int resGetPtrTable(int a, int b)
{
	return resGetPtrSect(a, 5, b);
}

int resGetPtrString(int a, int b)
{
	return resGetPtrSect(a, 6, b);
}

int resGetExtSect(int arg0, int arg1, int arg2) {
    if (arg0 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x42F, "resGetExtSect", &D_000FBD40);
    }
    if (arg1 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x430, "resGetExtSect", &D_000FBF14);
    }
    if (arg2 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x431, "resGetExtSect", &D_000FBF20);
    }
    if (arg2 >= resGetEntrySect(arg0, arg1)) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x432, "resGetExtSect", &D_000FBF2C);
    }
    return M2C_FIELD(resGetDatSect(arg0, arg1, arg2), int *, 0x10);
}

void resGetExtLocal(int arg0, int arg1) {
    resGetExtSect(arg0, 2, arg1);
}

void resGetExtTable(int arg0, int arg1) {
    resGetExtSect(arg0, 5, arg1);
}

void resGetExtString(int arg0, int arg1) {
    resGetExtSect(arg0, 6, arg1);
}

void *resArg(int *r, unsigned int i)
{
	if (r && i < (unsigned int)r[3])
		return ((void **)r[2])[i];
	return &D_000FBF80;
}

int resCmpExt(int *r, char *s)
{
	char *p = resArg(r, 1);
	if (!p)
		return -1;
	return strcmp(p, s);
}

int resGetTerm(void) {
    return pResTerm;
}

void resSetTerm(int arg0) {
    pResTerm = arg0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/fw/res", D_000FBF80);

char *strchr(const char *, int);
char *strtok(char *, const char *);
void *memcpy(void *, const void *, unsigned int);
char *resAsmWord(int *src, char *dst)
{
	int len = src[1];
	src[4] = (int)dst;
	if (len > 0) {
		char *s = (char *)src[0];
		int n = 0;
		char **tbl;
		char *str, *t;
		while (s) {
			s = strchr(s, ' ');
			s += (s != 0);
			n++;
		}
		*(int *)dst = n;
		tbl = (char **)(dst + 4);
		str = (char *)(tbl + n);
		dst = (char *)(((int)(str + len) + 0x10) & ~15);
		memcpy(str, (char *)src[0], len + 1);
		n = 0;
		for (t = strtok(str, " "); t; t = strtok(NULL, " "))
			tbl[n++] = t;
	} else {
		*(int *)dst = 0;
		dst = (char *)(((int)dst + 0x13) & ~15);
	}
	return dst;
}

void resReleaseWord(void) {
}

int resGetWordNum(void *arg0) {
    return *M2C_FIELD(arg0, int **, 0x10);
}

int resGetWordPtr(void *arg0, int arg1) {
    int *temp_s1;
    int *p;

    temp_s1 = M2C_FIELD(arg0, int **, 0x10);
    if (arg1 < 0) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x4C1, "resGetWordPtr", "Index >= 0");
    }
    if (arg1 >= *temp_s1) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x4C2, "resGetWordPtr", "Index < *pnWord");
    }
    p = temp_s1 + 1;
    return p[arg1];
}

void resInitInst();
char *resReadLocal();
char *resReadTable();
char *resReadString();
char *resAsmRes(char *src, char *dst)
{
	int inst = *(unsigned char *)(src + 0x18) & 0xF;
	int id = *(int *)src;
	int *d = (int *)dst;
	char *e = resGetInst(inst);
	*(char **)(src + 0x10) = dst;
	dst = (char *)(((int)dst + 0x2F) & ~15);
	d[2] = *(int *)(e + 8);
	d[0] = id;
	d[1] = 0;
	d[3] = 0;
	d[4] = 0;
	d[5] = 0;
	d[6] = 0;
	d[7] = 0;
	resInitInst(inst, id);
	return resReadString(d, resReadTable(d, resReadLocal(d, dst)));
}

int resReleaseRes(char *r)
{
	char *hdr = (char *)(*(int **)r)[1];
	OvlFn *tbl = (OvlFn *)(*(int **)(r + 0x10))[2];
	ResEntX *e = *(ResEntX **)(hdr + 0x10);
	unsigned int i;
	for (i = 0; i < *(unsigned int *)(hdr + 0x14); i++, e++) {
		if (e->f1C < 0) {
			if (tbl) tbl[0](7, (int)e, 0);
			e->fC = 0;
			e->f1C &= 0x7FFFFFFF;
			e->f18 |= 0xF0;
			e->f8 = 0;
		}
		if (tbl) tbl[0](5, (int)e, 0);
	}
	return 1;
}

int resInstGetEntrySect(void *arg0, int arg1) {
    return M2C_FIELD(((arg1 * 8) + M2C_FIELD(arg0, int *, 4)), int *, 4);
}

char *resInstGetDatSect(char *hdr, int sect, int label)
{
	int n;
	char *r;
	if (sect < 0)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x52C, "resInstGetDatSect", &D_000FBF14);
	if (label < 0)
		consPrintf(&D_000FBA08, &D_000FB9F8, 0x52D, "resInstGetDatSect", &D_000FBF20);
	n = resInstGetEntrySect(hdr, sect);
	r = 0;
	if (n > 0) {
		if (!(label < n))
			consPrintf(&D_000FBA08, &D_000FB9F8, 0x530, "resInstGetDatSect", "Label < resInstGetEntrySect(Hdr, Sect)");
		r = *(char **)(sect * 8 + *(int *)(hdr + 4)) + label * 32;
	}
	return r;
}

int resGetDatPackModel(void) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(*resGetDatLocal(), void **, 4);
    if (M2C_FIELD(temp_s0, int *, 0x2C) != 1) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x543, "resGetDatPackModel", "pTbl[Sect_Table].Entry == 1");
    }
    if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), int *, 4) != 1) {
        consPrintf(&D_000FBA08, &D_000FB9F8, 0x544, "resGetDatPackModel", "pTbl[Sect_Table].Dat[0].Size == 1");
    }
    return M2C_FIELD(temp_s0, int *, 0x10) + (*M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), int **, 0) << 5);
}
