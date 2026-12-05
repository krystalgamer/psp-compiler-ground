#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int rt_memory_free(void **);
int rt_upnp_add_port_mapping(void);
int rt_upnp_delete_port_mapping(void);
int rt_upnp_describe(void);
int rt_upnp_describe_service(void);
int rt_upnp_destroy(void *);
int rt_upnp_disable_natservice_heartbeat(void *);
int rt_upnp_discover(void);
int rt_upnp_get_connect_status(void);
int rt_upnp_get_external_address(int *, int *, int *);
int rt_upnp_get_external_ip(void);
int rt_upnp_get_version_string(void);
int rt_upnp_search_for_port_mapping(void);
int rt_upnp_set_memory_ceiling(void);
int rt_upnp_uber_resolve();
int rt_upnp_update(int *);
int rt_upnp_verify_port_mapping(void);
typedef struct { int ip; int port; } RtUpnpAddr;

extern int gpszVersionString;

int rt_upnp_get_version_string(void) {
    return gpszVersionString;
}

int rt_upnp_create(char **out, int sock, int arg)
{
    char *u = NULL;
    int r;

    if (out == NULL) return 2;
    *out = NULL;
    if (sock == 0) return 2;
    if (rt_memory_allocate_init_zero(&u, 0x4C) != 0) return 100;
    r = rt_comm_get_local_ip(u + 4);
    if (r != 0) {
        rt_memory_free(&u);
        return r;
    }
    *(int *)(u + 0x14) = arg;
    *(int *)u = sock;
    *out = u;
    return 0;
}

int rt_upnp_destroy(void *u)
{
    void *p = NULL;
    if (u == NULL) return 2;
    p = u;
    rt_memory_free(&p);
    return 0;
}

int rt_upnp_discover(void) {
    return 4;
}

int rt_upnp_describe(void) {
    return 4;
}

int rt_upnp_describe_service(void) {
    return 4;
}

int rt_upnp_get_connect_status(void) {
    return 4;
}

int rt_upnp_get_external_ip(void) {
    return 4;
}

int rt_upnp_search_for_port_mapping(void) {
    return 4;
}

int rt_upnp_add_port_mapping(void) {
    return 4;
}

int rt_upnp_verify_port_mapping(void) {
    return 4;
}

int rt_upnp_delete_port_mapping(void) {
    return 4;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_upnp/src/rt_upnp", rt_upnp_resolve_external_address);

int rt_upnp_get_external_address(int *u, int *addr, int *port)
{
    if (u == NULL) return 2;
    if (u[0x3C / 4] != 0) return 0xD6DA;
    if (addr == NULL) return 2;
    if (port == NULL) return 2;
    addr[0] = u[3];
    addr[1] = u[4];
    *port = u[6];
    return 0;
}

int rt_upnp_disable_natservice_heartbeat(void *arg0) {
    int var_v1;

    var_v1 = 2;
    if (arg0 != NULL) {
        var_v1 = 0xD6DA;
        if (M2C_FIELD(arg0, int *, 0x3C) == 0) {
            M2C_FIELD(arg0, int *, 0x38) = 1;
            var_v1 = 0;
        }
    }
    return var_v1;
}

void upnp_iresolve_cb();
int rt_upnp_resolve_external_address();
int rt_upnp_uber_resolve(char *u, RtUpnpAddr addr, int t, void *cb, int user)
{
    if (u == NULL) return 2;
    if (*(int *)(u + 0x3C) != 0) return 0xD6DA;
    *(void **)(u + 0x44) = cb;
    *(int *)(u + 0x48) = user;
    return rt_upnp_resolve_external_address(u, addr, t, upnp_iresolve_cb);
}

int process_nat_resolution_timeslice();
int process_heartbeat_timeslice();
int rt_upnp_update(int *u)
{
    int r = 0;
    if (u == NULL) return 2;
    switch (u[0x3C / 4]) {
    case 0:
        r = process_heartbeat_timeslice(u);
        break;
    case 1:
        r = process_nat_resolution_timeslice(u);
        break;
    }
    return r;
}

int rt_upnp_set_memory_ceiling(void) {
    return 0;
}

typedef struct { char pad[0x44]; void (*cb)(void *, int, void *, RtUpnpAddr, int, long); long user; } RtUpnp;
void upnp_iresolve_cb(RtUpnp *u, int x, RtUpnpAddr addr, int st)
{
    u->cb(u, x, NULL, addr, st, u->user);
}

int process_heartbeat_timeslice(char *u)
{
    unsigned int el;
    int sent;
    unsigned char msg[4];

    sent = 0;
    if (*(int *)(u + 0x38) != 0) {
        rt_time_elapsed(u + 0x2C, &el);
        if (el > 5000) {
            msg[3] = 0xD4;
            rt_comm_send_to(*(int *)u, u + 0x1C, *(int *)(u + 0x24), msg, 4, &sent);
            rt_time_get_time_stamp(u + 0x2C);
        }
    }
    return 0;
}

typedef void (*RtUpnpCb)(char *, int, void *, int);
int process_nat_resolution_timeslice(char *u)
{
    struct { int ip; unsigned short port; } resp;
    struct { unsigned short port; char pad[14]; } pa;
    struct { int ip; int port; char pad[8]; } from;
    unsigned char msg[16];
    int fport;
    int got;
    unsigned int el;
    int sent;
    int ret = 0;
    int r;

    got = 0;
    pa.port = 0;
    r = rt_comm_receive_from(*(long *)u, &from, &fport, &resp, 6, &got);
    if (r == 0 && got == 6) {
        if (*(int *)(u + 0x1C) == from.ip && fport == *(int *)(u + 0x24)) {
            pa.port = (resp.port << 8) | (resp.port >> 8);
            *(int *)(u + 0xC) = resp.ip;
            *(int *)(u + 0x18) = pa.port;
            *(int *)(u + 0x38) = 1;
            *(int *)(u + 0x28) = 0;
            rt_time_get_time_stamp(u + 0x2C);
            *(int *)(u + 0x3C) = 0;
            (*(RtUpnpCb *)(u + 0x40))(u, *(int *)(u + 0x28), u + 0xC, *(int *)(u + 0x18));
        } else
            ret = 0xD6DF;
    }
    if (*(int *)(u + 0x3C) != 0) {
        rt_time_elapsed(u + 0x2C, &el);
        if (el > 800) {
            if (*(unsigned int *)(u + 0x34) < 5) {
                msg[2] = 0xE4;
                sent = 0;
                { int pt = *(int *)(u + 0x24); r = rt_comm_send_to(*(long *)u, u + 0x1C, pt, msg, 4, &sent); }
                if (r == 0 && sent == 4) {
                    rt_time_get_time_stamp(u + 0x2C);
                    *(int *)(u + 0x34) += 1;
                } else {
                    *(int *)(u + 0x28) = r;
                    *(int *)(u + 0x3C) = 0;
                    (*(RtUpnpCb *)(u + 0x40))(u, r, u + 0xC, *(int *)(u + 0x18));
                }
            } else {
                *(int *)(u + 0x28) = 0xD6D9;
                *(int *)(u + 0x3C) = 0;
                (*(RtUpnpCb *)(u + 0x40))(u, 0xD6D9, u + 0xC, *(int *)(u + 0x18));
            }
        }
    }
    return ret;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_upnp/src/rt_upnp", D_0010CC74);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_upnp/src/rt_upnp", rcsid_10CC90);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_upnp/src/rt_upnp", headerfile_rcsid_10CCEC);
