/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
struct TgioCacheEntry {
    int hash, p4;
    const char *name;
};
struct TgioCache {
    int count;
    TgioCacheEntry *entries;
};
typedef unsigned (*TgioHashFn)(const char *);
typedef void *(*TgioAllocFn)(unsigned);
typedef void (*TgioFreeFn)(void *);
typedef int (*TgioSortFn)(const void *, const void *);
extern "C" {
unsigned strlen(const char *);
void *malloc(unsigned);
void free(void *);
extern TgioCache *tgIoCurrentCache;
struct TgioDirent { unsigned mode; char pad[0x54]; char name[256]; void *priv; int dummy; };
int sceIoDopen(const char *);
int sceIoDread(int, TgioDirent *);
int sceIoDclose(int);
extern const char D_002EC550[];
int tgIoCountFiles(const char *, char *);
extern TgioHashFn tgio_hash;
extern TgioAllocFn tgio_alloc;
extern TgioFreeFn tgio_free;
extern TgioSortFn tgio_sort;
extern float tgIoStatDuration;
unsigned tgIoHash(const char *);
TgioCacheEntry *tgIoFindFile(const char *);
int sprintf(char *, const char *, ...);
extern const char D_002EC560[];
extern char pBuffer[] __asm__("_ZZ18tgIoGetCachedNameAE7pBuffer");
int tgIoSortCache(const void *, const void *);
int sceIoOpen(const char *, int, int);
int sceIoOpenAsync(const char *, int, int);
extern char tgIoOpenBuffer[] __asm__("_ZZ8tgIoOpenE6buffer");
extern char tgIoOpenAsyncBuffer[] __asm__("_ZZ13tgIoOpenAsyncE6buffer");
}
unsigned hash(unsigned char *, unsigned, unsigned);

extern "C" unsigned tgIoHash(const char *s)
{
    return hash((unsigned char *)s, strlen(s), 0x4C11DB7);
}

extern "C" void tgIoSetHashFunction(TgioHashFn f)
{
    if (!f)
        f = tgIoHash;
    tgio_hash = f;
}

extern "C" void tgIoSetMemoryManager(TgioAllocFn a, TgioFreeFn f)
{
    if (!a)
        a = (TgioAllocFn)malloc;
    if (!f)
        f = free;
    tgio_alloc = a;
    tgio_free = f;
}

extern "C" int tgIoCountFiles(const char *path, char *sub)
{
    char buf[256];
    TgioDirent d;
    int n = 0;
    int fd = sceIoDopen(path);
    if (fd < 0)
        return 0;
    for (;;) {
        if (sceIoDread(fd, &d) <= 0)
            break;
        if ((d.mode & 0xF000) == 0x1000) {
            if (sub) {
                sprintf(buf, D_002EC550, path, d.name);
                n += tgIoCountFiles(buf, sub);
            }
        } else
            n++;
    }
    sceIoDclose(fd);
    return n;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _Z12tgIoCacheDirPKcP19tagTGIO_CACHE_ENTRYi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoFillCache);

extern "C" void tgIoSetCacheSort(TgioSortFn f)
{
    if (!f)
        f = tgIoSortCache;
    tgio_sort = f;
}

extern "C" void tgIoClearCache(TgioCache *c)
{
    if (!c) {
        c = tgIoCurrentCache;
        tgIoCurrentCache = 0;
        if (!c)
            return;
    }
    c->count = -1;
    if (c->entries)
        tgio_free(c->entries);
    tgio_free(c);
}

extern "C" int tgIoGetNumFiles()
{
    return tgIoCurrentCache->count;
}

extern "C" int tgIoGetAllocatedBytes()
{
    if (!tgIoCurrentCache)
        return 0;
    return tgIoCurrentCache->count * 12 + 0x14;
}

extern "C" TgioCacheEntry *tgIoFindHashB(int h, TgioCacheEntry *e)
{
    while (e->name) {
        if (e->hash == h)
            return e;
        e++;
    }
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoFindHash);

extern "C" int tgIoFindCacheCollide()
{
    int n = 0;
    TgioCacheEntry *e = tgIoCurrentCache->entries;
    while (e->name) {
        TgioCacheEntry *nx = e + 1;
        if (nx->name && tgIoFindHashB(e->hash, nx))
            n++;
        e = nx;
    }
    return n;
}

extern "C" TgioCacheEntry *tgIoFindFile(const char *path)
{
    TgioCache *c = tgIoCurrentCache;
    TgioCacheEntry *entries;
    int hi, lo;
    unsigned h;
    if (!c)
        goto none;
    entries = c->entries;
    if (!entries)
        goto none;
    hi = c->count;
    lo = 0;
    h = tgio_hash(path);
    if (hi < 0)
        goto none;
    do {
        int mid = (lo + hi) >> 1;
        TgioCacheEntry *e = (TgioCacheEntry *)(mid * 12 + (int)entries);
        if ((unsigned)e->hash == h)
            return e;
        if (h < (unsigned)e->hash)
            hi = mid - 1;
        else
            lo = mid + 1;
    } while (lo <= hi);
none:
    return 0;
}

extern "C" TgioCache *tgIoGetCache()
{
    return tgIoCurrentCache;
}

extern "C" void tgIoSetCache(TgioCache *c)
{
    tgIoCurrentCache = c;
}

extern "C" TgioCacheEntry *tgIoGetCachedName(const char *path, char *buf)
{
    TgioCacheEntry *e = tgIoFindFile(path);
    if (e)
        sprintf(buf, D_002EC560, e->p4, e->name);
    return e;
}

extern "C" char *tgIoGetCachedNameA(const char *path)
{
    TgioCacheEntry *e = tgIoFindFile(path);
    if (!e)
        return 0;
    sprintf(pBuffer, D_002EC560, e->p4, e->name);
    return pBuffer;
}

extern "C" int tgIoOpen(const char *path, int flags, int mode)
{
    char *buf = tgIoOpenBuffer;
    TgioCacheEntry *e = tgIoFindFile(path);
    if (e) {
        sprintf(buf, D_002EC560, e->p4, e->name);
        return sceIoOpen(buf, flags, mode);
    }
    return sceIoOpen(path, flags, mode);
}

bool isPathFrom(std::string path, std::string prefix)
{
    int p = prefix.find(':');
    if (p > 0) {
        std::string dev(prefix, 0, p);
        return dev == path;
    }
    return false;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoStat);

extern "C" void tgIoResetStatDuration()
{
    tgIoStatDuration = 0;
}

extern "C" float tgIoGetStatDuration()
{
    return tgIoStatDuration;
}

extern "C" int tgIoOpenAsync(const char *path, int flags, int mode)
{
    char *buf = tgIoOpenAsyncBuffer;
    TgioCacheEntry *e = tgIoFindFile(path);
    if (e) {
        sprintf(buf, D_002EC560, e->p4, e->name);
        return sceIoOpenAsync(buf, flags, mode);
    }
    return sceIoOpenAsync(path, flags, mode);
}

#define MIX(a, b, c) \
    { \
        a -= b; a -= c; a ^= (c >> 13); \
        b -= c; b -= a; b ^= (a << 8); \
        c -= a; c -= b; c ^= (b >> 13); \
        a -= b; a -= c; a ^= (c >> 12); \
        b -= c; b -= a; b ^= (a << 16); \
        c -= a; c -= b; c ^= (b >> 5); \
        a -= b; a -= c; a ^= (c >> 3); \
        b -= c; b -= a; b ^= (a << 10); \
        c -= a; c -= b; c ^= (b >> 15); \
    }
unsigned hash(unsigned char *k, unsigned length, unsigned initval)
{
    unsigned a, b, c, len;
    len = length;
    a = b = 0x9E3779B9;
    c = initval;
    while (len >= 12) {
        a += (k[0] + ((unsigned)k[1] << 8) + ((unsigned)k[2] << 16) + ((unsigned)k[3] << 24));
        b += (k[4] + ((unsigned)k[5] << 8) + ((unsigned)k[6] << 16) + ((unsigned)k[7] << 24));
        c += (k[8] + ((unsigned)k[9] << 8) + ((unsigned)k[10] << 16) + ((unsigned)k[11] << 24));
        MIX(a, b, c);
        k += 12;
        len -= 12;
    }
    c += length;
    switch (len) {
    case 11: c += ((unsigned)k[10] << 24);
    case 10: c += ((unsigned)k[9] << 16);
    case 9: c += ((unsigned)k[8] << 8);
    case 8: b += ((unsigned)k[7] << 24);
    case 7: b += ((unsigned)k[6] << 16);
    case 6: b += ((unsigned)k[5] << 8);
    case 5: b += k[4];
    case 4: a += ((unsigned)k[3] << 24);
    case 3: a += ((unsigned)k[2] << 16);
    case 2: a += ((unsigned)k[1] << 8);
    case 1: a += k[0];
    }
    MIX(a, b, c);
    return c;
}


/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_6F004\n_Z41__static_initialization_and_destruction_0ii_6F004 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_tgio_alloc\n_GLOBAL__I_tgio_alloc = _GLOBAL__I_tgIoHash\n"
            ".globl _GLOBAL__D_tgio_alloc\n_GLOBAL__D_tgio_alloc = _GLOBAL__D_tgIoHash\n");
}
