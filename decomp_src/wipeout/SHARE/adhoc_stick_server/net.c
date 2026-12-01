/* Sony's adhoc_stick_server sample: net.c (game sharing or ad hoc play: PDP position packets) */
/* cflags: -O2 */
#include "common.h"

/* declarations recovered from DWARF (statics: the module's .data/.bss keep them) */
struct _anon1;
typedef unsigned int u_int32;
struct SceNetEtherAddr;
typedef unsigned char SceUChar8;
struct SceNetEtherAddr { /* size 0x6 */
    SceUChar8 data[6];
};
struct SceNetAdhocctlNickname;
typedef char SceChar8;
struct SceNetAdhocctlNickname { /* size 0x80 */
    SceChar8 data[128];
};
struct _anon1 { /* size 0xac */
    int x;
    int y;
    u_int32 c;
    int comp;
    float high;
    float vtx_x;
    float vtx_y;
    int detect;
    u_int32 last_v;
    struct SceNetEtherAddr addr;
    struct SceNetAdhocctlNickname nickname;
};
typedef struct _anon1 OBJECT;
struct SceNetAdhocPdpStat;
typedef short unsigned int SceUShort16;
struct SceNetAdhocPdpStat { /* size 0x14 */
    struct SceNetAdhocPdpStat *next;
    int id;
    struct SceNetEtherAddr laddr;
    SceUShort16 lport;
    unsigned int rcv_sb_cc;
};
typedef short unsigned int u_int16;
struct asinfo;
enum connect_state {
    STATE_START = 0,
    STATE_CONNECT_GAMESHARING = 1,
    STATE_CONNECTING_GAMESHARING = 2,
    STATE_GAMESHARING_START = 3,
    STATE_GAMESHARING_RUNNING = 4,
    STATE_DISCONNECT_GAMESHARING = 5,
    STATE_CONNECT = 6,
    STATE_CONNECTING = 7,
    STATE_CONNECTED = 8,
    STATE_DISCONNECT = 9,
    STATE_ERROR_DIALOG = 10,
    STATE_ERROR_DISCONNECT = 11,
    STATE_ERROR_DISCONNECTING = 12,
};
struct SceNetAdhocctlParameter;
struct SceNetAdhocctlGroupName;
struct SceNetAdhocctlGroupName { /* size 0x8 */
    SceChar8 data[8];
};
struct SceNetAdhocctlBSSId;
struct SceNetAdhocctlBSSId { /* size 0x8 */
    SceUChar8 data[6];
    SceUChar8 padding[2];
};
struct SceNetAdhocctlParameter { /* size 0x94 */
    int channel;
    struct SceNetAdhocctlGroupName group_name;
    struct SceNetAdhocctlNickname nickname;
    struct SceNetAdhocctlBSSId bssid;
};
struct asinfo { /* size 0xb0 */
    int mode;
    enum connect_state state;
    struct SceNetAdhocctlParameter param;
    struct SceNetEtherAddr my_addr;
    struct SceNetEtherAddr opponent_addr;
    struct SceNetAdhocctlGroupName group_name;
};
struct SceNetAdhocctlAdhocId;
struct SceNetAdhocctlAdhocId { /* size 0x10 */
    int type;
    SceChar8 data[9];
    SceUChar8 padding[3];
};
extern struct asinfo _asinfo;
extern int socket_id;
extern struct SceNetEtherAddr local_addr;
extern int handlerId;
extern struct SceNetAdhocctlAdhocId adhoc_id;
extern struct SceNetAdhocctlAdhocId gamesharing_id;
extern struct SceNetAdhocctlGroupName gamesharing_group_name;

#define PORT 0x309
#define RXBUFLEN 1024
#define MAX_OBJ 16
#define PAYLOAD_MOVE_TYPE 0x01
#define PAYLOAD_MOVE_LEN (1+4+4+4+4+4+4)
#define SCE_ERROR_NET_ADHOC_WOULD_BLOCK 0x80410709
#define SCE_NET_ADHOC_F_NONBLOCK 0x0001
#define SCE_NET_ETHER_ADDR_LEN 6
#define SCE_OK 0

int printf(const char *fmt, ...);
void *memset(void *s, int c, unsigned int n);
void *memcpy(void *d, const void *s, unsigned int n);
int memcmp(const void *a, const void *b, unsigned int n);
int sceNetInit(int poolsize, int calloutprio, int calloutstack, int netintrprio, int netintrstack);
int sceNetTerm(void);
int sceNetGetLocalEtherAddr(struct SceNetEtherAddr *addr);
int sceNetAdhocInit(void);
int sceNetAdhocTerm(void);
int sceNetAdhocPdpCreate(const struct SceNetEtherAddr *saddr, SceUShort16 sport, unsigned int bufsize, int flag);
int sceNetAdhocPdpDelete(int id, int flag);
int sceNetAdhocPdpSend(int id, const struct SceNetEtherAddr *daddr, SceUShort16 dport, const void *data, int len, unsigned int timeout, int flag);
int sceNetAdhocPdpRecv(int id, struct SceNetEtherAddr *saddr, SceUShort16 *sport, void *buf, int *len, unsigned int timeout, int flag);
int sceNetAdhocGetPdpStat(int *buflen, struct SceNetAdhocPdpStat *buf);
int sceNetAdhocctlInit(int stacksize, int priority, const struct SceNetAdhocctlAdhocId *adhoc_id);
int sceNetAdhocctlTerm(void);
int sceNetAdhocctlAddHandler(void (*handler)(int, int, void *), void *arg);
int sceNetAdhocctlDelHandler(int id);
int sceNetAdhocctlDisconnect(void);
int sceNetAdhocctlGetParameter(struct SceNetAdhocctlParameter *param);
int sceNetAdhocctlGetNameByAddr(const struct SceNetEtherAddr *addr, struct SceNetAdhocctlNickname *nickname);
int sceNetAdhocMatchingInit(int poolsize);
int sceNetAdhocMatchingTerm(void);

void clear_evf(void);
void adhocctl_handler(int event, int error, void *arg);
int polling_error(void);
int wait_disconnect(void);
int utility_net_connect(struct SceNetAdhocctlGroupName *group_name);
int utility_check_connect_completed(int *done_flag);
int utility_msgdialog(int error_code);
int utility_check_msgdialog_completed(int *done_flag);
int utility_init_gamesharing(void);
int utility_update_gamesharing(void);
void change_state(enum connect_state state);
void init_param(void);
void send_recv_game_data(void);

static int net_create_pdp(void);
static int net_delete_pdp(void);
static int net_connect(void);
static int gamesharing_start(void);
static int net_disconnect(void);
static int check_gamesharing_completed(void);
static int check_connected_error(void);
static int check_connect_completed(void);
static int check_error_dialog_closed(void);
int net_init(void);
int send_position(OBJECT *obj);
int recv_allpacket(OBJECT *obj);
int net_stop_disconnect(void);
void net_term(void);
int net_update(void);

static int net_create_pdp(void)
{
	int ret;

	sceNetGetLocalEtherAddr(&local_addr);
	ret = sceNetAdhocPdpCreate(&local_addr, PORT, RXBUFLEN, 0);
	if (ret < 0) {
		printf("sceNetAdhocPdpCreate() failed. ret = 0x%x\n", ret);
		return ret;
	}
	socket_id = ret;
	return ret;
}

static int net_delete_pdp(void)
{
	if (socket_id != 0) {
		sceNetAdhocPdpDelete(socket_id, 0);
		socket_id = 0;
	}
	return 0;
}

static int net_connect(void)
{
	int ret = 0;

	clear_evf();
	if (_asinfo.state == STATE_CONNECT_GAMESHARING) {
		if (_asinfo.mode == 0) {
			ret = net_init();
			if (ret < 0) {
				ret = utility_msgdialog(ret);
				if (ret < 0) {
					printf("utility_msgdialog() failed. ret = 0x%x\n", ret);
					change_state(STATE_DISCONNECT);
				} else {
					change_state(STATE_ERROR_DIALOG);
				}
			}
			ret = utility_net_connect(&gamesharing_group_name);
			if (ret < 0) {
				printf("utility_net_connect() failed. ret = 0x%x\n", ret);
				change_state(STATE_CONNECT_GAMESHARING);
			} else {
				change_state(STATE_CONNECTING_GAMESHARING);
			}
		} else {
			change_state(STATE_DISCONNECT);
		}
	} else if (_asinfo.state == STATE_CONNECT) {
		if (_asinfo.mode == 0) {
			ret = net_init();
			if (ret < 0) {
				ret = utility_msgdialog(ret);
				if (ret < 0) {
					printf("utility_msgdialog() failed. ret = 0x%x\n", ret);
					change_state(STATE_DISCONNECT);
				} else {
					change_state(STATE_ERROR_DIALOG);
				}
			}
		}
		ret = utility_net_connect(&_asinfo.group_name);
		if (ret < 0) {
			printf("utility_net_connect() failed. ret = 0x%x\n", ret);
			change_state(STATE_CONNECT);
		} else {
			change_state(STATE_CONNECTING);
		}
	}
	return ret;
}

static int gamesharing_start(void)
{
	int ret;

	ret = utility_init_gamesharing();
	if (ret < 0) {
		change_state(STATE_DISCONNECT);
	} else {
		change_state(STATE_GAMESHARING_RUNNING);
	}
	return 0;
}

static int net_disconnect(void)
{
	int ret;

	init_param();
	if (_asinfo.mode == 0) {
		ret = sceNetAdhocMatchingTerm();
		if (ret < 0) {
			printf("sceNetAdhocMatchingTerm() failed. ret = 0x%x\n", ret);
		}
	}
	net_delete_pdp();
	net_stop_disconnect();
	if (_asinfo.mode == 0) {
		net_term();
	}
	switch (_asinfo.state) {
	case STATE_DISCONNECT_GAMESHARING:
		change_state(STATE_CONNECT);
		break;
	case STATE_CONNECTED:
	case STATE_DISCONNECT:
		if (_asinfo.mode == 1) {
			change_state(STATE_CONNECT);
		} else if (_asinfo.mode == 0) {
			change_state(STATE_START);
		}
		break;
	default:
		break;
	}
	return 0;
}

static int check_gamesharing_completed(void)
{
	int ret;

	ret = utility_update_gamesharing();
	if (ret == 1 || ret == 2) {
		if (_asinfo.state == STATE_GAMESHARING_RUNNING) {
			change_state(STATE_DISCONNECT_GAMESHARING);
		}
	} else if (ret < 0 || ret == 3) {
		change_state(STATE_DISCONNECT);
	}
	return ret;
}

static int check_connected_error(void)
{
	int ret;

	ret = polling_error();
	if (ret == 0)
		goto end;
	{
		ret = utility_msgdialog(ret);
		if (ret < 0) {
			printf("utility_msgdialog() failed. ret = 0x%x\n", ret);
			change_state(STATE_DISCONNECT);
		} else {
			change_state(STATE_ERROR_DIALOG);
		}
	}
end:
	return ret;
}

/* near miss (diff 3): the error path's `poll_ret < 0 ? poll_ret : ret` computes the movz into a
   temporary instead of the argument register (tmp/wipeout/ccc_nearmiss.c and its variants) */
INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", check_connect_completed);

static int check_error_dialog_closed(void)
{
	int done_flag = 0;
	int ret;

	ret = utility_check_msgdialog_completed(&done_flag);
	if (done_flag != 0 || ret < 0) {
		change_state(STATE_DISCONNECT);
	}
	return 0;
}

int net_init(void)
{
	int ret;

	ret = sceNetInit(0x30000, 0x20, 0x1000, 0x20, 0x1000);
	if (ret < 0) {
		printf("sceNetInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceNetAdhocInit();
	if (ret < 0) {
		printf("sceNetAdhocInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	if (_asinfo.state != STATE_CONNECT_GAMESHARING)
		ret = sceNetAdhocctlInit(0x2000, 0x30, &adhoc_id);
	else
		ret = sceNetAdhocctlInit(0x2000, 0x30, &gamesharing_id);
	if (ret < 0) {
		printf("sceNetAdhocctlInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	clear_evf();
	ret = sceNetAdhocctlAddHandler(adhocctl_handler, NULL);
	if (ret < 0) {
		printf("sceNetAdhocctlAddHandler() failed. ret = 0x%x\n", ret);
		goto error;
	}
	handlerId = ret;
	if (_asinfo.mode == 0) {
		ret = sceNetAdhocMatchingInit(0x20000);
		if (ret < 0) {
			printf("sceNetAdhocMatchingInit() failed. ret = 0x%x\n", ret);
			goto error;
		}
	}
	return 0;

error:
	net_term();
	return -1;
}

int send_position(OBJECT *obj)
{
	int ret;
	struct SceNetEtherAddr broadcast;
	char buf[PAYLOAD_MOVE_LEN];

	memset(broadcast.data, 0xff, SCE_NET_ETHER_ADDR_LEN);

	*buf = PAYLOAD_MOVE_TYPE;
	memcpy(&buf[1], &obj->x, sizeof(int));
	memcpy(&buf[5], &obj->y, sizeof(int));
	memcpy(&buf[9], &obj->c, sizeof(int));
	memcpy(&buf[13], &obj->comp, sizeof(int));
	memcpy(&buf[17], &obj->vtx_x, sizeof(float));
	memcpy(&buf[21], &obj->vtx_y, sizeof(float));

	ret = sceNetAdhocPdpSend(
			socket_id,
			&broadcast,
			PORT,
			buf,
			PAYLOAD_MOVE_LEN,
			0,
			SCE_NET_ADHOC_F_NONBLOCK);

	if (ret == SCE_ERROR_NET_ADHOC_WOULD_BLOCK)
		ret = SCE_OK;

	return ret;
}

int recv_allpacket(OBJECT *obj)
{
	int i, repeat_i, ret;
	struct SceNetEtherAddr saddr;
	struct SceNetAdhocPdpStat stat;
	u_int16 sport;
	int buflen;
	char buf[RXBUFLEN];
	int repeat = 0;
	int stat_buflen;

	obj[0].last_v++;
	stat_buflen = sizeof(struct SceNetAdhocPdpStat);
	ret = sceNetAdhocGetPdpStat(&stat_buflen, &stat);
	if (ret < 0) {
		printf("sceNetAdhocGetPdpStat() failed. ret = 0x%x\n", ret);
		return ret;
	}
	if (stat_buflen == 0 || stat.id != socket_id) {
		return 0;
	}

	repeat = stat.rcv_sb_cc / PAYLOAD_MOVE_LEN;
	for (repeat_i=0; repeat_i<repeat; repeat_i++) {
		buflen = RXBUFLEN;
		ret = sceNetAdhocPdpRecv(
				socket_id,
				&saddr,
				&sport,
				buf,
				&buflen,
				0,
				SCE_NET_ADHOC_F_NONBLOCK);

		if (ret == SCE_ERROR_NET_ADHOC_WOULD_BLOCK) {
			ret = SCE_OK;
			break;
		}
		if (memcmp(&local_addr, &saddr, SCE_NET_ETHER_ADDR_LEN) == 0)
			continue;
		if (sport != PORT)
			continue;
		if (buflen == PAYLOAD_MOVE_LEN && buf[0] == PAYLOAD_MOVE_TYPE) {
			for (i=1; i<MAX_OBJ; i++) {
				if (obj[i].detect == 0 ||
					(obj[i].detect==1 &&
					memcmp(&obj[i].addr.data, &saddr, SCE_NET_ETHER_ADDR_LEN) == 0)) {
					memcpy(&obj[i].x, &buf[1], sizeof(int));
					memcpy(&obj[i].y, &buf[5], sizeof(int));
					memcpy(&obj[i].c, &buf[9], sizeof(int));
					memcpy(&obj[i].comp, &buf[13], sizeof(int));
					memcpy(&obj[i].vtx_x, &buf[17], sizeof(float));
					memcpy(&obj[i].vtx_y, &buf[21], sizeof(float));
					if (obj[i].detect == 0) {
						obj[i].addr = saddr;
						sceNetAdhocctlGetNameByAddr(&saddr, &obj[i].nickname);
					}
					obj[i].last_v = obj[0].last_v;
					obj[i].detect = 1;
					break;
				}
			}
		}
	}

	for (i=1; i<MAX_OBJ; i++) {
		if ((obj[0].last_v - obj[i].last_v) > 60) {
			obj[i].high = 2.0f;
			obj[i].vtx_x = 0.0f;
			obj[i].vtx_y = 0.0f;
			obj[i].last_v = 0;
			obj[i].detect = 0;
		}
	}

	return ret;
}

int net_stop_disconnect(void)
{
	int ret;

	clear_evf();
	ret = sceNetAdhocctlDisconnect();
	if (ret < 0) {
		printf("sceNetAdhocctlDisconnect() failed. ret = 0x%x\n", ret);
		return ret;
	}
	wait_disconnect();
	return 0;
}

void net_term(void)
{
	int ret;

	if (handlerId > 0) {
		ret = sceNetAdhocctlDelHandler(handlerId);
		if (ret < 0) {
			printf("sceNetAdhocctlDelHandler() failed. ret = 0x%x\n", ret);
		} else {
			handlerId = -1;
		}
	}
	ret = sceNetAdhocctlTerm();
	if (ret < 0) {
		printf("sceNetAdhocctlTerm() failed. ret = 0x%x\n", ret);
	}
	ret = sceNetAdhocTerm();
	if (ret < 0) {
		printf("sceNetAdhocTerm() failed. ret = 0x%x\n", ret);
	}
	ret = sceNetTerm();
	if (ret < 0) {
		printf("sceNetTerm() failed. ret = 0x%x\n", ret);
	}
}

int net_update(void)
{
	switch (_asinfo.state) {
	case STATE_START:
		break;
	case STATE_CONNECT_GAMESHARING:
		net_connect();
		break;
	case STATE_CONNECTING_GAMESHARING:
		check_connect_completed();
		break;
	case STATE_GAMESHARING_START:
		gamesharing_start();
		break;
	case STATE_GAMESHARING_RUNNING:
		check_gamesharing_completed();
		break;
	case STATE_DISCONNECT_GAMESHARING:
		net_disconnect();
		break;
	case STATE_CONNECT:
		net_connect();
		break;
	case STATE_CONNECTING:
		check_connect_completed();
		break;
	case STATE_CONNECTED:
		check_connected_error();
		send_recv_game_data();
		break;
	case STATE_DISCONNECT:
		net_disconnect();
		break;
	case STATE_ERROR_DIALOG:
		check_error_dialog_closed();
		break;
	default:
		break;
	}
	return 0;
}

/* labels the asm of check_connect_completed uses */
__asm__(".globl D_00017150\nD_00017150 = 0x00017150");
