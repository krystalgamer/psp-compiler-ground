#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int NetIRegisterObjectStart(void);
int NetIRegisterRemoteObjectCallback(unsigned int, void *, void *, void *);
int rt_memory_allocate_init_zero(void **, unsigned int);

extern char *gObjectInterfacePtr;
extern int GlobalObjectFieldCount; extern void *GlobalObjectFieldList;
int NetMapRtError();
int NetIRegisterObjectStart(void)
{
    if (*(unsigned int *)(gObjectInterfacePtr + 0x110) < *(unsigned int *)(gObjectInterfacePtr + 0xF8)) {
        int sz = *(int *)(gObjectInterfacePtr + 0xFC) * 4;
        GlobalObjectFieldCount = 0;
        return NetMapRtError(rt_memory_allocate_init_zero(&GlobalObjectFieldList, sz));
    }
    return 8;
}

int NetIObjectField(int *out, int off, int size, int type, int count, int *extra)
{
    unsigned int total = 0;
    unsigned int i;
    char *f;
    char *p;

    if (out == NULL) return 0x17;
    if (off < 0) return 0x17;
    if (size <= 0) return 0x17;
    if (count <= 0) return 0x17;
    if (GlobalObjectFieldCount >= *(unsigned int *)(gObjectInterfacePtr + 0xFC)) return 8;
    if (*(unsigned int *)(gObjectInterfacePtr + 0x114) >= *(unsigned int *)(gObjectInterfacePtr + 0xF8) * *(unsigned int *)(gObjectInterfacePtr + 0xFC)) return 8;
    for (i = 0; i < GlobalObjectFieldCount; i++) {
        p = *(char **)(gObjectInterfacePtr + 0x168) + (*(unsigned int *)(gObjectInterfacePtr + 0x114) - GlobalObjectFieldCount + i) * 32;
        total += *(int *)(p + 4) * *(int *)(p + 8);
    }
    total += size * count;
    if (total >= 0x1DB) return 0x1F;
    f = *(char **)(gObjectInterfacePtr + 0x168) + *(unsigned int *)(gObjectInterfacePtr + 0x114) * 32;
    if (f == NULL) return 10;
    *(int *)(f + 0) = off;
    *(int *)(f + 4) = size;
    *(int *)(f + 0xC) = type;
    *(int *)(f + 8) = count;
    if (extra != NULL) {
        *(int *)(f + 0x10) = extra[0];
        *(int *)(f + 0x14) = extra[1];
        *(int *)(f + 0x18) = extra[2];
        *(int *)(f + 0x1C) = extra[3];
    }
    ((int *)GlobalObjectFieldList)[GlobalObjectFieldCount] = *(int *)(gObjectInterfacePtr + 0x114);
    *out = GlobalObjectFieldCount;
    {
        unsigned int c = GlobalObjectFieldCount, n = *(unsigned int *)(gObjectInterfacePtr + 0x114);
        GlobalObjectFieldCount = c + 1;
        *(unsigned int *)(gObjectInterfacePtr + 0x114) = n + 1;
    }
    return 0;
}

void RegisterChildStructure(char *st, char *child, int off)
{
    char *f;
    int i, j;

    if (st == NULL) return;
    if (child == NULL) return;
    for (i = 0; i < *(int *)(child + 4); i++) {
        f = (*(char ***)(child + 0x28))[i];
        if (*(int *)(f + 0xC) >= 16) {
            if (*(unsigned int *)(st + 4) >= *(unsigned int *)(gObjectInterfacePtr + 0xFC)) return;
            for (j = 0; j < *(int *)(f + 8); j++)
                RegisterChildStructure(st, *(char **)(gObjectInterfacePtr + 0x16C) + (*(int *)(f + 0xC) - 16) * 0x30, off + *(int *)f);
        } else {
            (*(int **)(st + 0x2C))[*(unsigned int *)(st + 4)] = off + *(int *)f;
            (*(char ***)(st + 0x28))[*(unsigned int *)(st + 4)] = f;
            (*(unsigned int *)(st + 4))++;
        }
    }
}

void RegisterChildStructure();
int NetIRegisterStructure(int *out, char *name, int sz)
{
    char *st;
    char *f;
    unsigned int i = 0, j;

    if (out == NULL) return 0x17;
    if (name == NULL) return 0x17;
    if (sz <= 0) return 0x17;
    if (*(unsigned int *)(gObjectInterfacePtr + 0x110) >= *(unsigned int *)(gObjectInterfacePtr + 0xF8)) return 8;
    st = *(char **)(gObjectInterfacePtr + 0x16C) + *(unsigned int *)(gObjectInterfacePtr + 0x110) * 0x30;
    if (st == NULL) return 10;
    *(int *)(st + 0) = sz;
    *(int *)(st + 4) = 0;
    strncpy(st + 8, name, 0x20);
    for (; i < GlobalObjectFieldCount; i++) {
        if (*(unsigned int *)(st + 4) >= *(unsigned int *)(gObjectInterfacePtr + 0xFC)) return 8;
        f = *(char **)(gObjectInterfacePtr + 0x168) + ((int *)GlobalObjectFieldList)[i] * 32;
        if (f == NULL) continue;
        if (*(int *)(f + 0xC) >= 16) {
            for (j = 0; j < *(unsigned int *)(f + 8); j++)
                RegisterChildStructure(st, *(char **)(gObjectInterfacePtr + 0x16C) + (*(int *)(f + 0xC) - 16) * 0x30, *(int *)f);
        } else {
            (*(int **)(st + 0x2C))[*(unsigned int *)(st + 4)] = *(int *)f;
            (*(char ***)(st + 0x28))[*(unsigned int *)(st + 4)] = f;
            (*(unsigned int *)(st + 4))++;
        }
    }
    *out = *(int *)(gObjectInterfacePtr + 0x110);
    (*(int *)(gObjectInterfacePtr + 0x110))++;
    rt_memory_free(&GlobalObjectFieldList);
    return 0;
}

typedef struct { unsigned int id; long x; } DmeObjFilterId;
typedef struct { int (*fn)(); void *arg; } DmeObjFilter;
int NetIRegisterObjectFilter(DmeObjFilter *f, DmeObjFilterId *out)
{
    char *o;
    unsigned int n;
    DmeObjFilter *e;
    int (*fn)();

    if (f == NULL) return 0x17;
    if (out == NULL) return 0x17;
    fn = f->fn;
    if (fn == 0) return 0x17;
    o = gObjectInterfacePtr;
    n = *(unsigned int *)(o + 0x118);
    if (n >= *(unsigned int *)(o + 0x104)) return 0x13;
    out->id = n;
    e = (DmeObjFilter *)(n * 8 + (int)*(DmeObjFilter **)(o + 0x164));
    out->x = 0;
    *(unsigned int *)(o + 0x118) = *(unsigned int *)(o + 0x118) + 1;
    e->fn = fn;
    e->arg = f->arg;
    return 0;
}

extern char *gObjectInterfacePtr;
int NetIRegisterRemoteObjectCallback(unsigned int idx, void *a, void *b, void *c)
{
    char *o = gObjectInterfacePtr;
    if (idx >= *(unsigned int *)(o + 0xF8)) return 0x17;
    (*(void ***)(o + 0x158))[idx] = a;
    (*(void ***)(o + 0x15C))[idx] = b;
    (*(void ***)(o + 0x160))[idx] = c;
    return 0;
}

extern char *gObjectInterfacePtr;
int NetIRegisterDataStream(unsigned int *id, void *a, void *b, void *c)
{
    char *o = gObjectInterfacePtr;
    unsigned int n;

    if (*(unsigned int *)(o + 0x11C) >= *(unsigned int *)(o + 0x108)) return 0x16;
    if (id == NULL) return 0x17;
    *id = -1;
    n = *(unsigned int *)(o + 0x11C);
    *id = n;
    (*(void ***)(o + 0x170))[n] = a;
    (*(long **)(o + 0x174))[n] = (long)b; /* STAND-IN: int-typed array, its alias set orders the stores */
    (*(void ***)(o + 0x178))[n] = c;
    *(unsigned int *)(o + 0x11C) = *(unsigned int *)(o + 0x11C) + 1;
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectRegister", rcsid_10DDD4);
