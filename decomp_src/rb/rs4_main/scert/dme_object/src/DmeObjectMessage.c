#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int ClientLeavesPacketHandler(int, int, int);
int DeleteNetObjectPacketHandler(int, int, int, unsigned short *);
int NetFreeRemoteObject(int);
int NetClientLeaves();

int DeleteNetObjectPacketHandler(int a, int b, int c, unsigned short *msg)
{
    NetFreeRemoteObject(*msg);
    return 2;
}

extern void *gObjectInterfacePtr;
void *NetGetClientInfo();
void *NetIGetClient();
void SendMyClientStatus();
void AcceptClientIntoGame();
typedef struct { int code; void *ud; } DmeSmEvent;
#define EGOI(off) (*(int *)((char *)gObjectInterfacePtr + (off)))
void ElectSessionMaster(char *o)
{
    unsigned int sm = 0x100;
    int n4 = 0;
    unsigned int i;
    char *ci;
    char *me;
    DmeSmEvent ev;

    if (o == NULL) return;
    if (*(int *)(o + 0x45C) != 0) return;
    if ((unsigned int)(EGOI(0x13C) - 1) >= 2) return;
    for (i = 0; i < 256; i++) {
        ci = NetGetClientInfo(o, i);
        if (ci == NULL) continue;
        if (*(int *)(ci + 0x20) == 0) continue;
        if (*(int *)(ci + 0xC) == 0) return;
        if (*(int *)(ci + 0xC) == 5) return;
        if (*(int *)(ci + 0xC) == 3 && sm == 0x100) sm = i;
        if (*(int *)(ci + 0xC) == 4) n4++;
    }
    if (n4 != 0) return;
    if (sm != *(unsigned int *)(o + 0x404)) return;
    me = NetIGetClient(o, sm);
    if (me == NULL) {
        *(int *)(((char **)o)[sm] + 0xC) = 2;
        SendMyClientStatus(o, -1);
        int cb = EGOI(0x140);
        if (cb != 0) {
            ev.ud = (void *)EGOI(0x144);
            ev.code = 0x16;
            ((void (*)(DmeSmEvent *))cb)(&ev);
            EGOI(0x140) = 0;
            EGOI(0x144) = 0;
            return;
        }
    }
    *(int *)(((char **)o)[sm] + 0xC) = 5;
    *(int *)(((char **)o)[sm] + 0x1C) = 1;
    NetSetSessionMasterClientIndex(o, sm);
    SendMyClientStatus(o, -1);
    *(int *)(me + 8) = 0;
    *(int *)(me + 0x10) = 0;
    EGOI(0x124) = 1;
    NetISetMyClientReceiveBroadcast(o, 1);
    MyClientJoins(o, sm);
    {
    int cb = EGOI(0x140);
    if (cb != 0) {
        ev.ud = (void *)EGOI(0x144);
        ev.code = 0;
        ((void (*)(DmeSmEvent *))cb)(&ev);
        EGOI(0x140) = 0;
        EGOI(0x144) = 0;
    }
    }
    for (i = 0; i < 256; i++) {
        ci = NetGetClientInfo(o, i);
        if (ci == NULL) continue;
        if (*(int *)(ci + 0x20) == 0) continue;
        if (*(int *)(ci + 0xC) == 3 && sm != i)
            AcceptClientIntoGame(o, i, *(int *)(ci + 0x10), *(int *)(ci + 0x14));
    }
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", NetObjectFullUpdatePacketHandler);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", FieldUpdatePacketHandler);

extern void *gObjectInterfacePtr;
char *NetIGetDataStream();
int FindFreeDataStreamBlock(unsigned int n)
{
    unsigned int i;
    int j, found;
    unsigned char *ds;

    if (n >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C)) return -1;
    for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C) - n; i++) {
        ds = NetIGetDataStream(i);
        if (ds == NULL || ds[0] != 0) continue;
        found = 1;
        for (j = i + 1; j < (int)(i + n); j++) {
            ds = NetIGetDataStream(j);
            if (ds[0] != 0) {
                found = 0;
                break;
            }
        }
        if (found) return i;
    }
    return -1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", RequestOwnershipPacketHandler);

void *NetIGetObject();
void AddToObjectUpdateList();
void RemoteObjectUpdate();
typedef struct { unsigned char owner; char pad; unsigned short obj; unsigned char granted; } DmeGrantMsg;
typedef struct { void * self; int owner; int obj; int granted; long user; } DmeGrantEv;
typedef void (*DmeGrantCb)(DmeGrantEv *);
int GrantOwnershipPacketHandler(char *ci, int a1, int a2, DmeGrantMsg *m)
{
    DmeGrantEv ev;
    char *o;
    unsigned char owner;

    if (*(DmeGrantCb *)(ci + 0x478) == NULL) {
        if (m->granted == 1) {
            owner = m->owner;
            o = NetIGetObject(m->obj);
            if (o != NULL) {
                *(int *)(o + 0xC) = owner;
                if (owner == *(int *)(ci + 0x404))
                    AddToObjectUpdateList(m->obj);
                RemoteObjectUpdate(*(int *)(o + 0xC), m->obj, -2);
            }
        }
    } else {
        if (m->granted == 1) {
            o = NetIGetObject(m->obj);
            if (o != NULL) {
                owner = m->owner;
                *(int *)(o + 0xC) = owner;
                if (owner == *(int *)(ci + 0x404))
                    AddToObjectUpdateList(m->obj);
            }
        }
        ev.self = 0;
        ev.self = *(void **)((char *)gObjectInterfacePtr + 0x138);
        ev.owner = m->owner;
        ev.obj = m->obj;
        ev.granted = m->granted;
        ev.user = *(long *)(ci + 0x47C);
        (*(DmeGrantCb *)(ci + 0x478))(&ev);
    }
    return 6;
}

void *NetIGetObject(); void AddToObjectUpdateList(); void RemoteObjectUpdate();
typedef struct { int ci; int owner; int id; int type; int data; } DmeOwnEv;
int ReleaseOwnershipPacketHandler(char *ci, int b, int c, unsigned short *msg)
{
    char *o;
    int cb;
    DmeOwnEv ev;

    if (msg == NULL) return -1;
    o = NetIGetObject(msg[0]);
    if (o == NULL) return 2;
    *(int *)(o + 0xC) = -1;
    if (*(int *)(ci + 0x404) == *(int *)(o + 0x10))
        AddToObjectUpdateList(msg[0]);
    cb = *(int *)(ci + 0x478);
    if (cb == 0) {
        RemoteObjectUpdate(*(int *)(o + 0xC), msg[0], -2);
    } else {
        memset(&ev, 0, 12);
        ev.ci = *(int *)((char *)gObjectInterfacePtr + 0x138);
        ev.owner = *(long *)(o + 0xC);
        ev.id = msg[0];
        ev.type = 4;
        ev.data = *(long *)(ci + 0x47C);
        ((void (*)(DmeOwnEv *))cb)(&ev);
    }
    return 2;
}

typedef struct { unsigned char id, b1, b2, b3, b4, pad; unsigned short size; unsigned short p8; unsigned short len; unsigned char data[1]; } DmeStreamMsg;
void *DMEmalloc();
int rt_circ_buf_create();
int rt_circ_buf_get_avail();
int rt_circ_buf_free();
int rt_circ_buf_store();
int rt_circ_buf_normalize();
void *memcpy();
extern void *gDmeGlobals;
int DataStreamUpdatePacketHandler(char *o, int a1, int ci, DmeStreamMsg *msg)
{
    int sm = 0x100;
    unsigned int avail;
    unsigned char *s;
    unsigned char *data;
    int j;
    char *c;
    void (*cb)(int, int, unsigned char *, int);

    if (o == NULL) return -1;
    s = (unsigned char *)NetGetStreamChannel(msg->id);
    if (s == NULL) goto fail;
    if (s[0] != 2) {
        if (msg->b4 != 0) {
            *(void **)(s + 0x10) = DMEmalloc(msg->size);
            if (*(void **)(s + 0x10) == NULL) {
                s[0] = 0;
                goto fail;
            }
            if (rt_circ_buf_create(s + 0x2C, msg->size, *(void **)(s + 0x10)) != 0) {
                DmeFree(s + 0x10);
                goto fail;
            }
            *(unsigned char **)(s + 0x14) = *(unsigned char **)(s + 0x10) + msg->size;
            s[3] = msg->b2;
            s[5] = msg->b1;
            *(unsigned char **)(s + 0x18) = *(unsigned char **)(s + 0x10);
            *(int *)(s + 0x1C) = 0;
            s[1] = msg->b3;
            s[2] = msg->b4;
            *(int *)(s + 0x20) = 90000;
            s[4] = 0;
            *(int *)(s + 0x28) = 0;
        }
        s[0] = 2;
        NetIGetSessionMasterClientIndex(&sm, o);
        if (ci != sm)
            *(int *)(s + 0xC) = ci;
        else {
            for (j = 0; j < 256; j++) {
                c = NetIGetClient(o, j);
                if (c != NULL && (unsigned int)(msg->id - *(int *)(c + 0x10)) < *(unsigned int *)(c + 0x14)) {
                    *(int *)(s + 0xC) = j;
                    break;
                }
            }
        }
    }
    data = msg->data;
    if (msg->b4 != 0) {
        unsigned char *cbuf = s + 0x2C;
        avail = 0;
        if (rt_circ_buf_get_avail(cbuf, &avail) == 0) {
            if (msg->b3 != 0) {
                if (rt_circ_buf_free(cbuf, msg->len - avail) == 0) {
                    rt_circ_buf_store(cbuf, data, msg->len);
                    rt_circ_buf_normalize(cbuf, 1);
                    memcpy(*(void **)(s + 0x10), *(void **)(s + 0x3C), *(int *)(s + 0x34));
                }
            } else if (avail != 0) {
                avail = msg->len < avail ? msg->len : avail;
                rt_circ_buf_store(cbuf, data, avail);
                memcpy(*(void **)(s + 0x10), *(void **)(s + 0x3C), *(int *)(s + 0x34));
            }
        }
    }
    cb = (*(void (***)(int, int, unsigned char *, int))((char *)gObjectInterfacePtr + 0x170))[msg->b2];
    if (cb != NULL) cb(ci, msg->id, data, msg->len);
    *(int *)(s + 0x28) = *(int *)((char *)gDmeGlobals + 0x10);
    return msg->len + 0xC;
fail:
    return msg->len + 0xC;
}

unsigned char *NetGetStreamChannel();
int NetIGetSessionMasterClientIndex();
void DmeFree();
int rt_circ_buf_destroy();
int DataStreamEndPacketHandler(char *o, int a1, int c, unsigned char *msg)
{
    int sm = 0x100;
    unsigned char *s;
    void (*cb)(int, int);

    if (o == NULL) return -1;
    s = NetGetStreamChannel(msg[0]);
    if (s == NULL) return 1;
    if (s[0] == 2) {
        cb = (*(void (***)(int, int))((char *)gObjectInterfacePtr + 0x174))[s[3]];
        if (cb != NULL) cb(c, msg[0]);
        NetIGetSessionMasterClientIndex(&sm, o);
        if (*(int *)(o + 0x404) == sm && s[5] != 0 && (*(int **)((char *)gObjectInterfacePtr + 0x178))[s[3]] != 0) {
            s[4] = 1;
        } else {
            s[0] = 1;
            if (s[2] != 0) {
                DmeFree(s + 0x10);
                rt_circ_buf_destroy(s + 0x2C);
                *(int *)(s + 0x10) = 0;
                *(int *)(s + 0x14) = 0;
            }
        }
    }
    return 1;
}

void *NetGetClientInfo();
void SendMyClientStatus();
void AcceptClientIntoGame();
int ArbitrateJoinPacketHandler(char *o, int a1, unsigned int idx, unsigned char *msg)
{
    char *ci;
    int me;

    if (o == NULL) return -1;
    if (idx >= 256) return -1;
    ci = NetGetClientInfo(o, msg[1]);
    if (ci == NULL) return -1;
    if (*(int *)(ci + 0x20) == 0) return -1;
    *(int *)(ci + 0xC) = msg[0];
    me = *(long *)(o + 0x404); /* a long field (alias set differs from int): its load is scheduled before the store */
    if (me == 0x100) return -1;
    SendMyClientStatus(o, msg[1]);
    if (*(int *)(((char **)o)[me] + 0xC) == 5)
        AcceptClientIntoGame(o, msg[1], msg[2], msg[3]);
    return 4;
}

extern void *gObjectInterfacePtr;
int SMMigrateOrderPacketHandler(char *o, int a1, unsigned int idx, int *msg)
{
    int sm = 0x100;
    char *me;

    if (o == NULL) return 4;
    if (idx >= 256) return 4;
    if (o != *(char **)((char *)gObjectInterfacePtr + 0x138)) return 4;
    me = *(char **)(o + 0x400);
    if (me == NULL) return 4;
    if (NetIGetSessionMasterClientIndex(&sm, o) != 0 || sm == 0x100) return 4;
    *(int *)(me + 0x1C) = *msg;
    SendMyClientStatus(o, -1);
    return 4;
}

extern void *gObjectInterfacePtr;
void *NetIGetClient();
int GetFreeNetObjectBlock(unsigned int n)
{
    char *self;
    int i, c, ok;
    char *cl;

    if (n >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x100)) return -1;
    self = *(char **)((char *)gObjectInterfacePtr + 0x138);
    if (self == NULL) return -1;
    for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x100) - n; i++) {
        ok = 1;
        for (c = 0; c < *(int *)(self + 0x460); c++) {
            cl = NetIGetClient(self, c);
            if (cl == NULL) continue;
            if (i >= *(int *)(cl + 8) && i < *(int *)(cl + 8) + *(int *)(cl + 0xC)) {
                ok = 0;
                break;
            }
        }
        if (!ok) continue;
        if ((*(int **)((char *)gObjectInterfacePtr + 0x17C))[i] != 0) continue;
        for (c = i + 1; c < (int)(i + n); c++) {
            if ((*(int **)((char *)gObjectInterfacePtr + 0x17C))[c] != 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return i;
    }
    return -1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", AcceptClientIntoGame);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", AcceptClientPacketHandler);

int ClientLeavesPacketHandler(int a, int b, int c)
{
    NetClientLeaves(a, c);
    return 1;
}

void *NetIGetClient();
void *NetCreateClient();
void NetClientJoins();
char *strcpy(char *, const char *);
typedef struct { unsigned char idx; char pad[7]; unsigned short a, b, c, d, e; char pad2[4]; char name[1]; } DmeClientUpd;
int ClientUpdatePacketHandler(char *o, int a1, int a2, DmeClientUpd *m)
{
    unsigned int idx;
    int *c;

    if (o == NULL) return 0x24;
    if (*(char **)(o + 0x400) == NULL) return 0x24;
    if ((unsigned)(*(int *)(*(char **)(o + 0x400) + 0xC) - 4) >= 2) return 0x24;
    idx = m->idx;
    if (idx >= 256) return 0x24;
    c = NetIGetClient(o, idx);
    if (c == NULL) c = NetCreateClient(o, idx);
    if (c == NULL) return 0x24;
    c[1] = m->a;
    c[2] = m->b;
    c[3] = m->c;
    c[4] = m->d;
    c[5] = m->e;
    strcpy((char *)&c[6], m->name);
    if (c[0] == 0)
        NetClientJoins(o, idx);
    return 0x24;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", rcsid_10DD00);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObjectMessage", header_rcsid_10DD6C);
