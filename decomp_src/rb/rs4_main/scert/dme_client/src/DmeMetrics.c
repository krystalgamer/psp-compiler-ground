#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int NetSetDefaultBitMask(void *);
int NetSetDefaultLatencyMetricsParams(void *);
void NetSetLatencyMetricsCallback(int, int);

extern unsigned char gLatencyMetrics;

int NetSetDefaultLatencyMetricsParams(void *arg0) {
    int var_v0;

    var_v0 = 0x17;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, int *, 0) = 0;
        M2C_FIELD(arg0, int *, 4) = 0;
        M2C_FIELD(arg0, int *, 8) = 0;
        M2C_FIELD(arg0, int *, 0xC) = 0;
        M2C_FIELD(arg0, int *, 0x10) = 0;
        M2C_FIELD(arg0, int *, 0x14) = 0;
        M2C_FIELD(arg0, int *, 0x18) = 0;
        M2C_FIELD(arg0, int *, 0x1C) = 0;
        M2C_FIELD(arg0, int *, 0x20) = 0;
        M2C_FIELD(arg0, int *, 0x24) = 0;
        M2C_FIELD(arg0, int *, 0x28) = 0;
        M2C_FIELD(arg0, int *, 0x2C) = 0;
        M2C_FIELD(arg0, int *, 0x30) = 0;
        M2C_FIELD(arg0, int *, 0x34) = 0;
        NetSetDefaultBitMask(arg0 + 8);
        var_v0 = 0;
    }
    return var_v0;
}

typedef struct { int a, b, c; } DmeLatData2;
typedef struct { long a; long b; long c1; long c0; long c2; long zero; long user; } DmeMetricMsg2;
typedef struct { int cb; void *user; } DmeLatCfg2;
typedef struct { char *ctx; int target; unsigned int mask[8]; unsigned int start; unsigned int end; void (*cb)(DmeMetricMsg2 *); int user; } DmeLatParams;
extern void *gMsgClientInterfacePtr;
extern void *gP2PInterfacePtr;
int NetIGetPeerToPeerHostClientIndex();
void *NetGetClientInfo();
#define LAT_QUERY(id) \
    if ((id) == *(int *)(p->ctx + 0x404)) { \
        if ((id) == host) { \
            lat.a = 0; \
            lat.b = 0; \
            lat.c = 0; \
        } else \
            r = (*(int (**)(int, unsigned short, DmeLatData2 *))((char *)gP2PInterfacePtr + 0x88))(*(int *)(p->ctx + 0x474), host, &lat); \
    } else \
        r = (*(int (**)(int, unsigned short, DmeLatData2 *))((char *)gP2PInterfacePtr + 0x88))(*(int *)(p->ctx + 0x474), (id), &lat); \
    if (r != 0) return 0x25; \
    m.a = (int)p->ctx; \
    m.b = (id); \
    m.user = p->user; \
    m.c0 = lat.a; \
    m.c1 = lat.b; \
    m.c2 = lat.c; \
    m.zero = 0; \
    ((void (*)(DmeMetricMsg2 *))((DmeLatCfg2 *)&gLatencyMetrics)->cb)(&m);
int NetGetLatencyMetrics(DmeLatParams *p)
{
    int r = 0;
    int i;
    unsigned int w, b, n;
    int id;
    int host;
    char *ctx;
    int mode;
    DmeLatData2 lat;
    DmeMetricMsg2 m;

    if (p->cb == NULL) return 0x17;
    mode = *(int *)(p->ctx + 0x468);
    ((DmeLatCfg2 *)&gLatencyMetrics)->user = (void *)p->user;
    ((DmeLatCfg2 *)&gLatencyMetrics)->cb = (int)p->cb;
    if (mode != 2) {
        if (p->target == -1) {
            for (i = 0; i < 256; i++) {
                char *info = NetGetClientInfo(p->ctx, i);
                if (info != NULL && *(int *)(info + 0x20) != 0)
                    r = (*(int (**)(int, int, int))((char *)gMsgClientInterfacePtr + 0x64))(*(int *)(p->ctx + 0x470), i, 1);
            }
        } else if (p->target == 0x100) {
            r = (*(int (**)(int, unsigned int, unsigned int, unsigned int *, int))((char *)gMsgClientInterfacePtr + 0x68))(*(int *)(p->ctx + 0x470), p->start, p->end - 1, p->mask, 1);
        } else if (p->target < 0x100) {
            r = (*(int (**)(int, int, int))((char *)gMsgClientInterfacePtr + 0x64))(*(int *)(p->ctx + 0x470), p->target, 1);
        } else
            return 0x17;
        if (r != 0) return 0xD;
    } else {
        r = NetIGetPeerToPeerHostClientIndex(p->ctx, &host);
        if (r != 0) return 0x25;
        if (p->target == -1) {
            for (i = 0; i < 256; i++) {
                char *info = NetGetClientInfo(p->ctx, i);
                if (info == NULL || *(int *)(info + 0x20) == 0) continue;
                LAT_QUERY(i)
            }
        } else if (p->target == 0x100) {
            n = ((p->end - p->start - 1) >> 5) + 1;
            for (w = 0; w < n; w++) {
                for (b = 0; b < 32; b++) {
                    if ((1 << b) & p->mask[w]) {
                        id = w * 32 + b + p->start;
                        LAT_QUERY(id)
                    }
                }
            }
        } else if (p->target < 0x100) {
            LAT_QUERY(p->target)
        } else
            return 0x17;
    }
    return 0;
}

typedef struct { int a, b, c; } DmeLatData;
typedef struct { int a; int b; int c1; int c0; int c2; int zero; int user; } DmeMetricMsg;
typedef struct { void (*cb)(DmeMetricMsg *); int user; } DmeLatCfg;
void MetricsEvent(int a, int b, void *data, unsigned int type)
{
    DmeLatData d;
    DmeMetricMsg m;

    if (type == 0 || type == 1) {
        if (type == 1) {
        memcpy(&d, data, sizeof d);
        m.a = a;
        m.b = b;
        m.zero = 0;
        m.user = ((DmeLatCfg *)&gLatencyMetrics)->user;
        m.c0 = d.a;
        m.c1 = d.b;
        m.c2 = d.c;
        ((DmeLatCfg *)&gLatencyMetrics)->cb(&m);
        }
    }
}

void NetSetLatencyMetricsCallback(int arg0, int arg1) {
    M2C_FIELD(&gLatencyMetrics, int *, 0) = arg0;
    M2C_FIELD(&gLatencyMetrics, int *, 4) = arg1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeMetrics", rcsid_10E420);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_client/src/DmeMetrics", headerfile_rcsid_10E480);
