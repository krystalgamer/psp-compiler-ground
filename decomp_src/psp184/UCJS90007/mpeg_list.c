#include "common.h"

/* declarations recovered from DWARF */
struct SceIoDirent;
typedef struct SceIoStat SceIoStat;
struct SceIoStat;
typedef int SceMode;
typedef long long int SceOff;
typedef struct ScePspDateTime ScePspDateTime;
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
struct SceIoStat { /* size 0x58 */
    SceMode st_mode;
    unsigned int st_attr;
    SceOff st_size;
    ScePspDateTime st_ctime;
    ScePspDateTime st_atime;
    ScePspDateTime st_mtime;
    unsigned int st_private[6];
};
struct SceIoDirent { /* size 0x160 */
    SceIoStat d_stat;
    char d_name[256];
    void *d_private;
    int dummy;
};
struct mpeglist_entry;
struct _anon1;
struct _anon1 { /* size 0x8 */
    struct mpeglist_entry *tqe_next;
    struct mpeglist_entry **tqe_prev;
};
struct mpeglist_entry { /* size 0x110 */
    struct _anon1 link;
    char name[256];
    SceOff size;
};
struct _info;
struct SceNetEtherAddr;
typedef unsigned char SceUChar8;
struct SceNetEtherAddr { /* size 0x6 */
    SceUChar8 data[6];
};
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
struct _anon2;
struct _anon2 { /* size 0x8 */
    struct mpeglist_entry *tqh_first;
    struct mpeglist_entry **tqh_last;
};

extern struct _info _info;
extern struct _anon2 mpeglist_head;

void mpeglist_init(void);
int get_mpeglist(void);
void free_mpeglist(void);
void draw_mpeglist(void);
void set_mpeg_filename(void);
int get_mpeg_filename(char *mpeg_filename);


void mpeglist_init(void)
{
	mpeglist_head.tqh_first = NULL;
	mpeglist_head.tqh_last = &mpeglist_head.tqh_first;
	if (get_mpeglist() > 0) {
		set_mpeg_filename();
		free_mpeglist();
	}
	__builtin_strcpy(_info.movie_filename[0], "GSSVIDEO.PMF");
}

int sceIoDopen(const char *dirname);
int sceIoDread(int fd, struct SceIoDirent *dir);
int sceIoDclose(int fd);
void *memset(void *s, int c, unsigned int n);
unsigned int strlen(const char *s);
int strncasecmp(const char *s1, const char *s2, unsigned int n);
int memcmp(const void *s1, const void *s2, unsigned int n);
char *strcpy(char *dst, const char *src);
void *malloc(unsigned int size);
int get_mpeglist(void)
{
	int ret;
	int fd;
	struct SceIoDirent dirent;
	struct mpeglist_entry *mpeglist;

	_info.mpeglist_v_cursor_pos = 0;
	_info.mpeglist_top_entry = 0;
	_info.mpeglist_entry_num = 0;

	ret = sceIoDopen("ms0:/");
	if (ret < 0)
		return ret;
	fd = ret;

	for (;;) {
		memset(&dirent, 0, sizeof(dirent));
		ret = sceIoDread(fd, &dirent);
		if (ret <= 0)
			break;
		if ((dirent.d_stat.st_mode & 0x1000) || strlen(dirent.d_name) < 5
		    || strncasecmp(&dirent.d_name[strlen(dirent.d_name) - 4], ".pmf", 4) != 0)
			continue;
		mpeglist = malloc(sizeof(*mpeglist));
		if (mpeglist == NULL)
			break;
		memset(mpeglist, 0, sizeof(*mpeglist));
		strcpy(mpeglist->name, dirent.d_name);
		mpeglist->size = dirent.d_stat.st_size;
		mpeglist->link.tqe_next = NULL;
		mpeglist->link.tqe_prev = mpeglist_head.tqh_last;
		*mpeglist_head.tqh_last = mpeglist;
		mpeglist_head.tqh_last = &mpeglist->link.tqe_next;
		if (strlen(_info.movie_filename[0]) == strlen(mpeglist->name)
		    && memcmp(_info.movie_filename[0], mpeglist->name, strlen(mpeglist->name)) == 0) {
			_info.mpeglist_v_cursor_pos = _info.mpeglist_entry_num;
			if (_info.mpeglist_entry_num >= 16)
				_info.mpeglist_top_entry = _info.mpeglist_entry_num - 15;
		}
		_info.mpeglist_entry_num++;
	}
	if (fd >= 0)
		sceIoDclose(fd);
	if (ret < 0)
		free_mpeglist();
	return (ret < 0) ? ret : _info.mpeglist_entry_num;
}



void free(void *p);
void free(void *p);
void free_mpeglist(void)
{
	struct mpeglist_entry *entry;

	while ((entry = mpeglist_head.tqh_first) != NULL) {
		if (entry->link.tqe_next != NULL)
			entry->link.tqe_next->link.tqe_prev = entry->link.tqe_prev;
		else
			mpeglist_head.tqh_last = entry->link.tqe_prev;
		*entry->link.tqe_prev = entry->link.tqe_next;
		free(entry);
	}
	mpeglist_head.tqh_first = NULL;
	mpeglist_head.tqh_last = &mpeglist_head.tqh_first;
}

void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
int snprintf(char *buf, unsigned int size, const char *fmt, ...);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
void draw_mpeglist(void)
{
	char buf[300];
	struct mpeglist_entry *entry;
	int i;
	int y;
	unsigned int color;

	snprintf(buf, sizeof(buf), "[Video Data List] (total: %d files)", _info.mpeglist_entry_num);
	sceGuDebugPrint(0x31, 0x1F, 0xFFFFFF, buf);
	if (_info.mpeglist_top_entry > 0) {
		snprintf(buf, sizeof(buf), "^ (more ...)");
		sceGuDebugPrint(0x31, 0x33, 0xFFFFFF, buf);
	}
	y = 0x3D;
	i = 0;
	for (entry = mpeglist_head.tqh_first; entry != NULL; entry = entry->link.tqe_next, i++) {
		if (i < _info.mpeglist_top_entry)
			continue;
		if (i == _info.mpeglist_top_entry + 16)
			break;
		if (i == _info.mpeglist_v_cursor_pos)
			color = 0xFFFF;
		else
			color = 0xFFFFFF;
		snprintf(buf, sizeof(buf), "%-32s  %8lld", entry->name, entry->size);
		sceGuDebugPrint(0x39, y, color, buf);
		y += 10;
	}
	if (_info.mpeglist_top_entry + 16 < _info.mpeglist_entry_num) {
		snprintf(buf, sizeof(buf), "v (more ...)");
		sceGuDebugPrint(0x31, y, 0xFFFFFF, buf);
	}
}

char *strcpy(char *d, const char *s);
char *strcpy(char *d, const char *s);
void set_mpeg_filename(void)
{
	struct mpeglist_entry *entry;
	int i = 0;

	for (entry = mpeglist_head.tqh_first; entry != NULL; entry = entry->link.tqe_next) {
		if (i == _info.mpeglist_v_cursor_pos) {
			strcpy(_info.movie_filename[0], entry->name);
			break;
		}
		i++;
	}
}

char *strcpy(char *d, const char *s);
int get_mpeg_filename(char *bin_filename)
{
	struct mpeglist_entry *entry;
	int i = 0;

	for (entry = mpeglist_head.tqh_first; entry != NULL; entry = entry->link.tqe_next) {
		if (i == _info.mpeglist_v_cursor_pos) {
			strcpy(bin_filename, entry->name);
			return 0;
		}
		i++;
	}
	return 0x80410C81;
}
