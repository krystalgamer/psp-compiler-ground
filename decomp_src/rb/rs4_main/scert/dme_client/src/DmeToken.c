#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int NetTokenCountGet(char *, int);
int NetTokenQuery(char *, unsigned int, int *);
int NetTokenRelease(char *, unsigned int);
int NetTokenRequest(char *, unsigned int);
int NetTokenSystemQuery(void *, int *);
int NetTokenTableSizeGet(char *, int);
void rt_token_check_ownership(unsigned int, int *, void *);
void rt_token_get_table_size(int *, int *);
void rt_token_get_token_count(int *, int *);
int rt_token_is_free(unsigned int, void *);
int rt_token_is_valid(unsigned int);
void rt_token_set_pending_state(unsigned int, void *);

extern void *gMsgClientInterfacePtr;
extern void *gP2PInterfacePtr;

int SendTokenMessage(char *ci, int tok, int arg)
{
    int r;
    int host;
    unsigned short idx;
    int a;
    int hidx;

    if (*(int *)(ci + 0x468) != 2) {
        r = (*(int (**)(int))((char *)gMsgClientInterfacePtr + 0x70))(*(int *)(ci + 0x470));
    } else {
        r = NetIsPeerToPeerHost(ci, &host);
        if (r != 0) return 0x25;
        if (host != 0) {
            idx = 0xFFFF;
            a = arg;
            if (*(int *)(ci + 0x4A0) != 0) {
                if (HostProcessTokenMessage(ci, tok, &idx, 0, 0, 0, 0, 0, &a, *(int *)(ci + 0x404)) != 0) return 0xD;
                TokenEvent(ci, idx, tok, 0, 0, 0, 0, 0, a);
            }
        } else {
            if (NetIGetPeerToPeerHostClientIndex(ci, &hidx) != 0) return 0x25;
            r = (*(int (**)(int, int, int, int, unsigned short))((char *)gP2PInterfacePtr + 0x7C))(*(int *)(ci + 0x474), tok, 0, arg, hidx);
        }
    }
    if (r != 0) return 0xD;
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", SendTokenListMessage);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", rcsid_10E544);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", headerfile_rcsid_10E5A0);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", HostProcessTokenMessage);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", TokenEvent);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeToken", TokenHostEvent);

typedef struct { unsigned short owner; unsigned short pad; } DmeTokEnt;
typedef struct { int active; unsigned int count; DmeTokEnt *e; } DmeTokTab;
#define P2PFN(off) (*(int (**)())((char *)gP2PInterfacePtr + (off)))
typedef int (*DmeTokNoteFn)(int, int, unsigned char, unsigned char *, int, unsigned short *, int, unsigned short);
#define P2PNOTE (*(DmeTokNoteFn *)((char *)gP2PInterfacePtr + 0x80))
void TokenNotifyEvent(char *ci, int arg)
{
    unsigned char mask[0x80];
    unsigned short me;
    unsigned short i;
    int found;
    int base;
    unsigned char last;
    int d;
    int r;

    if (*(int *)(ci + 0x4A0) == 0) return;
    if ((*(DmeTokTab **)(ci + 0x40C))->active == 0) return;
    memset(mask, 0, 0x7F);
    r = P2PFN(0x14)(*(int *)(ci + 0x474), &me);
    last = 0;
    base = 0;
    found = 0;
    if (r != 0) return;
    for (i = 0; i < (*(DmeTokTab **)(ci + 0x40C))->count; i++) {
        if ((*(DmeTokTab **)(ci + 0x40C))->e[i].owner == me) {
            if (!found) {
                base = i;
                found = 1;
            }
            d = i - base;
            last = d / 8;
            mask[last] |= 1 << (d % 8);
        }
        if (found && i == base + 0x3F7) {
            found = 0;
            if (P2PNOTE(*(int *)(ci + 0x474), base, (unsigned char)(last + 1), mask, 0xB, &me, 1, arg) != 0) return;
            memset(mask, 0, 0x7F);
        }
    }
    if (found)
        P2PNOTE(*(int *)(ci + 0x474), base, (unsigned char)(last + 1), mask, 0xB, &me, 1, arg);
}

int NetTokenQuery(char *c, unsigned int tok, int *owner)
{
    if (c == NULL) return 0x17;
    if (owner == NULL) return 0x17;
    if (*(int *)(c + 0x4A0) == 0) return 0x31;
    if (!(*(int *)(c + 0x450) & 1)) return 0x31;
    if (!rt_token_is_valid(tok)) return 0x17;
    rt_token_check_ownership(tok, owner, *(void **)(c + 0x40C));
    return 0;
}

int NetTokenSystemQuery(void *arg0, int *arg1) {
    int var_v1;

    var_v1 = 0x17;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_v1 = 0x31;
        if (M2C_FIELD(arg0, int *, 0x4A0) != 0) {
            var_v1 = 0;
            *arg1 = M2C_FIELD(arg0, int *, 0x450) & 1;
        }
    }
    return var_v1;
}

int SendTokenMessage();
int NetTokenRequest(char *c, unsigned int tok)
{
    if (c == NULL) return 0x17;
    if (*(int *)(c + 0x4A0) == 0) return 0x31;
    if (!(*(int *)(c + 0x450) & 1)) return 0x31;
    if (!rt_token_is_valid(tok)) return 0x17;
    if (rt_token_is_free(tok, *(void **)(c + 0x40C)) != 1) return 0x31;
    rt_token_set_pending_state(tok, *(void **)(c + 0x40C));
    return SendTokenMessage(c, tok, 2);
}

int rt_token_is_mine();
int rt_token_is_pending();
int SendTokenMessage();
int NetTokenRelease(char *c, unsigned int tok)
{
    if (c == NULL) return 0x17;
    if (*(int *)(c + 0x4A0) == 0) return 0x31;
    if (!(*(int *)(c + 0x450) & 1)) return 0x31;
    if (!rt_token_is_valid(tok)) return 0x31;
    if (rt_token_is_mine(tok, *(int *)(c + 0x404), *(void **)(c + 0x40C)) != 1 &&
        rt_token_is_pending(tok, *(void **)(c + 0x40C)) != 1) return 0x31;
    return SendTokenMessage(c, tok, 3);
}

typedef struct { unsigned int bits[8]; unsigned int start; unsigned int end; } NetTokenList;
int NetTokenListRequest(char *c, NetTokenList *list, NetTokenList *out)
{
    unsigned int w, b, n;
    int err = 0;
    int r;

    if (c == NULL) return 0x17;
    if (list == NULL || out == NULL) return 0x17;
    if (*(int *)(c + 0x4A0) == 0) return 0x31;
    if (!(*(int *)(c + 0x450) & 1)) return 0x31;
    if (!rt_token_is_valid(list->start)) return 0x17;
    if (!rt_token_is_valid(list->end - 1)) return 0x17;
    n = (list->end - list->start - 1) / 32 + 1;
    *out = *list;
    for (w = 0; w < n; w++) {
        for (b = 0; b < 32; b++) {
            if ((1 << b) & list->bits[w]) {
                unsigned int tok = w * 32 + b + list->start;
                if (rt_token_is_free(tok, *(void **)(c + 0x40C)) == 1)
                    rt_token_set_pending_state(tok, *(void **)(c + 0x40C));
                else {
                    out->bits[w] &= ~(1 << b);
                    err = 0x31;
                }
            }
        }
    }
    r = SendTokenListMessage(c, out->start, out->end - 1, out, 5);
    if (r != 0) return r;
    return err;
}

int NetTokenListRelease(char *c, NetTokenList *list, NetTokenList *out)
{
    unsigned int n, w, b;
    int err = 0;
    int r;

    if (c == NULL) return 0x17;
    if (list == NULL || out == NULL) return 0x17;
    if (*(int *)(c + 0x4A0) == 0) return 0x31;
    if (!(*(int *)(c + 0x450) & 1)) return 0x31;
    if (!rt_token_is_valid(list->start)) return 0x17;
    if (!rt_token_is_valid(list->end - 1)) return 0x17;
    n = (list->end - list->start - 1) / 32 + 1;
    *out = *list;
    for (w = 0; w < n; w++) {
        for (b = 0; b < 32; b++) {
            if ((1 << b) & list->bits[w]) {
                unsigned int tok = w * 32 + b + list->start;
                if (rt_token_is_mine(tok, *(int *)(c + 0x404), *(void **)(c + 0x40C)) == 0 &&
                    rt_token_is_pending(tok, *(void **)(c + 0x40C)) == 0) {
                    out->bits[w] &= ~(1 << b);
                    err = 0x31;
                }
            }
        }
    }
    r = SendTokenListMessage(c, out->start, out->end - 1, out, 6);
    if (r != 0) return r;
    return err;
}

int NetTokenCountGet(char *c, int a)
{
    if (*(int *)(c + 0x4A0) == 0) return 0x21;
    rt_token_get_token_count(a, *(int *)(c + 0x40C));
    return 0;
}

int NetTokenTableSizeGet(char *c, int a)
{
    if (*(int *)(c + 0x4A0) == 0) return 0x21;
    rt_token_get_table_size(a, *(int *)(c + 0x40C));
    return 0;
}

int rt_token_get_table();
int NetTokenTableGet(char *c, void *out, int *n)
{
    if (*(int *)(c + 0x4A0) == 0) return 0x21;
    if (rt_token_get_table(out, n, *(void **)(c + 0x40C)) == 0) return 0;
    return 0x16;
}

typedef struct { unsigned short owner; unsigned short pad; } NetTokenEntry;
int printf(const char *, ...);
void NetTokenTablePrint(char *o)
{
    NetTokenEntry tbl[0x200];
    int n;
    int i;

    if (o == NULL || *(int *)(o + 0x4A0) == 0) return;
    NetTokenTableSizeGet(o, (int)&n);
    if (n > 0x200) {
        printf("Token table size %d, only print first %d\n", n, 0x200);
        n = 0x200;
    }
    NetTokenTableGet(o, tbl, &n);
    printf("\n\nToken Table: \n\n");
    for (i = 0; i < n; i++) {
        if (tbl[i].owner != 0xFFFF)
            printf("token %d, owner %d\n", i, tbl[i].owner);
    }
    printf("\n\n");
}
