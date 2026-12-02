/* cflags: -O2 -fno-merge-constants */
/* STAND-IN: the flag only puts the float constants before the strings; the original links
   .rodata.cst4 in first-use order (needs `@gss/BOOT 1.9.2.internal objorder` in
   config/compilers.txt, as UCJS90007 has for 1.8.4.internal) */
#include "common.h"

/* declarations recovered from DWARF */
struct SceNetMallocStat;
struct SceNetMallocStat { /* size 0xc */
    int poolsize;
    int maxsize;
    int freesize;
};
struct server_ctx;
enum SceNetAdhocDistributeServerState {
    SCE_NET_ADHOC_DISTRIBUTE_SERVER_STATE_INIT = 0,
    SCE_NET_ADHOC_DISTRIBUTE_SERVER_STATE_WAIT_FOR_REQUEST = 1,
};
struct request_message;
typedef struct SceKernelMsgPacket SceKernelMsgPacket;
struct SceKernelMsgPacket;
typedef unsigned char SceUChar;
struct SceKernelMsgPacket { /* size 0x8 */
    struct SceKernelMsgPacket *next;
    SceUChar msgPriority;
    SceUChar dummy[3];
};
struct SceNetEtherAddr;
typedef unsigned char SceUChar8;
struct SceNetEtherAddr { /* size 0x6 */
    SceUChar8 data[6];
};
struct request_message { /* size 0x14 */
    SceKernelMsgPacket msgpkt;
    struct SceNetEtherAddr peer;
    int flag;
};
struct server_ctx { /* size 0x10c */
    enum SceNetAdhocDistributeServerState state;
    int thread_num;
    int nickname_len;
    int hello_optlen;
    void *hello_opt;
    int datasize;
    void *databuf;
    int matching_id;
    int mbxid;
    int workertid[8];
    int workersid[8];
    struct request_message reqmsg[8];
    unsigned int success;
    unsigned int fail;
};
struct worker_ctx;
enum SceNetAdhocDistributeWorkerState {
    SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_DEAD = 0,
    SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_READY = 1,
    SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_BUSY = 2,
};
struct log_info;
struct ScePspDateTime;
struct ScePspDateTime { /* size 0x10 */
    short unsigned int year;
    short unsigned int month;
    short unsigned int day;
    short unsigned int hour;
    short unsigned int minute;
    short unsigned int second;
    unsigned int microsecond;
};
struct log_info { /* size 0x24 */
    struct ScePspDateTime start;
    struct ScePspDateTime finish;
    int error_code;
};
struct worker_ctx { /* size 0x34 */
    enum SceNetAdhocDistributeWorkerState state;
    struct SceNetEtherAddr peer;
    unsigned int transferred;
    struct log_info log_info;
};
struct _info;
enum connect_state {
    STATE_FIRST_INIT = 0,
    STATE_TOP = 1,
    STATE_CONFIG = 2,
    STATE_LOAD_LOGFILE = 3,
    STATE_LOAD_BOOT_BINARY = 4,
    STATE_LOADING = 5,
    STATE_NETINIT = 6,
    STATE_NETTERM = 7,
    STATE_CONNECT = 8,
    STATE_CONNECTING = 9,
    STATE_CONNECTED = 10,
    STATE_MPEG_START = 11,
    STATE_MPEG_INITIALIZING = 12,
    STATE_MPEG_PLAY_START = 13,
    STATE_MOVIE_SCENE = 14,
    STATE_STATUS_SCENE = 15,
    STATE_DISCONNECT = 16,
    STATE_DISCONNECTING = 17,
    STATE_DISPLAY_LOG_MS = 18,
    STATE_DISPLAY_LOG_NEXT = 19,
    STATE_DISPLAY_LOG_PREV = 20,
    STATE_DISPLAY_LOG = 21,
    STATE_ERROR_DIALOG_NET = 22,
    STATE_ERROR_DIALOG_FILEIO = 23,
    STATE_ERROR_DIALOG_MPEG_FILEIO = 24,
    STATE_OSK = 25,
    STATE_BINLIST = 26,
    STATE_MPEGLIST = 27,
    STATE_DISPLAY_PARAMSFO_TOP = 28,
    STATE_DISPLAY_PARAMSFO_BINLIST = 29,
    STATE_DISPLAY_PARAMSFO_CONNECTED = 30,
};
struct SceNetAdhocctlParameter;
struct SceNetAdhocctlGroupName;
typedef char SceChar8;
struct SceNetAdhocctlGroupName { /* size 0x8 */
    SceChar8 data[8];
};
struct SceNetAdhocctlNickname;
struct SceNetAdhocctlNickname { /* size 0x80 */
    SceChar8 data[128];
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
struct _info { /* size 0x58c */
    struct SceNetEtherAddr local_addr;
    enum connect_state prev_state;
    enum connect_state state;
    int blink_counter;
    int error_code;
    int actual_err_code;
    int actual_err_code_thr;
    int v_cursor_pos;
    int binlist_v_cursor_pos;
    int binlist_top_entry;
    int binlist_entry_num;
    int mpeglist_v_cursor_pos;
    int mpeglist_top_entry;
    int mpeglist_entry_num;
    char bin_filename[256];
    char movie_filename[1][256];
    char log_filename[256];
    int thread_num;
    unsigned int paramsfo_len;
    void *paramsfo;
    unsigned int datasize;
    void *databuf;
    struct SceNetAdhocctlParameter ibss_param;
    int peer_num;
    char paramsfo_filename[256];
    char paramsfo_title[128];
    unsigned int paramsfo_title_len;
    char paramsfo_discid[16];
    unsigned int paramsfo_discid_len;
    int paramsfo_parental;
    int lang;
    int ctrl_assign;
};

extern struct _info _info;
extern char *state_str[3];

static int set_poolstat_color(struct SceNetMallocStat *poolstat);
void draw_distribute(void);


static int set_poolstat_color(struct SceNetMallocStat *poolstat)
{
	float ratio = (float)poolstat->freesize / (float)poolstat->poolsize;

	if (ratio > 0.1f)
		return 0xFFFFFF;
	if (ratio > 0.05f)
		return 0xFFFF;
	return 0xFF;
}

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/draw_distribute", D_0002DED0);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/draw_distribute", D_0002DED8);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/draw_distribute", D_0002DEE0);

int snprintf(char *buf, unsigned int size, const char *fmt, ...);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
int sceNetGetMallocStat(struct SceNetMallocStat *stat);
int sceNetAdhocMatchingGetPoolStat(struct SceNetMallocStat *poolstat);
int sceNetAdhocDistributeGetPoolStat(struct SceNetMallocStat *poolstat);
struct server_ctx *_sce_pspnet_adhoc_distribute_get_server_ctx(void);
struct worker_ctx *_sce_pspnet_adhoc_distribute_get_worker_ctx(int id);
char *sceNetEtherNtostr(const struct SceNetEtherAddr *n, char *a);
unsigned int strlen(const char *s);
char *strcat(char *dst, const char *src);
void draw_distribute(void)
{
	char mess_buff[128];
	char ether_str[18];
	int x;
	int y;
	int i;
	int j;
	int color;
	int percent;
	struct server_ctx *sctx;
	struct worker_ctx *wctx;
	struct SceNetMallocStat poolstat;

	snprintf(mess_buff, sizeof(mess_buff), "[Network Status]");
	sceGuDebugPrint(49, 31, 0xFFFFFF, mess_buff);

	snprintf(mess_buff, sizeof(mess_buff), "CH: %d, BSSID: %02x:%02x:%02x:%02x:%02x:%02x, Peer #: %d",
		 _info.ibss_param.channel,
		 _info.ibss_param.bssid.data[0], _info.ibss_param.bssid.data[1], _info.ibss_param.bssid.data[2],
		 _info.ibss_param.bssid.data[3], _info.ibss_param.bssid.data[4], _info.ibss_param.bssid.data[5],
		 _info.peer_num);
	sceGuDebugPrint(57, 41, 0xFFFFFF, mess_buff);

	snprintf(mess_buff, sizeof(mess_buff), "[Server Statistics]");
	sceGuDebugPrint(49, 61, 0xFFFFFF, mess_buff);

	snprintf(mess_buff, sizeof(mess_buff), "Game Data File: %s  (%u bytes)", _info.bin_filename, _info.datasize);
	sceGuDebugPrint(57, 71, 0xFFFFFF, mess_buff);

	sceNetGetMallocStat(&poolstat);
	snprintf(mess_buff, sizeof(mess_buff), "PSPNET Pool:     %6d / %6d", poolstat.poolsize - poolstat.freesize, poolstat.poolsize);
	color = set_poolstat_color(&poolstat);
	sceGuDebugPrint(57, 81, color, mess_buff);

	sceNetAdhocMatchingGetPoolStat(&poolstat);
	snprintf(mess_buff, sizeof(mess_buff), "Matching Pool:   %6d / %6d", poolstat.poolsize - poolstat.freesize, poolstat.poolsize);
	color = set_poolstat_color(&poolstat);
	sceGuDebugPrint(57, 91, color, mess_buff);

	sceNetAdhocDistributeGetPoolStat(&poolstat);
	snprintf(mess_buff, sizeof(mess_buff), "Distribute Pool: %6d / %6d", poolstat.poolsize - poolstat.freesize, poolstat.poolsize);
	color = set_poolstat_color(&poolstat);
	sceGuDebugPrint(57, 101, color, mess_buff);

	sctx = _sce_pspnet_adhoc_distribute_get_server_ctx();
	snprintf(mess_buff, sizeof(mess_buff), "Success: %u", sctx->success);
	sceGuDebugPrint(57, 111, 0xFF00, mess_buff);

	x = 57 + strlen(mess_buff) * 8 + 16;
	sctx = _sce_pspnet_adhoc_distribute_get_server_ctx();
	snprintf(mess_buff, sizeof(mess_buff), "Fail: %u", sctx->fail);
	sceGuDebugPrint(x, 111, 0xFF, mess_buff);

	y = 131;
	snprintf(mess_buff, sizeof(mess_buff), "[Worker Thread Status]");
	sceGuDebugPrint(49, y, 0xFFFFFF, mess_buff);

	for (i = 0; i < 8; i++) {
		wctx = _sce_pspnet_adhoc_distribute_get_worker_ctx(i);
		if (wctx->state == SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_DEAD)
			continue;
		y += 10;
		if (wctx->state == SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_READY) {
			snprintf(mess_buff, sizeof(mess_buff), "(%d) %s --:--:--:--:--:--", i + 1, state_str[SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_READY]);
			color = 0xFFFFFF;
		} else if (wctx->state == SCE_NET_ADHOC_DISTRIBUTE_WORKER_STATE_BUSY) {
			sceNetEtherNtostr(&wctx->peer, ether_str);
			percent = wctx->transferred * 100 / sctx->datasize;
			snprintf(mess_buff, sizeof(mess_buff), "(%d) %s %s (%2d%%) ", i + 1, state_str[wctx->state], ether_str, percent);
			for (j = 0; j < percent / 10 + 1; j++)
				strcat(mess_buff, "+");
			color = 0xFFFF;
		}
		sceGuDebugPrint(57, y, color, mess_buff);
	}
}
