/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#include "../minmax.h"
unsigned int strlen(const char *);
char *strcpy(char *, const char *);
int semaTerm(int);                                  /* extern */
extern signed char D_000FACF8;
extern unsigned char D_000FAD14;
extern unsigned char D_000FAD44;
extern int pFree;
extern void *pHeap;

#ifndef NULL
#define NULL ((void *)0)
#endif
M2C_UNK semaLock(int);                              /* extern */
extern int MemSema;
M2C_UNK semaUnlock(int);                            /* extern */
void consPrintf(const char *, ...);
extern void *pAlloc;
extern int pRoot;

void *_memAlloc();                                  /* extern */
extern int MemBreak;
void *memset(void *s, int c, unsigned int n);
void *memset(void *s, int c, unsigned int n);

void memLock(void);
void memUnlock(void);
typedef struct MemNd { int f0, f4; struct MemNd *More; struct MemNd *Next; char f10; unsigned char Free; unsigned char Alloc; unsigned char Break; int Size; int f18, f1C; unsigned char f20; } MemNd;
INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", memInit);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FACEC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FACF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FACF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD14);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD24);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD30);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD3C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD44);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD4C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD64);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAD7C);

#ifndef NULL
#define NULL ((void *)0)
#endif
void free(void *p);

int memTerm(void) {
    M2C_UNK *temp_v0;

    temp_v0 = "memTerm";
    consPrintf("%s : 0x%08x\n", temp_v0, pHeap);
    if (pHeap == NULL) {
        consPrintf(&D_000FACF8, &D_000FAD14, 0x8F, temp_v0, &D_000FAD44);
    }
    memLock();
    free(pHeap);
    pRoot = 0;
    pAlloc = 0;
    pFree = 0;
    pHeap = NULL;
    memUnlock();
    if (semaTerm(MemSema) != 1) {
        consPrintf(&D_000FACF8, &D_000FAD14, 0x9E, temp_v0, "Ret == TRUE");
    }
    MemSema = -1;
    return 1;
}

void memLock(void) {
    if (MemSema > 0) {
        semaLock(MemSema);
    }
}

void memUnlock(void) {
    if (MemSema > 0) {
        semaUnlock(MemSema);
    }
}

int memGetCntxSize(void) {
    return 0x40;
}

int memGetAlignSize(void) {
    return 0x40;
}

struct MemLogEnt { char _0[0x18]; int line; int size; char file[0x20]; };
void _memLog(struct MemLogEnt *p, char *file, int line, int size)
{
	strcpy(p->file, file + amax(strlen(file) - 0x1F, 0));
	p->line = line;
	p->size = size;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", _memAlloc);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FADB0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FADB8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FADC4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FADE0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FAE0C);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", _memFree);

void *memcpy(void *, const void *, unsigned int);
void _memFree(void *p, const char *file, int line);
void *_memRealloc(void *p, int size, const char *file, int line)
{
	int old = ((int *)p)[-11];
	void *q;

	_memFree(p, file, line);
	q = _memAlloc(size, file, line);
	if (p != q)
		memcpy(q, p, size < old ? size : old);
	return q;
}

void *_memReallocMBL(void *p, int size, const char *file, int line)
{
	int old = ((int *)p)[-11];
	unsigned char *q;

	_memFree(p, file, line);
	q = _memAlloc(size, file, line);
	if (p != q)
		memcpy(q, p, size < old ? size : old);
	if (q)
		q[-0x2F] = 1;
	return q;
}

void *_memAllocZero(unsigned int arg0) {
    void *temp_v0;

    temp_v0 = _memAlloc();
    if (temp_v0 != NULL) {
        memset(temp_v0, 0, arg0);
    }
    return temp_v0;
}

void *_memAllocMBL(int a, int b, int c)
{
	unsigned char *p = _memAlloc(a, b, c);
	if (p)
		p[-0x2F] = 1;
	return p;
}

void *_memAllocZeroMBL(unsigned int arg0) {
    void *temp_v0;

    temp_v0 = _memAlloc();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, signed char *, -0x2F) = 1;
        memset(temp_v0, 0, arg0);
    }
    return temp_v0;
}

extern char D_000FACEC[], D_000FAD7C[];
int _memDiag(int Disp)
{
	int Code = 0;
	MemNd *Np, *Bp, *Nx;
	int Cnt, Sum;

	if (Disp)
		consPrintf(D_000FACEC, "_memDiag");
	if (pRoot == 0)
		return 0;
	Np = (MemNd *)pFree;
	Bp = NULL;
	if (Disp)
		consPrintf("Free ----------\n");
	Cnt = 0;
	Sum = 0;
	for (; Np; Cnt++) {
		Sum += Np->Size;
		if (Disp)
			consPrintf("%4d : 0x%08x : More 0x%08x : Less 0x%08x : Size 0x%08x : %s %d\n", Cnt, Np, Np->More, Np->Next, Np->Size, &Np->f20, Np->f18);
		if (Np->Next != Bp)
			return 0;
		if (Np->Alloc)
			return 0;
		Bp = Np;
		Np = Np->More;
	}
	if (Disp)
		consPrintf("%4d : 0x%08x\n", Cnt, Sum);
	Np = (MemNd *)pAlloc;
	Bp = NULL;
	if (Disp)
		consPrintf("Alloc ---------\n");
	Cnt = 0;
	Sum = 0;
	for (; Np; Cnt++) {
		Sum += Np->Size;
		if (Disp)
			consPrintf("%4d : 0x%08x : More 0x%08x : Less 0x%08x : Size 0x%08x : %s %d\n", Cnt, Np, Np->More, Np->Next, Np->Size, &Np->f20, Np->f18);
		if (Np->Next != Bp)
			return 0;
		if (Np->Alloc != 1)
			return 0;
		Bp = Np;
		if (!Np->Free) {
			Code ^= (int)Np;
			Code += (int)Np;
			Code ^= Np->Size;
			Code += Np->Size;
			Code++;
		}
		Np = Np->More;
	}
	if (Disp)
		consPrintf("%4d : 0x%08x\n", Cnt, Sum);
	Np = (MemNd *)pRoot;
	Bp = NULL;
	if (Disp)
		consPrintf("Root ----------\n");
	Cnt = 0;
	Sum = 0;
	for (; Np; Cnt++) {
		Sum += Np->Size;
		if (Disp)
			consPrintf("%4d : 0x%08x : Next 0x%08x : Back 0x%08x : Size 0x%08x : %s : %s %d\n", Cnt, Np, Np->f0, Np->f4, Np->Size, Np->Alloc == 1 ? "Alloc" : "Free ", &Np->f20, Np->f18);
		Nx = (MemNd *)Np->f0;
		if (Nx) {
			if (Np >= Nx)
				return 0;
		}
		if ((MemNd *)Np->f4 != Bp)
			return 0;
		Bp = Np;
		Np = Nx;
	}
	if (Disp) {
		consPrintf("%4d : 0x%08x : 0x%08x\n", Cnt, Sum, Sum + Cnt * 64);
		consPrintf("Code : 0x%08x\n", Code);
		consPrintf("End -----------\n");
		consPrintf(D_000FAD7C);
	}
	return Code;
}

int memDiag(int Chk)
{
	int Ret = _memDiag(0);

	if (Ret == 0 || (Chk != 0 && Chk != Ret)) {
		_memDiag(1);
		consPrintf("%s : %x %x\n", "memDiag", Chk, Ret);
		consPrintf(&D_000FACF8, &D_000FAD14, 0x2C8, "memDiag", "FALSE");
	}
	return Ret;
}

extern unsigned char D_000FADB0, D_000FB0D8, D_000FB0F0;
int memSnap(void)
{
	MemNd *Np = pAlloc;
	MemNd *Bp = NULL;
	int Sum = 0;

	if (!pRoot) consPrintf(&D_000FACF8, &D_000FAD14, 0x2D7, "memSnap", &D_000FADB0);
	for (; Np; Np = Np->More) Bp = Np;
	Np = Bp;
	Bp = NULL;
	for (; Np; Np = Np->Next) {
		if (!((unsigned int)Np->More == (unsigned int)Bp)) consPrintf(&D_000FACF8, &D_000FAD14, 0x2DF, "memSnap", &D_000FB0D8);
		if (!(Np->Alloc == 1)) consPrintf(&D_000FACF8, &D_000FAD14, 0x2E0, "memSnap", &D_000FB0F0);
		if (!Np->Free) {
			Sum ^= (int)Np;
			Sum += (int)Np;
			Sum ^= Np->Size;
			Sum += Np->Size;
		}
		Bp = Np;
	}
	return Sum;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FB0D8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/lib/mem", D_000FB0F0);

void memClean(int Snap)
{
	int Sum = 0;
	MemNd *Np = pAlloc;
	MemNd *Bp = NULL;
	MemNd *Cp;

	if (!pRoot) consPrintf(&D_000FACF8, &D_000FAD14, 0x2F8, "memClean", &D_000FADB0);
	for (; Np; Np = Np->More) Bp = Np;
	Np = Bp;
	Bp = NULL;
	for (; Np; Bp = Np, Np = Np->Next) {
		if (!((unsigned int)Np->More == (unsigned int)Bp)) consPrintf(&D_000FACF8, &D_000FAD14, 0x300, "memClean", &D_000FB0D8);
		if (!(Np->Alloc == 1)) consPrintf(&D_000FACF8, &D_000FAD14, 0x301, "memClean", &D_000FB0F0);
		if (!Np->Free) {
			Sum ^= (int)Np;
			Sum += (int)Np;
			Sum ^= Np->Size;
			Sum += Np->Size;
		}
		if (Sum == Snap) break;
	}
	for (Cp = pAlloc; Cp != Np; ) {
		Bp = Cp;
		if (!((unsigned int)Cp->Next == 0)) consPrintf(&D_000FACF8, &D_000FAD14, 0x313, "memClean", "ui(Cp->Less) == 0");
		if (!(Cp->Alloc == 1)) consPrintf(&D_000FACF8, &D_000FAD14, 0x314, "memClean", "Cp->Alloc == TRUE");
		Cp = Cp->More;
		if (!Bp->Free) _memFree((char *)Bp + 0x40, (const char *)&D_000FAD14, 0x319);
	}
}

void memBreak(int arg0) {
    MemBreak = arg0;
}

void *memList(int arg0) {
    int var_s2;
    unsigned char temp_a6;
    void *var_a0;
    void *var_s0;
    void *var_s1;
    void *var_s4;

    var_a0 = NULL;
    var_s1 = NULL;
    if (pRoot != 0) {
        var_s0 = pAlloc;
        var_s4 = NULL;
        var_s2 = 0;
        if (var_s0 != NULL) {
loop_2:
            temp_a6 = M2C_FIELD(var_s0, unsigned char *, 0x13);
            if ((temp_a6 == arg0) && (M2C_FIELD(var_s0, unsigned char *, 0x11) == 0)) {
                var_s1 = (var_s1 == NULL) ? (var_s0 + 0x40) : var_s1;
                consPrintf("%4d : 0x%08x : More 0x%08x : Less 0x%08x : Size 0x%08x : %d : %s %d\n", var_s2, var_s0, M2C_FIELD(var_s0, void **, 8), M2C_FIELD(var_s0, int *, 0xC), M2C_FIELD(var_s0, int *, 0x14), temp_a6, var_s0 + 0x20, M2C_FIELD(var_s0, int *, 0x18));
            }
            var_s2 += 1;
            var_a0 = NULL;
            if (M2C_FIELD(var_s0, int *, 0xC) == var_s4) {
                var_s4 = var_s0;
                if (M2C_FIELD(var_s0, unsigned char *, 0x12) == 1) {
                    var_s0 = M2C_FIELD(var_s0, void **, 8);
                    if (var_s0 == NULL) {
                        goto block_8;
                    }
                    goto loop_2;
                }
            }
        } else {
block_8:
            var_a0 = var_s1;
        }
    }
    return var_a0;
}
