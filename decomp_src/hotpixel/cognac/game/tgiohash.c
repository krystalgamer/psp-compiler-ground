/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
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
extern TgioHashFn tgio_hash;
extern TgioAllocFn tgio_alloc;
extern TgioFreeFn tgio_free;
extern TgioSortFn tgio_sort;
extern float tgIoStatDuration;
unsigned tgIoHash(const char *);
int tgIoSortCache(const void *, const void *);
}
unsigned hash(unsigned char *, unsigned, unsigned);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _Z41__static_initialization_and_destruction_0ii_6F004);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoCountFiles);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _Z12tgIoCacheDirPKcP19tagTGIO_CACHE_ENTRYi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoFillCache);

extern "C" void tgIoSetCacheSort(TgioSortFn f)
{
    if (!f)
        f = tgIoSortCache;
    tgio_sort = f;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoClearCache);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoFindCacheCollide);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoFindFile);

extern "C" TgioCache *tgIoGetCache()
{
    return tgIoCurrentCache;
}

extern "C" void tgIoSetCache(TgioCache *c)
{
    tgIoCurrentCache = c;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoGetCachedName);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoGetCachedNameA);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoOpen);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _Z10isPathFromSsSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoStat);

extern "C" void tgIoResetStatDuration()
{
    tgIoStatDuration = 0;
}

extern "C" float tgIoGetStatDuration()
{
    return tgIoStatDuration;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", tgIoOpenAsync);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _Z4hashPhjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _GLOBAL__I_tgio_alloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/tgiohash", _GLOBAL__D_tgio_alloc);
