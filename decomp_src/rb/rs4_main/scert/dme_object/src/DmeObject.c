#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int AddToObjectUpdateList(int);
void * DMEmalloc(int);
void DmeFree(void **);
int FindFreeLocalObject(void);
int InitObjectUpdateList(void);
int LocalObjectName2Index(char *, int, int);
void MyClientJoins(void *, int);
int NetCreateObject();
int NetFreeAllDataStreams(void);
int NetFreeAllObjects(void);
int NetFreeLocalObject(unsigned int);
int NetFreeObject(int);
int NetFreeRemoteObject(int);
int NetGetDataStreamPacket(unsigned char *, int, int);
int NetGetMaxDataStreamTypes(int *);
int NetGetMaxDataStreams(int *);
int NetGetMaxFieldsPerStructure(int *);
int NetGetMaxObjects(int *);
int NetGetMaxStructures(int *);
int NetGetMyPersistantObjectCount(unsigned short *);
int NetGetObject(void **, int);
int NetGetSessionMasterClientIndex(int, int);
char * NetGetStreamChannel(unsigned int);
int NetIDataStreamBytesFree(int *, int);
int NetIEndDataStream(unsigned int);
int NetIFreeAllObjects(void);
void * NetIGetClient(void *, unsigned int);
char * NetIGetDataStream(unsigned int);
int NetIGetSessionMasterClientIndex(int *, void *);
int NetIJoin(int *, int *);
int NetIRegisterObjectStart(void);
int NetIRegisterRemoteObjectCallback(unsigned int, void *, void *, void *);
void NetISendFieldUpdates(void);
int NetISetMyClientObject(int);
int NetMutexLock(void);
int NetObjectField();
int NetRegisterObjectFilter(int, int);
int NetRegisterObjectStart(void);
int NetRegisterRemoteObjectCallback(int, int, int, int);
int NetRegisterStructure(int, int, int);
int NetReleaseObjectPrivateOwnership(int);
int NetRequestCreateRemoteNamedObject();
int NetRequestObjectPrivateOwnership(int);
int NetSendObjectFullUpdate(int, int);
int NetSetDefaultNetUseObjectsInParams(int *);
int NetSetDefaultRegisterObjectFilterParams(int *);
int NetSetMyClientObject(int);
int NetSetSessionMasterClientIndex(void *, int);
void RemoteObjectCreation(unsigned int, int);
void RemoteObjectDelete(unsigned int, int);
void RemoteObjectUpdate(unsigned int, int, unsigned int);
int RemoveFromObjectUpdateList();
void ReserveNetObjectsAndDataStreamsForClient();
int rt_circ_buf_destroy(void *);
int rt_circ_buf_get_avail(void *, unsigned int *);
int rt_circ_buf_get_start_used_ptr(void *, unsigned char **);
int rt_circ_buf_normalize(void *, unsigned char *);

int SendGroupedFieldUpdate(unsigned char *, unsigned char, unsigned char);
extern void *gObjectInterfacePtr;
typedef struct { char p0[0x120]; int maxobj; char p124[0xC]; char *streams; int p134; int p138; char p13C[0x16C - 0x13C]; char *structs; char p170[0xC]; int *objs; } DmeObjIf;
extern DmeObjIf gObjectInterface;
typedef struct { int dest; unsigned char type; char pad[3]; int a; int b; char pad2[0x34 - 0x10]; int c; int d; void *data; } DmeSendMsg;

extern char *D_00132A34;

void *NetIGetObject();
int NetISendObjectFullUpdate();

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetISendMyClientUpdate);

int NetMutexUnlock();
int NetMapRtError();

int NetRegisterObjectStart(void)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIRegisterObjectStart();
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetSetDefaultNetUseObjectsInParams(int *p)
{
    int ret = 0x17;

    if (p != NULL) {
        p[0] = 0x10;
        p[1] = 0x40;
        p[2] = 0x1000;
        p[3] = 0x10;
        p[4] = 0x800;
        ret = 0;
    }
    return ret;
}

void DmeObjectResolveInterface(void);
int NetUseObjects(int *p)
{
    DmeObjectResolveInterface();
    *(int *)((char *)gObjectInterfacePtr + 0xF8) = p[0];
    *(int *)((char *)gObjectInterfacePtr + 0xFC) = p[1];
    *(int *)((char *)gObjectInterfacePtr + 0x100) = p[2];
    *(int *)((char *)gObjectInterfacePtr + 0x108) = p[3];
    *(int *)((char *)gObjectInterfacePtr + 0x10C) = p[4];
    return 0;
}

int NetIObjectField();
int NetObjectField(a, b, c, d, e, f)
{
    int r, v;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    v = NetIObjectField(a, b, c, d, e, f);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return v;
}

int NetSetDefaultRegisterObjectFilterParams(int *p)
{
    int ret = 0x17;

    if (p != NULL) {
        p[0] = 0;
        p[1] = 0;
        ret = 0;
    }
    return ret;
}

int NetMutexUnlock();
int NetMapRtError();
int NetIRegisterObjectFilter();
int NetRegisterObjectFilter(int a0, int a1)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIRegisterObjectFilter(a0, a1);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetICreateObject();
int NetCreateObject(a, b, c, d, e, f, g, h, i, j)
{
    int r, v;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    v = NetICreateObject(a, b, c, d, e, f, g, h, i, j);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return v;
}

int NetIRequestCreateRemoteNamedObject();
int NetRequestCreateRemoteNamedObject(a, b, c, d, e, f, g, h, i, j, k)
{
    int r, v;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    v = NetIRequestCreateRemoteNamedObject(a, b, c, d, e, f, g, h, i, j, k);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return v;
}

int NetGetObject(void **out, int id)
{
    int r;
    char *o;
    if (out == NULL) return 0x17;
    *out = NULL;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    o = NetIGetObject(id);
    if (o != NULL) *out = o + 8;
    return NetMapRtError(NetMutexUnlock());
}

int NetMutexUnlock();
int NetMapRtError();

int NetSetMyClientObject(int a0)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetISetMyClientObject(a0);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();
int NetIFreeObject();
int NetFreeObject(int a0)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIFreeObject(a0);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();

int NetFreeAllObjects(void)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIFreeAllObjects();
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();
int NetIRequestObjectPrivateOwnership();
int NetRequestObjectPrivateOwnership(int a0)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIRequestObjectPrivateOwnership(a0);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();
int NetIReleaseObjectPrivateOwnership();
int NetReleaseObjectPrivateOwnership(int a0)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIReleaseObjectPrivateOwnership(a0);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();
int NetIRegisterStructure();
int NetRegisterStructure(int a0, int a1, int a2)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIRegisterStructure(a0, a1, a2);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();

int NetRegisterRemoteObjectCallback(int a0, int a1, int a2, int a3)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIRegisterRemoteObjectCallback(a0, a1, a2, a3);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetSendObjectFullUpdate(int a, int idx)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetISendObjectFullUpdate(a, NetIGetObject(idx), 0);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetMutexUnlock();
int NetMapRtError();

int NetGetSessionMasterClientIndex(int a0, int a1)
{
    int r, e;
    r = NetMapRtError(NetMutexLock());
    if (r != 0) return r;
    e = NetIGetSessionMasterClientIndex(a0, a1);
    r = NetMapRtError(NetMutexUnlock());
    if (r != 0) return r;
    return e;
}

int NetGetMaxStructures(int *arg0) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0;
        var_v1 = 0x10;
        if (gObjectInterfacePtr != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(gObjectInterfacePtr, int *, 0xF8);
        }
    }
    return var_v1;
}

int NetGetMaxFieldsPerStructure(int *arg0) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0;
        var_v1 = 0x10;
        if (gObjectInterfacePtr != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(gObjectInterfacePtr, int *, 0xFC);
        }
    }
    return var_v1;
}

int NetGetMaxObjects(int *arg0) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0;
        var_v1 = 0x10;
        if (gObjectInterfacePtr != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(gObjectInterfacePtr, int *, 0x100);
        }
    }
    return var_v1;
}

int NetGetMaxDataStreamTypes(int *arg0) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0;
        var_v1 = 0x10;
        if (gObjectInterfacePtr != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(gObjectInterfacePtr, int *, 0x108);
        }
    }
    return var_v1;
}

int NetGetMaxDataStreams(int *arg0) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0;
        var_v1 = 0x10;
        if (gObjectInterfacePtr != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(gObjectInterfacePtr, int *, 0x10C);
        }
    }
    return var_v1;
}

int InitObjectUpdateList(void) {
    M2C_FIELD(gObjectInterfacePtr, int *, 0x12C) = 0;
    return 0;
}

int AddToObjectUpdateList(int id)
{
    char *o, *p;

    o = NetIGetObject(id);
    if (o == NULL) return 0;
    if (*(char **)((char *)gObjectInterfacePtr + 0x12C) == NULL) {
        *(char **)((char *)gObjectInterfacePtr + 0x12C) = o;
        *(char **)(o + 0x4C) = NULL;
    }
    for (p = *(char **)((char *)gObjectInterfacePtr + 0x12C); p != NULL; p = *(char **)(p + 0x4C)) {
        if (o == p) return 0;
        if (*(char **)(p + 0x4C) == NULL) {
            *(char **)(p + 0x4C) = o;
            *(char **)(o + 0x4C) = NULL;
            return 0;
        }
    }
    return 0;
}

int RemoveFromObjectUpdateList() {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v1;

    temp_v0 = NetIGetObject();
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(gObjectInterfacePtr, void **, 0x12C);
        if (temp_v0 == temp_v0_2) {
            M2C_FIELD(gObjectInterfacePtr, void **, 0x12C) = (void *) M2C_FIELD(temp_v0, void **, 0x4C);
        } else {
            var_v1 = temp_v0_2;
            if (temp_v0_2 != NULL) {
loop_5:
                temp_v0_3 = M2C_FIELD(var_v1, void **, 0x4C);
                if (temp_v0 == temp_v0_3) {
                    M2C_FIELD(var_v1, void **, 0x4C) = (void *) M2C_FIELD(temp_v0, void **, 0x4C);
                } else {
                    var_v1 = temp_v0_3;
                    if (temp_v0_3 != NULL) {
                        goto loop_5;
                    }
                }
            }
        }
        M2C_FIELD(temp_v0, void **, 0x4C) = NULL;
    }
    return 0;
}

extern void **D_00132A78;
void *NetIGetObject(idx)
    unsigned int idx;
{
    void *p = NULL;

    if (idx < M2C_FIELD(gObjectInterfacePtr, unsigned int *, 0x100))
        p = D_00132A78[idx];
    return p;
}

int NetGetMyPersistantObjectCount(unsigned short *count)
{
    unsigned int i = 0;
    unsigned int n;
    int me;
    unsigned char *o;

    if (count == NULL) return 0x17;
    *count = 0;
    if (D_00132A34 == NULL) return 0;
    me = *(int *)(D_00132A34 + 0x404);
    if (me == 0x100) return 8;
    for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x100); i++) {
        o = NetIGetObject(i);
        if (o != NULL && (o[0xA] == 3 || o[0xA] == 4)) {
            if (me == *(int *)(o + 0x10))
                (*count)++;
        }
    }
    return 0;
}

char *NetIGetDataStream(unsigned int id) {
    return NetGetStreamChannel(id);
}

char *NetGetStreamChannel(unsigned int id)
{
    unsigned int i;

    if (id >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C)) return NULL;
    if (gObjectInterface.streams == NULL) {
        gObjectInterface.streams = DMEmalloc(*(unsigned int *)((char *)gObjectInterfacePtr + 0x10C) * 0x44);
        if (gObjectInterface.streams == NULL) return NULL;
        for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C); i++)
            gObjectInterface.streams[i * 0x44] = 0;
    }
    return gObjectInterface.streams + id * 0x44;
}

int NetIGetSessionMasterClientIndex(int *arg0, void *arg1) {
    int var_v1;

    var_v1 = 0x17;
    if (arg0 != NULL) {
        *arg0 = 0x100;
        if (arg1 != NULL) {
            var_v1 = 0;
            *arg0 = M2C_FIELD(arg1, int *, 0x408);
        }
    }
    return var_v1;
}

typedef void (*RemObjCb)(unsigned int, int);
extern RemObjCb *D_00132A54;
void RemoteObjectCreation(unsigned int ci, int id)
{
    unsigned char *o;
    RemObjCb cb;
    if (ci >= 256) return;
    o = NetIGetObject(id);
    if (o == NULL) return;
    cb = D_00132A54[o[8]];
    if (cb != NULL) cb(ci, id);
}

typedef void (*RemObjCb3)(unsigned int, int, unsigned int);
extern RemObjCb3 *D_00132A58;
void RemoteObjectUpdate(unsigned int ci, int id, unsigned int x)
{
    unsigned char *o;
    RemObjCb3 cb;
    if (x >= *(unsigned int *)((char *)gObjectInterfacePtr + 0xFC) && x != 0xFFFFFFFE && x != 0xFFFFFFFF) return;
    o = NetIGetObject(id);
    if (o == NULL) return;
    cb = D_00132A58[o[8]];
    if (cb != NULL) cb(ci, id, x);
}

extern RemObjCb *D_00132A5C;
void RemoteObjectDelete(unsigned int ci, int id)
{
    unsigned char *o;
    RemObjCb cb;
    if (ci >= 256) return;
    o = NetIGetObject(id);
    if (o == NULL) return;
    cb = D_00132A5C[o[8]];
    if (cb != NULL) cb(ci, id);
}

int NetFreeRemoteObject(int id)
{
    char *g = (char *)gObjectInterface.p138;
    char *o;
    int *c;

    if (g == NULL) return 8;
    o = NetIGetObject(id);
    if (o == NULL) return 8;
    RemoteObjectDelete(*(int *)(o + 0x10), id);
    o = NetIGetObject(id);
    if (o != NULL) {
        RemoveFromObjectUpdateList(id);
        *(int *)(o + 4) = 1;
        c = NetIGetClient(g, *(int *)(o + 0x10));
        if (c != NULL && (id < c[2] || id >= c[2] + c[3]))
            *(int *)(o + 4) = 0;
        DmeFree(o + 0x28);
        DmeFree(o + 0x24);
        DmeFree(o + 0x40);
        DmeFree(o + 0x44);
        DmeFree(&o);
        gObjectInterface.objs[id] = 0;
    }
    return 0;
}

int NetISendMessage();
int NetFreeLocalObject(unsigned int id)
{
    DmeSendMsg m;
    char buf[0x30];
    struct { unsigned short id; } d;

    if (id >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x100)) return 0x17;
    if (gObjectInterface.p138 == 0) return 8;
    NetFreeRemoteObject(id);
    d.id = id;
    memset(&m, 0, sizeof(m));
    m.type = 0x50;
    m.dest = gObjectInterface.p138;
    m.b = -1;
    m.c = 0x100;
    m.a = 10;
    m.d = 2;
    m.data = &d;
    NetISendMessage(&m, buf, 0);
    return 0;
}

int NetIFreeObject(int id)
{
    char *ci = D_00132A34;
    char *o;
    int me;

    if (ci == NULL) return 8;
    o = NetIGetObject(id);
    if (o == NULL) return 8;
    me = *(int *)(ci + 0x404);
    if (*(int *)(o + 0x10) == me) {
        NetFreeLocalObject(id);
        return 0;
    }
    if (*(int *)(o + 0xC) == me)
        RemoveFromObjectUpdateList(id);
    NetFreeRemoteObject(id);
    return 0;
}

int strcmp(const char *, const char *);
int LocalObjectName2Index(char *name, int a, int b)
{
    int *c;
    int i, idx;
    char *o;

    if (name == NULL) goto fail;
    c = NetIGetClient(a, b);
    if (c == NULL) goto fail;
    for (i = 0; i < c[3]; i++) {
        idx = i + c[2];
        o = NetIGetObject(idx);
        if (o == NULL) continue;
        if (*(int *)(o + 4) != 2) continue;
        if (strcmp(o + 0x14, name) == 0) return idx;
    }
fail:
    return -1;
}

int FindFreeLocalObject(void)
{
    char *g = D_00132A34;
    int *c;
    int i;
    char *o;

    if (g == NULL) return -1;
    c = NetIGetClient(g, *(int *)(g + 0x404));
    if (c == NULL) return -1;
    for (i = 0; i < c[3]; i++) {
        o = NetIGetObject(i + c[2]);
        if (o != NULL && *(int *)(o + 4) != 2) return i + c[2];
    }
    return -1;
}

int NetIFreeAllObjects(void)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x100); i++) {
        if (gObjectInterface.objs[i] != 0)
            NetFreeRemoteObject(i);
    }
    return 0;
}

int NetJoin2();
int NetIJoin(int *a, int *st)
{
    int r;
    if (st == NULL) return 0x17;
    st[1] = 0x1E;
    st[0] = 1;
    if (a == NULL) {
        st[1] = 0x17;
        return 0x17;
    }
    if (a[0] == 0) {
        st[1] = 0x26;
        return 0x26;
    }
    r = NetJoin2(a);
    st[1] = r;
    return r;
}

typedef void (*DmeJoinCb1C)(void *);
typedef int (*DmeJoinCb20)(void *, int);
typedef void (*DmeJoinCb28)(void *, void *);
typedef void (*DmeJoinCb30)(void *, int, int);
typedef void (*DmeJoinCb38)(int, void *);
typedef void (*DmeJoinCb40)(void *, int, void *);
struct DmeObjList;
/* callback/user-data pairs: the pointer vs int alias sets explain the interleaved copy in NetJoin2 */
typedef struct { int on; char *ci; char name[12]; unsigned int cidx; unsigned int sidx; DmeJoinCb1C x1C; DmeJoinCb20 x20; int x24;
                 DmeJoinCb28 x28; int x2C; DmeJoinCb30 x30; int x34; DmeJoinCb38 x38; int x3C; DmeJoinCb40 x40; int x44; } DmeJoinParams;
typedef enum { DME_CST_0 } DmeCliState;
typedef struct { char p0[0xC]; DmeCliState state; int cidx; int sidx; int p18; int master; int active; } DmeCliInfo;
typedef struct { unsigned int bits[8]; int base; int end; } DmeBitMaskJ;
typedef struct { int dest; unsigned char type; char pad[3]; int a; int max; DmeBitMaskJ mask; int d; void *data; } DmeSendMsgJ;
void *NetCreateClient();
void *NetGetClientInfo();
int NetClientIndexToClientIndexPacket(int);
int NetGenerateClientList(char *, void *);
int NetBitMaskIsSet(void *, int, int *);
int NetISetMyClientReceiveBroadcast();
char *strncpy(char *, const char *, unsigned long);
#define GP(off) (*(int *)((char *)gObjectInterfacePtr + (off)))
#define GI(off) (*(int *)((char *)&gObjectInterface + (off)))
int NetJoin2(DmeJoinParams *p)
{
    unsigned char d[4];
    DmeSendMsgJ m;
    char buf[0x30];
    int set;
    char *ci;
    char *c;
    DmeCliInfo *st;
    int me;
    int i, n;
    DmeJoinCb20 cb;

    if (p == NULL) return 0x17;
    if (p->on == 0) return 0x26;
    ci = p->ci;
    if (ci == NULL) return 0x17;
    if (p->cidx >= 0x100) return 0x17;
    if (p->sidx >= 0x100) return 0x17;
    cb = p->x20;
    if (cb == NULL) return 0x17;
    if (gObjectInterface.p138 != 0) return 0x10;
    if (*(int *)(ci + 0x468) == 4) return 0xF;
    if (*(int *)(ci + 0x454) != 1) return 0x17;
    GI(0x144) = p->x24;
    *(DmeJoinCb28 *)((char *)gObjectInterfacePtr + 0x148) = p->x28;
    GP(0x14C) = p->x2C;
    *(DmeJoinCb30 *)((char *)gObjectInterfacePtr + 0x150) = p->x30;
    GP(0x154) = p->x34;
    *(DmeJoinCb38 *)(ci + 0x478) = p->x38;
    *(int *)(ci + 0x47C) = p->x3C;
    *(DmeJoinCb40 *)(ci + 0x480) = p->x40;
    *(int *)(ci + 0x484) = p->x44;
    *(DmeJoinCb1C *)((char *)gObjectInterfacePtr + 0x13C) = p->x1C;
    *(DmeJoinCb20 *)((char *)&gObjectInterface + 0x140) = cb;
    *(struct DmeObjList **)((char *)gObjectInterfacePtr + 0x120) = NULL;
    *(char **)((char *)gObjectInterfacePtr + 0x138) = ci;
    *(struct DmeObjList **)((char *)gObjectInterfacePtr + 0x134) = NULL;
    InitObjectUpdateList();
    c = NetCreateClient(ci, *(int *)(ci + 0x404));
    if (c == NULL) return 0x16;
    me = *(int *)(ci + 0x404);
    if (me == 0x100) return 8;
    st = *(DmeCliInfo **)(ci + 0x400);
    if (st == NULL) return 0x17;
    st->state = 3;
    for (i = 0; i < *(int *)(ci + 0x460); i++) {
        st = NetGetClientInfo(ci, i);
        if (st != NULL && st->active != 0 && i != me)
            st->state = 0;
    }
    *(int *)(c + 8) = *(int *)((char *)gObjectInterfacePtr + 0x100);
    *(int *)(c + 0xC) = (unsigned short)p->cidx;
    *(int *)(c + 0x10) = *(int *)((char *)gObjectInterfacePtr + 0x10C);
    *(int *)(c + 0x14) = (unsigned short)p->sidx;
    strncpy(c + 0x18, p->name, 0xB);
    c[0x23] = 0;
    st = *(DmeCliInfo **)(ci + 0x400);
    if (st == NULL) return 0x17;
    st->cidx = p->cidx;
    st->sidx = p->sidx;
    d[0] = 3;
    d[1] = NetClientIndexToClientIndexPacket(*(int *)(ci + 0x404));
    d[2] = p->cidx;
    d[3] = p->sidx;
    memset(&m, 0, 0x40);
    m.type = 0x50;
    m.dest = (int)ci;
    NetGenerateClientList(ci, &m.max);
    m.a = 0x15;
    m.d = 4;
    m.data = d;
    n = 0;
    for (i = 0; i < m.mask.end; i++) {
        NetBitMaskIsSet(&m.mask, i, &set);
        n += set != 0;
    }
    if (n != 0)
        NetISendMessage(&m, buf, 0);
    st = *(DmeCliInfo **)(ci + 0x400);
    if (st == NULL) return 0x17;
    if ((n | *(int *)(ci + 0x45C)) == 0) {
        int r;
        st->state = 5;
        st->master = 1;
        r = NetSetSessionMasterClientIndex(ci, me);
        if (r != 0) return r;
        *(int *)(c + 8) = 0;
        *(int *)(c + 0x10) = 0;
        *(int *)((char *)gObjectInterfacePtr + 0x124) = 1;
        NetISetMyClientReceiveBroadcast(ci, 1);
        MyClientJoins(ci, me);
    }
    return 0;
}

typedef struct { unsigned char ci; unsigned char st; unsigned char b2; unsigned char b3; unsigned char b4; char pad; short idx; short z; short pad2; int off; int x10; char name[0x21C]; } DmeCreateHdr;
typedef struct { int a; int size; int count; } DmeFieldDesc;
typedef struct { int a; int nfields; char p8[0x20]; DmeFieldDesc **fields; int *offs; char p30[0]; } DmeStructDesc;
extern unsigned char D_001320FC[];
extern void *gDmeGlobals;
int NetClientIndexToClientIndexPacket(int);
char *strcpy(char *, const char *);
int NetIRequestCreateRemoteNamedObject(int *out, int unused, int a2, int a3, int t0, int t1, int t2, unsigned char *data,
                                       char *name, unsigned int sidx, unsigned int ci)
{
    DmeCreateHdr h;
    DmeSendMsg m;
    char buf[0x30];
    DmeStructDesc *sd;
    int idx, i, len, n;

    if (out == NULL) return 0x17;
    if (data == NULL) return 0x17;
    if (name == NULL) return 0x17;
    if (sidx >= *(unsigned int *)((char *)gObjectInterfacePtr + 0xF8)) return 0x17;
    if (ci >= 0x100) return 0x17;
    if (gObjectInterface.p138 == 0) return 0x17;
    idx = LocalObjectName2Index(name, gObjectInterface.p138, ci);
    *out = idx;
    if (idx != -1) return 0;
    sd = (DmeStructDesc *)(*(char **)((char *)&gObjectInterface + 0x16C) + sidx * 0x30);
    strcpy(h.name, name);
    h.idx = idx;
    h.ci = NetClientIndexToClientIndexPacket(ci);
    h.st = sidx;
    h.b2 = t0;
    h.b3 = t2;
    h.b4 = a2;
    h.z = 0;
    h.off = *(int *)((char *)gDmeGlobals + 0x10) + a3;
    h.x10 = t1;
    len = 0x24;
    memcpy(D_001320FC, &h, len);
    for (i = 0; i < sd->nfields; i++) {
        n = sd->fields[i]->size * sd->fields[i]->count;
        memcpy(D_001320FC + len, data + sd->offs[i], n);
        len += n;
    }
    memset(&m, 0, 0x40);
    m.type = 0x50;
    m.b = ci;
    m.data = D_001320FC;
    m.c = *(int *)(gObjectInterface.p138 + 0x460);
    m.a = 4;
    m.d = len;
    m.dest = gObjectInterface.p138;
    NetISendMessage(&m, buf, 0);
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetICreateObject);

int NetIOpenDataStream(int *out, int size, int p2, unsigned int type, int p4, int p5, int p6, int p7, int p8)
{
    char *ci;
    char *cl;
    unsigned char *s;
    unsigned int i;
    int idx;
    int ret;

    if (out == NULL) return 0x17;
    *out = -1;
    if (size < 0) return 0x17;
    if (p2 < 0) return 0x17;
    ci = (char *)gObjectInterface.p138;
    if (ci == NULL) return 0xF;
    if (type >= *(unsigned int *)((char *)&gObjectInterface + 0x11C)) return 0x17;
    if (*(int *)(ci + 0x404) == 0x100) return 0x15;
    cl = NetIGetClient(ci, *(int *)(ci + 0x404));
    if (cl == NULL) return 0x15;
    if (*(unsigned int *)(cl + 0x14) == 0) return 0x14;
    for (i = 0; i < *(unsigned int *)(cl + 0x14); i++) {
        idx = i + *(int *)(cl + 0x10);
        s = (unsigned char *)NetGetStreamChannel(idx);
        if (s == NULL) return 0x14;
        if (s[0] != 2) {
        *(void **)(s + 0x10) = DMEmalloc(size);
        if (*(void **)(s + 0x10) == NULL) {
            s[0] = 0;
            return 0x16;
        }
        if (rt_circ_buf_create(s + 0x2C, size, *(void **)(s + 0x10)) != 0) {
            DmeFree((void **)(s + 0x10));
            return 0x14;
        }
        s[0] = 2;
        *(int *)(s + 0xC) = *(int *)(ci + 0x404);
        *(short *)(s + 0x24) = p7;
        *(int *)(s + 0x20) = p2;
        s[3] = type;
        s[2] = p4;
        *(unsigned char **)(s + 0x14) = *(unsigned char **)(s + 0x10) + size;
        *(void **)(s + 0x18) = *(void **)(s + 0x10);
        *(short *)(s + 0x26) = p8;
        s[1] = p6;
        *(int *)(s + 8) = p5;
        s[4] = 0;
        *(int *)(s + 0x28) = 0;
        *(int *)(s + 0x1C) = 0;
        if (p5 == -1) s[5] = 1; else s[5] = 0;
        *out = idx;
            return 0;
        }
    }
    return 0x14;
}

int NetIEndDataStream(unsigned int id)
{
    char *g;
    char *s;
    if (id >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C)) return 0x17;
    g = D_00132A34;
    if (g == NULL) return 9;
    s = NetIGetDataStream(id);
    if (s == NULL) return 9;
    if (*(int *)(s + 0xC) != *(int *)(g + 0x404)) return 9;
    s[4] = 1;
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetIRequestObjectPrivateOwnership);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetIReleaseObjectPrivateOwnership);

typedef struct { int a; int size; int count; int pC; int period; int enabled; int p18; unsigned char flag; } DmeFieldDef;
extern char *D_00132A68;
extern void *gDmeGlobals;
int GlobalFieldErrorExceedsThreshold(unsigned char *, int, unsigned char);
int NetBitMaskSet();
int CheckFieldsForUpdate(unsigned char *obj, int x, unsigned char force, char *upd, unsigned char *flags, unsigned char *buf, unsigned int *len)
{
    unsigned char *dst;
    unsigned char *src;
    DmeFieldDef *f;
    char *sd;
    unsigned char i;
    unsigned char n = 0;
    int size;
    int *w;
    int sh;

    if (buf == NULL) return 0;
    if (len == NULL) return 0;
    if (obj == NULL) return 0;
    if (obj[0] >= *(unsigned int *)((char *)gObjectInterfacePtr + 0xF8)) return 0;
    sd = D_00132A68 + obj[0] * 48;
    if (sd == NULL) return 0;
    *(int *)(upd + 0x20) = 0;
    *(int *)(upd + 0x24) = *(int *)(sd + 4);
    for (i = 0; i < *(int *)(sd + 4); i++) {
        if (*len >= 0x1FF) continue;
        f = (*(DmeFieldDef ***)(sd + 0x28))[i];
        if (f == NULL) continue;
        if (i < 0x20) {
            w = (int *)(obj + 0x28);
            sh = i;
        } else {
            w = (int *)(obj + 0x24);
            sh = i >> 1;
        }
        if ((*w >> sh) & 1) {
            src = *(unsigned char **)(obj + 0x1C) + (*(int **)(sd + 0x2C))[i];
            dst = *(unsigned char **)(obj + 0x20) + (*(int **)(sd + 0x2C))[i];
        } else {
            if (f->enabled == 0) continue;
            if (!force && (*(unsigned int **)(obj + 0x3C))[i] + f->period >= *(unsigned int *)((char *)gDmeGlobals + 0x10)) continue;
            src = *(unsigned char **)(obj + 0x1C) + (*(int **)(sd + 0x2C))[i];
            dst = *(unsigned char **)(obj + 0x20) + (*(int **)(sd + 0x2C))[i];
            if (!GlobalFieldErrorExceedsThreshold(obj, x, i)) continue;
        }
        if (0x1FE - *len < f->size * f->count + 1) continue;
        *buf++ = i;
        (*len)++;
        memcpy(buf, src, f->size * f->count);
        size = f->size * f->count;
        *len += size;
        buf += size;
        n++;
        NetBitMaskSet(upd, i);
        *flags |= f->flag;
        memcpy(dst, src, f->size * f->count);
        (*(int **)(obj + 0x3C))[i] = *(int *)((char *)gDmeGlobals + 0x10);
    }
    return n;
}


typedef struct { unsigned int bits[8]; int base; int end; } DmeBitMaskL;
typedef struct { int max; DmeBitMaskL mask; } DmeClientList;
typedef struct { DmeClientList list; int id; char upd[0x28]; int one; void *arg; } DmeFilterReq;
typedef struct { int (*fn)(); void *arg; } DmeObjFilterG;
typedef struct { unsigned char type; unsigned char n; unsigned short id; } DmeGrpHdr;
extern unsigned char D_001322FC[];
int CheckFieldsForUpdate(unsigned char *, int, unsigned char, char *, unsigned char *, unsigned char *, unsigned int *);
int NetGenerateJoinedClientList(int, DmeClientList *);
int SendGroupedFieldUpdate(unsigned char *obj, unsigned char flags, unsigned char force)
{
    DmeGrpHdr h;
    DmeSendMsg m;
    char buf[0x30];
    DmeFilterReq req;
    unsigned int len = 0;
    DmeObjFilterG *f;
    int n;
    int ci;

    if (obj == NULL) return 0x17;
    memset(&m, 0, 0x40);
    memset(&req, 0, 0x60);
    memset(&h, 0, sizeof(h));
    h.id = *(int *)obj;
    h.type = obj[8];
    len = 4;
    n = CheckFieldsForUpdate(obj + 8, *(int *)obj, force, req.upd, &m.type, D_001322FC + len, &len);
    h.n = n;
    { /* STAND-IN: temp gives the orig `or loaded, flags` operand order (|= puts flags first) */
        unsigned char t = m.type;
        m.type = t | flags;
    }
    *(unsigned int *)D_001322FC = *(unsigned int *)&h;
    m.data = D_001322FC;
    ci = gObjectInterface.p138;
    m.c = *(int *)(ci + 0x460);
    m.a = 3;
    m.d = len;
    m.dest = ci;
    *(int *)(obj + 0x30) = 0;
    *(int *)(obj + 0x2C) = 0;
    if (n == 0) return 0;
    if (obj[9] == 0) {
        m.b = -1;
    } else {
        NetGenerateJoinedClientList(ci, &req.list);
        f = (DmeObjFilterG *)(obj[9] * 8 + *(int *)((char *)&gObjectInterface + 0x164));
        req.list.max = -1;
        req.id = *(int *)obj;
        req.one = 1;
        req.arg = f->arg;
        f->fn(&req);
        memcpy(&m.b, &req.list, sizeof(DmeClientList));
    }
    return NetISendMessage(&m, buf, 0);
}

typedef struct { int dest; unsigned char type; char pad[3]; int a; DmeClientList list; int d; void *data; } DmeSendMsgF;
typedef struct { unsigned char ci; unsigned char st; unsigned char b2; unsigned char b3; unsigned char b4; char pad; short idx; short z; short pad2; int off; int x10; char name[16]; } DmeFullHdr;
extern unsigned char D_001324FC[];
int NetBitMaskIsSet(void *, int, int *);
char *strcpy(char *, const char *);
int NetISendObjectFullUpdate(int dest, unsigned char *obj, int force)
{
    DmeFullHdr h;
    DmeSendMsgF m;
    char buf[0x30];
    DmeFilterReq req;
    int set;
    int ci;
    DmeStructDesc *sd;
    DmeFieldDesc *fd;
    DmeObjFilterG *f;
    int len, i, n, r, t;

    if (obj == NULL) return 0x17;
    ci = gObjectInterface.p138;
    if (ci == 0) return 8;
    if (obj[9] != 0 && force == 0) {
        memset(&req, 0, 0x60);
        NetGenerateJoinedClientList(gObjectInterface.p138, &req.list);
        f = (DmeObjFilterG *)(obj[9] * 8 + *(int *)((char *)&gObjectInterface + 0x164));
        req.id = *(int *)obj;
        req.arg = f->arg;
        req.list.max = dest;
        req.one = 0;
        f->fn(&req);
        memcpy(&m.list, &req.list, sizeof(DmeClientList));
    }
    sd = (DmeStructDesc *)(gObjectInterface.structs + obj[8] * 0x30);
    if (sd == NULL) return 0xA;
    if (*(int *)(obj + 0xC) != -1 && *(int *)(obj + 0xC) != *(int *)(ci + 0x404)) return 8;
    h.ci = NetClientIndexToClientIndexPacket(*(int *)(obj + 0x10));
    h.idx = *(int *)(obj + 0xC);
    h.z = *(int *)obj;
    h.st = obj[8];
    h.b2 = obj[9];
    h.b4 = obj[0xA];
    h.b3 = obj[0xB];
    h.off = *(int *)(obj + 0x34);
    h.x10 = *(int *)(obj + 0x38);
    strcpy(h.name, (char *)obj + 0x14);
    len = 0x24;
    memcpy(D_001324FC, &h, len);
    for (i = 0; i < sd->nfields; i++) {
        fd = sd->fields[i];
        if (fd == NULL) return 0xA;
        n = fd->size * fd->count;
        if (0x1FE - len < n) break;
        memcpy(D_001324FC + len, *(char **)(obj + 0x24) + sd->offs[i], n);
        len += n;
        (*(int **)(obj + 0x44))[i] = *(int *)((char *)gDmeGlobals + 0x10);
    }
    memset(&m, 0, 0x40);
    m.type = 0x50;
    m.list.max = dest;
    m.list.mask.end = *(int *)(ci + 0x460);
    m.a = 4;
    m.d = len;
    m.data = D_001324FC;
    m.dest = ci;
    r = NetISendMessage(&m, buf, 0);
    t = m.list.max;
    if (t == -1) {
        int j;
        for (j = 0; j < *(int *)(ci + 0x460); j++)
            (*(int **)(obj + 0x40))[j] = *(int *)((char *)gDmeGlobals + 0x10);
        *(int *)(obj + 0x3C) = *(int *)((char *)gDmeGlobals + 0x10);
        memcpy(*(void **)(obj + 0x28), *(void **)(obj + 0x24), sd->a);
        return 0;
    }
    if (t == 0x100) {
        if (r == 0) {
            int k;
            for (k = 0; k < m.list.mask.end; k++) {
                set = 0;
                NetBitMaskIsSet(&m.list.mask, k, &set);
                if (set != 0)
                    (*(int **)(obj + 0x40))[k] = *(int *)((char *)gDmeGlobals + 0x10);
            }
        }
        return 0;
    }
    if (r == 0)
        (*(int **)(obj + 0x40))[dest] = *(int *)((char *)gDmeGlobals + 0x10);
    return 0;
}

int rt_circ_buf_store();
int NetIAddToDataStream(unsigned int id, void *data, int len)
{
    unsigned int n = *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C);
    int avail = 0;
    char *ch;
    int ret;

    if (id >= n) return 0x17;
    if (data == NULL) return 0x17;
    if (len <= 0) return 0x17;
    ret = NetIDataStreamBytesFree(&avail, id);
    if (ret != 0) return ret;
    if (avail < len) return 0x1F;
    ch = NetGetStreamChannel(id);
    if (ch == NULL) return 0x17;
    if (D_00132A34 == NULL) return 8;
    if (*(int *)(D_00132A34 + 0x404) != *(int *)(ch + 0xC)) return 9;
    if (rt_circ_buf_store(ch + 0x2C, data, len) != 0) return 0x1F;
    rt_circ_buf_normalize(ch + 0x2C, 1);
    memcpy(*(void **)(ch + 0x10), *(void **)(ch + 0x3C), *(int *)(ch + 0x34));
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", rcsid_10DC2C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", gszrtObjectVersionString);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", ElementErrorExceedsThreshold);

extern char *D_00132A68; int ElementErrorExceedsThreshold();
typedef struct { int x; int field; int size; int count; char *a; char *b; } DmeErrMsg;
int GlobalFieldErrorExceedsThreshold(unsigned char *obj, int x, unsigned char field)
{
    char *cls;
    int *f;
    int off;
    char *a, *b;
    int i, n;

    if (obj == NULL) return 0;
    cls = D_00132A68 + obj[0] * 48;
    if (cls == NULL) return 0;
    f = (*(int ***)(cls + 0x28))[field];
    if (f == NULL) return 0;
    off = (*(int **)(cls + 0x2C))[field];
    a = *(char **)(obj + 0x1C) + off;
    if (a == NULL) return 0;
    b = *(char **)(obj + 0x20) + off;
    if (b == NULL) return 0;
    if (f[5] == 5) {
        DmeErrMsg m;
        m.x = x;
        m.field = field;
        m.size = f[1];
        m.a = a;
        m.count = f[2];
        m.b = b;
        if ((int (*)(DmeErrMsg *))f[6] == NULL) return 0;
        return ((int (*)(DmeErrMsg *))f[6])(&m);
    }
    n = f[2];
    for (i = 0; i < n; i++) {
        if (ElementErrorExceedsThreshold(f, a, b)) return 1;
        a += f[1];
        b += f[1];
    }
    return 0;
}

typedef struct { unsigned char id, b1, b2, b3, b4; char pad; unsigned short used, size, len; } DmeDsPktHdr;
int rt_circ_buf_is_wrapped();
void *memcpy(void *, const void *, unsigned long);
int NetGetDataStreamPacket(unsigned char *buf, int id, int len)
{
    DmeDsPktHdr h;
    int wrapped;
    void *start;
    char *ch;

    start = NULL;
    wrapped = 0;
    if (buf == NULL) return 0;
    if (len <= 0) return 0;
    ch = NetGetStreamChannel(id);
    if (ch == NULL) return 0;
    h.id = id;
    h.b1 = ch[5];
    h.b2 = ch[3];
    h.b3 = ch[1];
    h.b4 = ch[2];
    h.len = len;
    h.used = *(char **)(ch + 0x14) - *(char **)(ch + 0x10);
    h.size = *(char **)(ch + 0x18) - *(char **)(ch + 0x10);
    memcpy(buf, &h, 12);
    if (rt_circ_buf_is_wrapped(ch + 0x2C, &wrapped) != 0) return 0;
    if (wrapped) {
        if (rt_circ_buf_normalize(ch + 0x2C, 1) != 0) return 0;
        memcpy(*(void **)(ch + 0x10), *(void **)(ch + 0x3C), *(int *)(ch + 0x34));
    }
    if (rt_circ_buf_get_start_used_ptr(ch + 0x2C, &start) != 0) return 0;
    memcpy(buf + 12, start, len);
    return len + 12;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", SendCloseDataStream);

int NetIDataStreamBytesFree(int *out, int id)
{
    unsigned char *ch;
    int n = 0;

    if (out == NULL) return 0x17;
    *out = 0;
    ch = NetGetStreamChannel(id);
    if (ch == NULL) return 0x17;
    if (*ch != 2) return 9;
    if (ch[4] != 0) return 9;
    if (ch + 0x2C == NULL) return 9;
    if (rt_circ_buf_get_avail(ch + 0x2C, &n) != 0) return 9;
    *out = n;
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", SendClientDataStreams);

void NetISendFieldUpdates(void) {
    SendGroupedFieldUpdate(NetIGetObject(), 0, 0);
}

extern void *gDmeGlobals;
void SendClientNetObjectUpdates(void)
{
    char *ci;
    unsigned int me;
    char *o;

    ci = (char *)gObjectInterface.p138;
    if (ci == NULL) return;
    me = *(unsigned int *)(ci + 0x404);
    if (me >= 256) return;
    for (o = *(char **)((char *)&gObjectInterface + 0x12C); o != NULL; o = *(char **)(o + 0x4C)) {
        int i;
        if (*(unsigned int *)(o + 0x3C) == 0) {
            NetISendObjectFullUpdate(-1, o, 1);
            continue;
        }
        if (*(unsigned int *)(o + 0x38) != 0 && *(unsigned int *)(o + 0x3C) + *(unsigned int *)(o + 0x38) < *(unsigned int *)((char *)gDmeGlobals + 0x10)) {
            NetISendObjectFullUpdate(-1, o, 0);
            continue;
        }
        for (i = 0; i < *(int *)(ci + 0x460); i++) {
            int *c = NetIGetClient(ci, i);
            if (c == NULL) continue;
            if (i == me) continue;
            if ((*(int **)(o + 0x40))[i] == 0 && *c != 0) NetISendObjectFullUpdate(i, o, 1);
        }
        SendGroupedFieldUpdate((int)o, 0, 0);
    }
}

int NetSetSessionMasterClientIndex(void *arg0, int arg1) {
    int var_v0;

    var_v0 = 0x17;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, int *, 0x408) = arg1;
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetCompleteJoin);

int NetFreeAllDataStreams(void)
{
    unsigned int i;
    char *s;

    if (gObjectInterface.streams == NULL) return 0;
    for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C); i++) {
        s = (char *)(i * 0x44 + (int)gObjectInterface.streams);
        if (*(int *)(s + 0x10) != 0)
            DmeFree(s + 0x10);
        if (gObjectInterface.streams + i * 0x44 + 0x2C != NULL)
            rt_circ_buf_destroy(gObjectInterface.streams + i * 0x44 + 0x2C);
    }
    return 0;
}

int NetISetMyClientReceiveBroadcast(); int NetClientIndexToClientIndexPacket(); void NetFreeClients(void *); void SendMyClientStatus(); void *NetGetConnInfo(unsigned int);
int NetILeave(char *ci)
{
    DmeSendMsg m;
    char buf[0x30];
    unsigned char d[16];
    char *c;
    int i;

    if (ci == NULL) return 0x17;
    if (gObjectInterface.p138 == 0) return 0x10;
    NetISetMyClientReceiveBroadcast(ci, 0);
    d[0] = NetClientIndexToClientIndexPacket(*(int *)(ci + 0x404));
    memset(&m, 0, sizeof(m));
    m.type = 0x50;
    m.b = -1;
    m.a = 0x12;
    m.c = *(int *)(ci + 0x460);
    m.data = d;
    m.d = 1;
    m.dest = (int)ci;
    NetISendMessage(&m, buf, 0);
    NetFreeAllDataStreams();
    NetIFreeAllObjects();
    NetFreeClients(ci);
    gObjectInterface.p138 = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x124) = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x128) = 0;
    c = *(char **)(ci + 0x400);
    if (c == NULL) return 0x17;
    *(int *)(c + 0xC) = 2;
    *(int *)(c + 0x10) = 0;
    *(int *)(c + 0x14) = 0;
    SendMyClientStatus(ci, -1);
    for (i = 0; i < 4; i++) {
        char *cj = NetGetConnInfo(i);
        if (cj != NULL) {
            NetSetSessionMasterClientIndex(cj, 0x100);
            *(int *)(ci + 0x478) = 0;
            *(int *)(ci + 0x47C) = 0;
            *(int *)(ci + 0x480) = 0;
            *(int *)(ci + 0x484) = 0;
        }
    }
    InitObjectUpdateList();
    {
    char *g = (char *)&gObjectInterface;
    *(int *)(g + 0x144) = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x154) = 0;
    *(int *)(g + 0x140) = 0;
    *(int *)(g + 0x120) = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x14C) = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x150) = 0;
    *(int *)((char *)gObjectInterfacePtr + 0x148) = 0;
    }
    return 0;
}

void *NetCreateClient();

void MyClientJoins(void *o, int idx)
{
    int *c = NetIGetClient(o, idx);
    if (c == NULL) {
        c = NetCreateClient(o, idx);
        if (c == NULL) return;
    }
    c[1] = *(int *)((char *)gObjectInterfacePtr + 0x100);
    ReserveNetObjectsAndDataStreamsForClient(c, c[1]);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", NetClientJoins);

void ReserveNetObjectsAndDataStreamsForClient(unsigned int *c)
{
    unsigned int i;
    char *ds;

    if (c == NULL) return;
    if (c[4] >= *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C)) return;
    for (i = 0; i < c[5]; i++) {
        ds = NetIGetDataStream(i + c[4]);
        if (ds != NULL) *ds = 1;
    }
}

void NetClientLeaves();
int NetIOpenDataStream();
int NetIRegisterDataStream();
int NetClientJoins();
int GetFreeNetObjectBlock();
int NetInitializeClients();
void NetFreeClient();
int NetFreeAllClients();
int NetFreeClientPointers();
int ElectSessionMaster();
int SendClientDataStreams();
int NetCompleteJoin();
int AcceptClientIntoGame();
int FieldUpdatePacketHandler();
int NetObjectFullUpdatePacketHandler();
int DataStreamEndPacketHandler();
int AcceptClientPacketHandler();
int DeleteNetObjectPacketHandler();
int RequestOwnershipPacketHandler();
int GrantOwnershipPacketHandler();
int ReleaseOwnershipPacketHandler();
int DataStreamUpdatePacketHandler();
int ArbitrateJoinPacketHandler();
int SMMigrateOrderPacketHandler();
int NetISendMyClientUpdate();
int NetIGetClientStatus();
int ClientLeavesPacketHandler();
int ClientUpdatePacketHandler();
int CreateGlobalObjectInfo();
int DestroyGlobalObjectInfo();
void DmeObjectResolveInterface(void)
{
    char *g = (char *)&gObjectInterface;

    *(void **)(g + 0x0) = (void *)NetIDataStreamBytesFree;
    *(void **)(g + 0x4) = (void *)NetIAddToDataStream;
    *(void **)(g + 0x8) = (void *)NetClientLeaves;
    *(void **)(g + 0xC) = (void *)MyClientJoins;
    *(void **)(g + 0x10) = (void *)NetIEndDataStream;
    *(void **)(g + 0x14) = (void *)NetIOpenDataStream;
    *(void **)(g + 0x18) = (void *)NetGetMyPersistantObjectCount;
    *(void **)(g + 0x1C) = (void *)NetILeave;
    *(void **)(g + 0x20) = (void *)NetIRegisterDataStream;
    *(void **)(g + 0x24) = (void *)NetClientJoins;
    *(void **)(g + 0x28) = (void *)NetIGetObject;
    *(void **)(g + 0x2C) = (void *)NetIJoin;
    *(void **)(g + 0x34) = (void *)NetIGetDataStream;
    *(void **)(g + 0x38) = (void *)NetFreeRemoteObject;
    *(void **)(g + 0x3C) = (void *)RemoteObjectUpdate;
    *(void **)(g + 0x40) = (void *)GetFreeNetObjectBlock;
    *(void **)(g + 0x30) = (void *)NetIGetSessionMasterClientIndex;
    *(void **)(g + 0x44) = (void *)NetSetSessionMasterClientIndex;
    *(void **)(g + 0x48) = (void *)NetIGetClient;
    *(void **)(g + 0x4C) = (void *)NetInitializeClients;
    *(void **)(g + 0x50) = (void *)NetCreateClient;
    *(void **)(g + 0x54) = (void *)NetFreeClient;
    *(void **)(g + 0x58) = (void *)NetFreeAllClients;
    *(void **)(g + 0x5C) = (void *)NetFreeClients;
    *(void **)(g + 0x60) = (void *)NetFreeClientPointers;
    *(void **)(g + 0x64) = (void *)NetIRegisterObjectStart;
    *(void **)(g + 0x68) = (void *)NetIObjectField;
    *(void **)(g + 0x6C) = (void *)NetIRegisterStructure;
    *(void **)(g + 0x70) = (void *)NetIRegisterRemoteObjectCallback;
    *(void **)(g + 0x74) = (void *)NetIRegisterObjectFilter;
    *(void **)(g + 0x78) = (void *)NetICreateObject;
    *(void **)(g + 0x7C) = (void *)NetIRequestCreateRemoteNamedObject;
    *(void **)(g + 0x80) = (void *)NetISendObjectFullUpdate;
    *(void **)(g + 0x84) = (void *)NetISetMyClientObject;
    *(void **)(g + 0x88) = (void *)NetIFreeObject;
    *(void **)(g + 0x8C) = (void *)NetIRequestObjectPrivateOwnership;
    *(void **)(g + 0x90) = (void *)NetIReleaseObjectPrivateOwnership;
    *(void **)(g + 0x94) = (void *)ElectSessionMaster;
    *(void **)(g + 0x98) = (void *)SendClientNetObjectUpdates;
    *(void **)(g + 0x9C) = (void *)SendClientDataStreams;
    *(void **)(g + 0xA0) = (void *)NetCompleteJoin;
    *(void **)(g + 0xA4) = (void *)NetIFreeAllObjects;
    *(void **)(g + 0xA8) = (void *)AcceptClientIntoGame;
    *(void **)(g + 0xAC) = (void *)FieldUpdatePacketHandler;
    *(void **)(g + 0xB0) = (void *)NetObjectFullUpdatePacketHandler;
    *(void **)(g + 0xB4) = (void *)DataStreamEndPacketHandler;
    *(void **)(g + 0xB8) = (void *)AcceptClientPacketHandler;
    *(void **)(g + 0xBC) = (void *)DeleteNetObjectPacketHandler;
    *(void **)(g + 0xC0) = (void *)RequestOwnershipPacketHandler;
    *(void **)(g + 0xC4) = (void *)GrantOwnershipPacketHandler;
    *(void **)(g + 0xC8) = (void *)ReleaseOwnershipPacketHandler;
    *(void **)(g + 0xCC) = (void *)DataStreamUpdatePacketHandler;
    *(void **)(g + 0xD0) = (void *)ArbitrateJoinPacketHandler;
    *(void **)(g + 0xD4) = (void *)SMMigrateOrderPacketHandler;
    *(void **)(g + 0xDC) = (void *)NetISendFieldUpdates;
    *(void **)(g + 0xE0) = (void *)NetISendMyClientUpdate;
    *(void **)(g + 0xE4) = (void *)NetIGetClientStatus;
    *(void **)(g + 0xE8) = (void *)ClientLeavesPacketHandler;
    *(void **)(g + 0xEC) = (void *)ClientUpdatePacketHandler;
    *(void **)(g + 0xF0) = (void *)CreateGlobalObjectInfo;
    *(void **)(g + 0xF4) = (void *)DestroyGlobalObjectInfo;
    *(int *)(g + 0x120) = 0;
    *(int *)(g + 0x130) = 0;
    *(int *)(g + 0x134) = 0;
    *(int *)(g + 0x144) = 0;
    *(int *)(g + 0x14C) = 0;
    *(int *)(g + 0x150) = 0;
    *(int *)(g + 0x154) = 0;
    gObjectInterfacePtr = &gObjectInterface;
    *(int *)(g + 0x128) = 0;
    *(int *)(g + 0xF8) = 0x10;
    *(int *)(g + 0xFC) = 0x40;
    *(int *)(g + 0x100) = 0x1000;
    *(int *)(g + 0x104) = 0x40;
    *(int *)(g + 0x108) = 0x10;
    *(int *)(g + 0x10C) = 0x800;
    *(int *)(g + 0x158) = 0;
    *(int *)(g + 0x15C) = 0;
    *(int *)(g + 0x160) = 0;
    *(int *)(g + 0x164) = 0;
    *(int *)(g + 0x168) = 0;
    *(int *)(g + 0x16C) = 0;
    *(int *)(g + 0x170) = 0;
    *(int *)(g + 0x174) = 0;
    *(int *)(g + 0x178) = 0;
    *(int *)(g + 0x17C) = 0;
    *(int *)(g + 0x124) = 0;
}

int NetISetMyClientObject(int id)
{
    char *g;
    int *c;
    char *o;
    int ret = 8;

    g = D_00132A34;
    if (g != NULL) {
        c = NetIGetClient(g, *(int *)(g + 0x404));
        ret = 0x15;
        if (c != NULL) {
            o = NetIGetObject(id);
            ret = 0x1E;
            if (o != NULL) {
                ret = 8;
                if (*(int *)(o + 0xC) == *(int *)(g + 0x404)) {
                    c[1] = id;
                    NetISendMyClientUpdate(g, -1);
                    ret = 0;
                }
            }
        }
    }
    return ret;
}

typedef struct { int type; char *o; int ci; void *ud; } DmeLeaveEv;
typedef enum { DME_OWN_RESULT_DUMMY } DmeOwnResult;
typedef struct { char *ci; int owner; int id; DmeOwnResult result; void *ud; } DmeOwnEv;
#define NOTIFY_OWNER(o, obj, i) \
    if (*(void **)((o) + 0x478) == NULL) \
        RemoteObjectUpdate(*(int *)((obj) + 0xC), (i), -2); \
    else { \
        DmeOwnEv e; \
        memset(&e, 0, sizeof(e)); \
        e.ci = (o); \
        e.owner = *(int *)((obj) + 0xC); \
        e.ud = *(void **)((o) + 0x47C); \
        e.id = (i); \
        e.result = 4; \
        (*(void (**)(DmeOwnEv *))((o) + 0x478))(&e); \
    }
void *NetGetClientInfo();
void NetFreeClient();
void DmeFree();
int NetIGetSessionMasterClientIndex();
void NetClientLeaves(char *o, int ci)
{
    int sm;
    int next = 0x100;
    char *info;
    char *c;
    char *obj;
    unsigned char *ds;
    int i;
    unsigned int j;
    int cb;

    if (o == NULL) return;
    if (o != (char *)gObjectInterface.p138) return;
    info = NetGetClientInfo(o, ci);
    if (info == NULL) return;
    *(int *)(info + 0xC) = 2;
    *(int *)(info + 0x10) = 0;
    *(int *)(info + 0x14) = 0;
    c = NetIGetClient(o, ci);
    if (c == NULL) return;
    NetIGetSessionMasterClientIndex(&sm, o);
    next = sm;
    if (ci == sm) {
        if (NetFindNextSessionMaster(o, ci, &next) != 0) return;
        if (next == 0x100) return;
    }
    cb = *(int *)((char *)gObjectInterfacePtr + 0x148);
    if (cb != 0) {
        DmeLeaveEv ev;
        ev.type = 1;
        ev.ud = *(void **)((char *)gObjectInterfacePtr + 0x14C);
        ev.o = o;
        ev.ci = ci;
        ((void (*)(DmeLeaveEv *))cb)(&ev);
    }
    for (i = 0; i < gObjectInterface.maxobj; i++) {
        obj = NetIGetObject(i);
        if (obj == NULL) continue;
        if (*(int *)(obj + 4) != 2) continue;
        (*(int **)(obj + 0x40))[ci] = 0;
        if (*(int *)(obj + 0x10) == ci) {
            if ((unsigned char)(obj[0xA] - 3) < 2) {
                NetIGetSessionMasterClientIndex(obj + 0x10, o);
                if (*(int *)(o + 0x404) == *(int *)(obj + 0x10)) AddToObjectUpdateList(i);
                if (*(int *)(obj + 0xC) == ci) {
                    *(int *)(obj + 0xC) = -1;
                    NOTIFY_OWNER(o, obj, i);
                }
            } else
                NetFreeRemoteObject(i);
        } else if (*(int *)(obj + 0xC) == ci) {
            *(int *)(obj + 0xC) = -1;
            if (*(int *)(o + 0x404) == *(int *)(obj + 0x10)) AddToObjectUpdateList(i);
            NOTIFY_OWNER(o, obj, i);
        }
    }
    if (*(unsigned int *)(c + 0x10) < *(unsigned int *)((char *)gObjectInterfacePtr + 0x10C)) {
        for (j = 0; j < *(unsigned int *)(c + 0x14); j++) {
            ds = (unsigned char *)NetIGetDataStream(j + *(int *)(c + 0x10));
            if (ds == NULL) continue;
            if (ds[0] == 2 && ds[2] != 0) DmeFree(ds + 0x10);
            ds[0] = 0;
        }
    }
    NetFreeClient(o, ci);
}

typedef struct { char *ci; int idx; void *ud; } NetSessionMasterEvent;
int NetFindNextSessionMaster(char *ci, unsigned int cur, int *out)
{
    unsigned int best = 0xFFFFFFF;
    int i;
    unsigned int v;
    char *c;
    int cb;
    NetSessionMasterEvent ev;

    if (cur >= 256) return 0x17;
    if (out == NULL) return 0x17;
    *out = 256;
    if (ci == NULL) return 0x17;
    for (i = 0; i < 256; i++) {
        if (cur == i) continue;
        c = (char *)NetGetClientInfo(ci, i);
        if (c == NULL) continue;
        if (*(int *)(c + 0xC) != 4) continue;
        v = *(unsigned int *)(c + 0x1C);
        if (v == 0) continue;
        if (v < best) {
            *out = i;
            best = v;
        }
    }
    if (*out == 256) return 0;
    c = (char *)NetGetClientInfo(ci, *out);
    if (c == NULL) return 0x17;
    *(int *)(c + 0xC) = 5;
    NetSetSessionMasterClientIndex(ci, *out);
    cb = *(int *)((char *)gObjectInterfacePtr + 0x150);
    if (cb != NULL) {
        ev.ci = ci;
        ev.idx = *out;
        ev.ud = *(void **)((char *)gObjectInterfacePtr + 0x154);
        ((void (*)(NetSessionMasterEvent *))cb)(&ev);
    }
    for (i = 0; i < *(int *)(ci + 0x460); i++) {
        c = (char *)NetGetClientInfo(ci, i);
        if (c == NULL) continue;
        if (*(int *)(c + 0x20) == 0) continue;
        if (*(int *)(c + 0xC) != 3) continue;
        if (*out == i) continue;
        AcceptClientIntoGame(ci, i, *(int *)(c + 0x10), *(int *)(c + 0x14));
    }
    return 0;
}

#define GOI(o) ((char *)gObjectInterfacePtr + (o))
#define GOU(o) (*(unsigned int *)GOI(o))
/* each check has its own block-local result (distinct pseudos: the failure returns are not merged) */
#define DME_ALLOC_CHECK(e) { int r = NetMapRtError(e); if (r != 0) return r; }
int CreateGlobalObjectInfo(void)
{
    unsigned int i;

    if (GOU(0xF8) != 0 && GOU(0xFC) != 0) {
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x158), GOU(0xF8) * 4));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x15C), GOU(0xF8) * 4));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x160), GOU(0xF8) * 4));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x168), GOU(0xF8) * GOU(0xFC) * 32));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x16C), GOU(0xF8) * 48));
        for (i = 0; i < GOU(0xF8); i++) {
            DME_ALLOC_CHECK(rt_memory_allocate_init_zero(*(char **)GOI(0x16C) + i * 0x30 + 0x28, GOU(0xFC) * 4));
            DME_ALLOC_CHECK(rt_memory_allocate_init_zero(*(char **)GOI(0x16C) + i * 0x30 + 0x2C, GOU(0xFC) * 4));
        }
    }
    if (GOU(0x100) != 0) {
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x17C), GOU(0x100) * 4));
    }
    if (GOU(0x104) != 0) {
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x164), GOU(0x104) * 4));
    }
    if (GOU(0x108) != 0) {
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x170), GOU(0x108) * 4));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x174), GOU(0x108) * 4));
        DME_ALLOC_CHECK(rt_memory_allocate_init_zero(GOI(0x178), GOU(0x108) * 4));
    }
    return 0;
}

int DestroyGlobalObjectInfo(void)
{
    unsigned int i;

    if (*(void **)((char *)gObjectInterfacePtr + 0x158) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x158);
    if (*(void **)((char *)gObjectInterfacePtr + 0x15C) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x15C);
    if (*(void **)((char *)gObjectInterfacePtr + 0x160) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x160);
    if (*(void **)((char *)gObjectInterfacePtr + 0x168) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x168);
    if (*(void **)((char *)gObjectInterfacePtr + 0x16C) != NULL) {
        for (i = 0; i < *(unsigned int *)((char *)gObjectInterfacePtr + 0xF8); i++) {
            if (*(void **)(*(char **)((char *)gObjectInterfacePtr + 0x16C) + i * 0x30 + 0x28) != NULL)
                rt_memory_free(*(char **)((char *)gObjectInterfacePtr + 0x16C) + i * 0x30 + 0x28);
            if (*(void **)(*(char **)((char *)gObjectInterfacePtr + 0x16C) + i * 0x30 + 0x2C) != NULL)
                rt_memory_free(*(char **)((char *)gObjectInterfacePtr + 0x16C) + i * 0x30 + 0x2C);
        }
        rt_memory_free((char *)gObjectInterfacePtr + 0x16C);
    }
    if (*(void **)((char *)gObjectInterfacePtr + 0x17C) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x17C);
    if (*(void **)((char *)gObjectInterfacePtr + 0x164) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x164);
    if (*(void **)((char *)gObjectInterfacePtr + 0x170) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x170);
    if (*(void **)((char *)gObjectInterfacePtr + 0x174) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x174);
    if (*(void **)((char *)gObjectInterfacePtr + 0x178) != NULL) rt_memory_free((char *)gObjectInterfacePtr + 0x178);
    return 0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", D_0010DCF0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", D_0010DCF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", D_0010DCF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/dme_object/src/DmeObject", D_0010DCFC);
