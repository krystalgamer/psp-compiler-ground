#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
void LANFindSetLocalServer(int, int);
int NetLANFind(void *);
int NetLANFindCancel(void);
int NetMutexLock(void);
int SendLANFindResultsOnExchange(int *, int *, int);

extern int gnLocalServerPort;
extern int gpNetLocalServerConnection;

extern void *gpExchangeCallbackUserData;
extern void (*gpfnLANFindExchangeCallback)(int *, int *, int);
int SendLANFindReply();

extern void *gDmeGlobals;
extern int gbEnableLANFindExchange;
int NetLANFindEnableExchange(int en, void (*cb)(int *, int *, int), void *ud)
{
    int r;
    if (*(int *)((char *)gDmeGlobals + 0x3C) != 2) return 0x10;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    gbEnableLANFindExchange = en;
    gpfnLANFindExchangeCallback = cb;
    gpExchangeCallbackUserData = ud;
    return NetMapRtError(NetMutexUnlock());
}

extern void *gDmeGlobals;
int NetILANFind();
int NetLANFind(void *p)
{
    int r, e;
    if (*(int *)((char *)gDmeGlobals + 0x3C) != 2) return 0x10;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetILANFind(p);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

extern void *gUDPInterfacePtr;
int NetSetDefaultLANFindParams(int *p)
{
    memset(p, 0, 0x20);
    p[0] = 1;
    p[2] = 3;
    p[1] = 0;
    if (gUDPInterfacePtr != NULL)
        p[5] = *(int *)((char *)gUDPInterfacePtr + 0x84);
    return 0;
}

extern int gLANFinder[];

int NetMutexUnlock();
int NetMapRtError();
int NetLANFindCancel(void)
{
    int r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    gLANFinder[1] = 0;
    gLANFinder[2] = 0;
    gLANFinder[3] = 0;
    gLANFinder[0] = 0;
    return NetMapRtError(NetMutexUnlock());
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", NetILANFind);

void LANFindSetLocalServer(int arg0, int arg1) {
    gpNetLocalServerConnection = arg0;
    gnLocalServerPort = arg1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", LANFindGetMyPeerDesc);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", LANFindPacketHandler);

typedef struct { int flags; int id; void (*cb)(void *); void *ud; } LFFinder;
int rt_msg_get_u2byte(unsigned char *, unsigned short *);
int OnReceivedLANFindReply();
void *memcpy();
int LANFindResultsPacketHandler(int a0, int a1, int a2, unsigned short *msg)
{
    unsigned char ext[0x130];
    int res[0x2E];
    unsigned short type;
    unsigned short len;
    unsigned char reply[0xA0];
    unsigned char *p;
    int n;
    LFFinder *f;

    memset(res, 0, sizeof(res));
    if (gLANFinder[2] == 0) return *msg;
    p = (unsigned char *)msg + 2;
    while (p - (unsigned char *)msg < *msg) {
        rt_msg_get_u2byte(p, &type);
        p += 2;
        rt_msg_get_u2byte(p, &len);
        p += 2;
        if (type == 0x8001) {
            memset(reply, 0, 0xA0);
            n = len < 0xA0 ? len : 0xA0;
            memcpy(reply, p, n);
            p += n;
            if (len > n) p += len - n;
            OnReceivedLANFindReply(res, reply);
        } else if (type == 0x8002) {
            memcpy(ext, p, len);
            res[0x2C] = (int)ext;
            res[0x2B] = len;
            p += len;
        } else
            p += len;
    }
    if (gLANFinder[0] & 1) {
        if (res[8] != *(int *)gDmeGlobals) return *msg;
    }
    if (gLANFinder[0] & 2) {
        if (res[7] != 2) return *msg;
    }
    f = (LFFinder *)gLANFinder;
    if (f->id != res[1]) return *msg;
    res[0x2D] = (int)f->ud;
    f->cb(res);
    return *msg;
}

int SendLANFindResultsOnExchange(int *res, int *flag, int c)
{
    void (*cb)(int *, int *, int) = gpfnLANFindExchangeCallback;
    res[0x2D] = (int)gpExchangeCallbackUserData;
    *flag = 1;
    res[0] = c;
    if (cb != NULL) {
        cb(res, flag, c);
        if (*flag == 0) return 0;
    }
    return SendLANFindReply(flag + 1, res[1], c);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", SendLANFindReply);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", InitLANFindRequest);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", InitLANFindReply);

typedef struct { int w[0x12]; } LFBlob;
typedef struct {
    int a0; int a4; int a8; int aC;
    unsigned int addr; int a14; LFBlob blob; int a60, a64, a68, a6C, a70, a74, a78;
    int x[8]; int a9C;
} LFReply;
typedef struct {
    unsigned short s0, s2; int b4; unsigned int addr; char name[0x10]; int b1C, b20;
    int b24, b28, b2C, b30, b34, b38, b3C, b40; LFBlob blob; int y[8];
} LFResult;
typedef struct {
    int r0; int r4; int r8; unsigned int rC; int r10; int r14; int r18; int r1C; int r20; int r24;
    LFBlob blob; int x[8]; int r90;
} LFRequestQ;
extern char D_0010E058[];
int OnReceivedLANFindRequest(LFResult *d, LFRequestQ *s)
{
    int t0 = s->r0;
    int t4 = s->r4;
    int f;
    d->b20 = t0;
    f = s->r8;
    d->b1C = t4;
    if (f != 0) {
        d->addr = s->rC;
        sprintf(d->name, D_0010E058, s->rC >> 24, (s->rC >> 16) & 0xFF, s->rC & 0xFFFF);
        {
        int u10 = s->r10, u1C = s->r1C;
        d->b24 = u10;
        d->b38 = u1C;
        }
        d->b28 = s->r14;
        d->b2C = s->r18;
        d->b30 = s->r1C;
        d->b34 = s->r20;
        {
        int u20 = s->r20, u24 = s->r24;
        d->b3C = u20;
        d->b40 = u24;
        }
        d->blob = s->blob;
        d->y[0] = s->x[0];
        d->y[1] = s->x[1];
        d->y[2] = s->x[2];
        d->y[3] = s->x[3];
        d->y[4] = s->x[4];
        d->y[5] = s->x[5];
        d->y[6] = s->x[6];
        d->y[7] = s->x[7];
        d->b4 = s->r90;
    }
    return 0;
}


int OnReceivedLANFindReply(LFResult *d, LFReply *s)
{
    d->addr = s->addr;
    sprintf(d->name, D_0010E058, s->addr >> 24, (s->addr >> 16) & 0xFF, s->addr & 0xFFFF);
    {
    /* fields read before the stores (a local copy of the header) */
    int t4 = s->a4;
    int t0 = s->a0;
    int t14 = s->a14;
    d->b20 = t4;
    d->s0 = s->a8;
    d->s2 = s->aC;
    d->b1C = t0;
    d->b40 = t14;
    }
    d->blob = s->blob;
    {
    int u60 = s->a60, u6C = s->a6C;
    d->b24 = u60;
    d->b38 = u6C;
    }
    d->b28 = s->a64;
    d->b2C = s->a68;
    d->b30 = s->a6C;
    d->b34 = s->a70;
    d->b24 = s->a60;
    if (s->a60 == 2) d->b24 = 5;
    d->b28 = s->a64;
    d->b2C = s->a68;
    d->b38 = s->a6C;
    if (s->a70 != 0) {
        int u74 = s->a74, u78 = s->a78;
        d->b3C = u74;
        d->b40 = u78;
        d->y[0] = s->x[0];
        d->y[1] = s->x[1];
        d->y[2] = s->x[2];
        d->y[3] = s->x[3];
        d->y[4] = s->x[4];
        d->y[5] = s->x[5];
        d->y[6] = s->x[6];
        d->y[7] = s->x[7];
        d->b4 = s->a9C;
    }
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", rcsid_10DF90);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", headerfile_rcsid_10DFF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeGameFind", D_0010E058);
