/* cflags: -O2 -fno-merge-constants */
/* STAND-IN: the flag only puts the float constants before the strings; the original links
   .rodata.cst4 in first-use order (needs `@gss/BOOT 1.9.2.internal objorder` in
   config/compilers.txt, as UCJS90007 has for 1.8.4.internal) */
#include "common.h"

/* declarations recovered from DWARF */
typedef unsigned int size_t;
typedef struct SceFont_t_fontStyleInfo SceFont_t_fontStyleInfo;
struct SceFont_t_fontStyleInfo;
typedef float SceFont_t_f32;
typedef short unsigned int SceFont_t_u16;
typedef unsigned char SceFont_t_u8;
typedef long unsigned int SceFont_t_u32;
struct SceFont_t_fontStyleInfo { /* size 0xa8 */
    SceFont_t_f32 hSize;
    SceFont_t_f32 vSize;
    SceFont_t_f32 hResolution;
    SceFont_t_f32 vResolution;
    SceFont_t_f32 weight;
    SceFont_t_u16 familyCode;
    SceFont_t_u16 style;
    SceFont_t_u16 subStyle;
    SceFont_t_u16 languageCode;
    SceFont_t_u16 regionCode;
    SceFont_t_u16 countryCode;
    SceFont_t_u8 fontName[64];
    SceFont_t_u8 fileName[64];
    SceFont_t_u32 extraAttributes;
    SceFont_t_u32 expireDate;
};
struct _anon1;
struct _anon1 { /* size 0xa */
    short unsigned int u;
    short unsigned int v;
    short int vx;
    short int vy;
    short int vz;
};
typedef struct _anon1 SceGeVertexT16V16_UV_NORMAL;
typedef void *__gnuc_va_list;
typedef __gnuc_va_list va_list;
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
typedef int SceUID;
struct _info;
struct SceNetEtherAddr;
typedef unsigned char SceUChar8;
struct SceNetEtherAddr { /* size 0x6 */
    SceUChar8 data[6];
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
struct _fade_info;
enum fade_type {
    FADE_IN = 0,
    FADE_IDLE = 1,
    FADE_OUT = 2,
};
typedef int int32;
typedef unsigned int u_int32;
typedef long long unsigned int SceUInt64;
struct _fade_info { /* size 0x18 */
    enum fade_type fade_type;
    int32 alpha;
    u_int32 color;
    SceUInt64 time_to_change;
};
struct TextureImageTable;
struct TextureImageTable { /* size 0xc */
    int width64;
    int height64;
    int *buffer;
};
typedef SceFont_t_u16 SceFont_t_charCode;
struct _scemoduleinfo;
struct _scemoduleinfo { /* size 0x34 */
    short unsigned int modattribute;
    unsigned char modversion[2];
    char modname[27];
    char terminal;
    void *gp_value;
    const void *ent_top;
    const void *ent_end;
    const void *stub_top;
    const void *stub_end;
};
typedef struct ScePspFMatrix4 ScePspFMatrix4;
struct ScePspFMatrix4;
typedef struct ScePspFVector4 ScePspFVector4;
struct ScePspFVector4;
struct ScePspFVector4 { /* size 0x10 */
    float x;
    float y;
    float z;
    float w;
};
struct ScePspFMatrix4 { /* size 0x40 */
    ScePspFVector4 x;
    ScePspFVector4 y;
    ScePspFVector4 z;
    ScePspFVector4 w;
};
struct _mpeg_info;
typedef struct SceMpeg SceMpeg;
struct SceMpeg;
struct SceMpeg { /* size 0x4 */
    void *sys;
};
typedef struct SceMpegRingbuffer SceMpegRingbuffer;
struct SceMpegRingbuffer;
typedef int SceInt32;
typedef SceInt32 (*SceMpegRBCallback)(void *, SceInt32, void *);
struct SceMpegRingbuffer { /* size 0x2c */
    SceInt32 m_iBufsize;
    SceInt32 m_iRpos;
    SceInt32 m_iWpos;
    SceInt32 m_iInlen;
    SceInt32 m_iTypeSize;
    void *m_pBuf;
    SceMpegRBCallback callback;
    void *m_CallbackData;
    void *pPack;
    SceInt32 iSemaRB;
    void *mp;
};
typedef struct SceMpegStream SceMpegStream;
struct SceMpegStream;
typedef unsigned int SceUInt32;
typedef SceUInt32 SceMpegStreamId;
typedef short int SceShort16;
struct SceMpegStream { /* size 0x40 */
    SceMpegStreamId qStreamId;
    SceMpegStreamId qStreamIdMask;
    void *m_pRAPICtrlStream;
    SceUChar8 *m_pRAPI;
    SceInt32 m_iAuNum;
    SceInt32 m_iPesPacketForwardSize;
    SceInt32 m_iPesPacketForwardFlag;
    SceShort16 m_iPesPacketAULocator;
    SceShort16 reserved;
    SceInt32 m_iPesPacketNum;
    SceInt32 m_iAuSize;
    SceInt32 m_iBoundarySize;
    SceInt32 m_iAuSizeOfProceed;
    SceUInt32 m_iGetAuMode;
    SceInt32 m_iPayloadHeaderRemainderFlag;
    SceInt32 m_iPayloadHeaderRemainderSize;
    SceChar8 m_cPayloadHeaderBuf[4];
};
typedef struct SceMpegAu SceMpegAu;
struct SceMpegAu;
typedef struct SceMpegTimeStamp SceMpegTimeStamp;
struct SceMpegTimeStamp;
struct SceMpegTimeStamp { /* size 0x8 */
    SceUInt32 MSB_ts;
    SceUInt32 ts;
};
struct SceMpegAu { /* size 0x18 */
    SceMpegTimeStamp pts;
    SceMpegTimeStamp dts;
    SceUChar8 *pEsBuf;
    SceInt32 iEsSize;
};
struct _anon2;
struct _anon2 { /* size 0x10 */
    SceUID fd;
    SceChar8 assignName[10];
};
typedef struct _anon2 StrFile;
typedef struct t_displayBuffer t_displayBuffer;
struct t_displayBuffer;
typedef struct t_conditionCtrl t_conditionCtrl;
struct t_conditionCtrl;
struct t_conditionCtrl { /* size 0x8 */
    SceUID controlFlag;
    SceUID waitFlag;
};
struct t_displayBuffer { /* size 0x2c */
    SceUID lockSema;
    SceUID delayFlag;
    SceInt32 statusFlag;
    SceChar8 **buf;
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceInt32 displayMode;
    t_conditionCtrl *pCtrl;
};
typedef struct t_ringBuffer t_ringBuffer;
struct t_ringBuffer;
struct t_ringBuffer { /* size 0x10 */
    SceInt32 dataLen;
    SceInt32 statusFlag;
    SceMpegRingbuffer *pRingbuf;
    t_conditionCtrl *pCtrl;
};
typedef struct t_soundBuffer t_soundBuffer;
struct t_soundBuffer;
struct t_soundBuffer { /* size 0x2c */
    SceUID lockSema;
    SceChar8 **buf;
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceInt32 bufSize;
    SceInt32 statusFlag;
    t_conditionCtrl *pCtrl;
    SceUInt32 soundLatestPts;
};
typedef struct t_avSyncControl t_avSyncControl;
struct t_avSyncControl;
typedef struct t_avSync_Video t_avSync_Video;
struct t_avSync_Video;
struct t_avSync_Video { /* size 0x18 */
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceUInt32 videoLatestPts;
};
struct t_avSyncControl { /* size 0x20 */
    t_displayBuffer *pDisp;
    t_soundBuffer *pSound;
    t_avSync_Video video;
};
typedef struct t_mpegStreamData t_mpegStreamData;
struct t_mpegStreamData;
struct t_mpegStreamData { /* size 0x10 */
    SceMpegStream *pAvcStream;
    SceMpegAu *pAvcAu;
    SceMpegStream *pAtracStream;
    SceMpegAu *pAtracAu;
};
typedef SceUChar8 *SceMpegHandle;
struct _mpeg_info { /* size 0x1bc */
    SceMpeg mpeg;
    SceMpegRingbuffer ringbuf;
    SceMpegStream *pStream[2];
    SceMpegAu avcAu;
    SceMpegAu atracAu;
    SceChar8 filename[256];
    StrFile strFile;
    SceInt32 bufferSize;
    SceInt32 workSize;
    SceInt32 fileSize;
    SceInt32 audioEsSize;
    SceInt32 audioOutSize;
    SceInt32 streamOffset;
    t_displayBuffer *pDisp;
    t_ringBuffer *pRing;
    t_soundBuffer *pSound;
    t_avSyncControl *pAvSync;
    t_conditionCtrl *pCtrl;
    t_mpegStreamData *pStreamData;
    SceMpegHandle avcEsBuf;
    SceChar8 *pPSPStream;
    SceChar8 *pWorkBuf;
    SceChar8 *pAudioBuf;
    SceInt32 evf_id;
};

extern struct _info _info;
extern struct _fade_info _fade_info;
extern struct TextureImageTable DialogTextureImageTable[16];
extern short unsigned int clut_dialog[16];
extern SceFont_t_charCode enString_GameSharingServerDisc[26];
extern SceFont_t_charCode jpString_DistributeTitle[8];
extern SceFont_t_charCode enString_DistributeTitle[18];
extern SceFont_t_charCode *aString[2][6];
extern int _gp[];
extern const int __begin_of_section_lib_ent[1];
extern const int __end_of_section_lib_ent[1];
extern const int __begin_of_section_lib_stub[1];
extern const int __end_of_section_lib_stub[1];
extern const struct _scemoduleinfo __psp_moduleinfo;
extern int sce_newlib_heap_kb_size;
extern char disp_list[327680];
extern ScePspFMatrix4 matrix_stack[48];
extern int disp_line_color;
extern char disp_line[80];
extern struct _mpeg_info _mpeg_info;

static void gu_init(void);
static int font_init(void);
static void fade_init(void);
static int sysparam_init(void);
static int ms_data_init(void);
static int sceMScmIsMediumInserted(void);
static void draw_headline(void);
static void draw_top(void);
static void draw_title_mini(void);
static void draw_config(void);
static void draw_bottomline(void);
static void draw_frame(void);
static void check_osk_completed(void);
static void update(void);
void disp_printf(int color, const char *fmt, ...);
void change_state(enum connect_state state, int error_code);
static void CBInit(void);
int main(int argc, char **argv);

/* SDK functions (tools/sdk_protos.h) */
int sceDisplayWaitVblankStartCB(void);
void sceKernelExitGame(void);
void *memalign(unsigned int align, unsigned int size);
void free(void *p);


void *malloc64(unsigned int size) {
    return memalign(0x40U, ((unsigned int) (size + 0x3F) >> 6) << 6);
}

void free64(void *addr) {
    free(addr);
}

int sceIoDevctl(const char *dev, unsigned int cmd, void *indata, int inlen, void *outdata, int outlen);
static __inline__ int sceMScmIsMediumInserted(void)
{
	int status;
	int ret;

	ret = sceIoDevctl("mscmhc0:", 0x02025806, NULL, 0, &status, 4);
	if (ret < 0)
		return ret;
	return status == 1;
}

void sceGuInit(void);
void sceGuStart(int type, void *list, int size);
int sceGuFinish(void);
int sceGuSync(int mode, int what);
int sceGuDisplay(int state);
void sceGuDrawBuffer(int psm, void *fbp, int frame_width);
void sceGuDispBuffer(int width, int height, void *dbp, int frame_width);
void sceGuDepthBuffer(void *zbp, int frame_width);
void sceGuOffset(unsigned int x, unsigned int y);
void sceGuScissor(int x, int y, int w, int h);
void sceGuClearColor(unsigned int color);
void sceGuClearDepth(unsigned int depth);
void sceGuClearStencil(unsigned int stencil);
void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix);
void sceGumSetMatrixStack(void *stack, int proj, int view, int model, int texture);
int sceDisplayWaitVblankStart(void);
void *malloc(unsigned int size);
void *malloc(unsigned int size);
void free(void *p);
static void gu_init(void)
{
	sceGuInit();
	sceGuStart(0, disp_list, 0x50000);
	sceGuDrawBuffer(3, (void *)0, 512);
	sceGuDispBuffer(480, 272, (void *)0x88000, 512);
	sceGuDepthBuffer((void *)0x110000, 512);
	sceGuOffset(2048 - 480 / 2, 2048 - 272 / 2);
	sceGuScissor(0, 0, 480, 272);
	sceGuEnable(2);
	sceGuBlendFunc(0, 2, 3, 0, 0);
	sceGuEnable(4);
	sceGuTexFunc(0, 1);
	sceGuTexFilter(7, 0);
	sceGuTexWrap(0, 0);
	sceGuClearColor(0);
	sceGuClearDepth(0);
	sceGuClearStencil(0);
	sceGumSetMatrixStack(matrix_stack, 8, 8, 32, 0);
	sceGuFinish();
	sceGuSync(0, 0);
	sceDisplayWaitVblankStart();
	sceGimPictureSetMemoryManager(malloc, free);
	sceGimPictureSetMemoryManager2(malloc64, free64);
	sceGuDisplay(1);
}

void *memset(void *s, int c, unsigned int n);
void init_pss_text_texture(void);
void myMakeTextTexture(SceFont_t_charCode *pString, struct TextureImageTable *pTextureImage, SceFont_t_fontStyleInfo *fstyle);
static int font_init(void)
{
	SceFont_t_fontStyleInfo fstyle;

	init_pss_text_texture();
	memset(&fstyle, 0, sizeof(fstyle));
	fstyle.hSize = 20.0f;
	fstyle.languageCode = 2;
	fstyle.familyCode = 1;
	fstyle.style = 5;
	myMakeTextTexture(aString[0][_info.lang], &DialogTextureImageTable[0], &fstyle);
	memset(&fstyle, 0, sizeof(fstyle));
	fstyle.hSize = 5.0f;
	fstyle.languageCode = 2;
	fstyle.familyCode = 1;
	fstyle.style = 5;
	myMakeTextTexture(aString[0][_info.lang], &DialogTextureImageTable[1], &fstyle);
	return 0;
}

static void fade_init(void)
{
	_fade_info.fade_type = 0;
	_fade_info.time_to_change = 0;
	_fade_info.color = 0;
	_fade_info.alpha = 0;
}

int sceUtilityGetSystemParamInt(int id, int *value);
static int sysparam_init(void)
{
	if (sceUtilityGetSystemParamInt(8, &_info.lang) >= 0) {
		if (_info.lang >= 6)
			_info.lang = 1;
		sceUtilityGetSystemParamInt(9, &_info.ctrl_assign);
	}
}

static int ms_data_init(void)
{
	int ret = 0;

	if (sceMScmIsMediumInserted() == 0) {
		ret = utility_msgdialog_fileio(0x80410C8A);
		if (ret >= 0)
			change_state(0x17, 0);
	} else {
		binlist_init();
		mpeglist_init();
		change_state(1, 0);
	}
	return ret;
}

void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
unsigned int strlen(const char *s);
int snprintf(char *buf, unsigned int size, const char *fmt, ...);
unsigned int strlen(const char *s);
static void draw_headline(void)
{
	char buf[128];

	snprintf(buf, sizeof(buf), "****** Game Sharing Server Disc ver.%d.%02d (C)2006 SCEI *****", 2, 0);
	sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 11, 0xFFFFFF, buf);
}

void sceGuEnable(int state);
void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void sceGuTexFilter(int min, int mag);
void sceGuTexFunc(int tfx, int tcc);
void sceGuTexWrap(int u, int v);
void sceGuClutMode(unsigned int cpsm, unsigned int shift, unsigned int mask, unsigned int a3);
void sceGuClutLoad(int num_blocks, const void *cbp);
void begin_scene(void);
void process_fade(void);
void SpriteScale(int x, int y);
void DrawSprite(int x, int y, int w, int h, int u, int v, SceGeVertexT16V16_UV_NORMAL *model);
extern SceGeVertexT16V16_UV_NORMAL D_00031AC0[];
static void draw_top(void)
{
	begin_scene();
	process_fade();
	sceGuEnable(9);
	sceGuTexWrap(0, 0);
	sceGuTexFilter(0, 0);
	sceGuTexFunc(0, 1);
	sceGuTexMode(4, 0, 0, 0);
	sceGuClutMode(2, 0, 0xFF, 0);
	sceGuClutLoad(1, clut_dialog);
	sceGuTexImage(0, 512, 64, 512, DialogTextureImageTable[0].buffer);
	SpriteScale(1, 1);
	DrawSprite(0x65, 0x79, 0x200, 0x40, 0, 0, D_00031AC0);
}

void sceGuDisable(int state);
void sceGuDisable(int state);
void DrawTitleLine(void);
extern SceGeVertexT16V16_UV_NORMAL D_00031AE8[];
static void draw_title_mini(void)
{
	begin_scene();
	process_fade();
	sceGuEnable(9);
	sceGuTexWrap(0, 0);
	sceGuTexFilter(0, 0);
	sceGuTexFunc(0, 1);
	sceGuTexMode(4, 0, 0, 0);
	sceGuClutMode(2, 0, 0xFF, 0);
	sceGuClutLoad(1, clut_dialog);
	sceGuTexImage(0, 512, 64, 512, DialogTextureImageTable[1].buffer);
	SpriteScale(1, 1);
	if (_info.state == 9)
		DrawSprite(0x10E, 0xFC, 0x200, 0x40, 0, 0, D_00031AE8);
	else
		DrawSprite(6, 4, 0x200, 0x40, 0, 0, D_00031AE8);
	sceGuDisable(9);
	DrawTitleLine();
}

static void draw_config(void)
{
	char buf[128];

	snprintf(buf, sizeof(buf), "Thread # : %d", _info.thread_num);
	if (_info.v_cursor_pos == 0)
		sceGuDebugPrint(0xA9, 0x29, 0xFFFF, buf);
	else
		sceGuDebugPrint(0xA9, 0x29, 0xFFFFFF, buf);
	if (_info.binlist_entry_num > 0)
		snprintf(buf, sizeof(buf), "Game Data : %s", _info.bin_filename);
	else
		snprintf(buf, sizeof(buf), "Game Data : (no file)");
	if (_info.v_cursor_pos == 1)
		sceGuDebugPrint(0xA1, 0x33, 0xFFFF, buf);
	else
		sceGuDebugPrint(0xA1, 0x33, 0xFFFFFF, buf);
	if (_info.mpeglist_entry_num > 0)
		snprintf(buf, sizeof(buf), "Video Data : %s", _info.movie_filename[0]);
	else
		snprintf(buf, sizeof(buf), "Video Data : (no file)");
	if (_info.v_cursor_pos == 2)
		sceGuDebugPrint(0x99, 0x3D, 0xFFFF, buf);
	else
		sceGuDebugPrint(0x99, 0x3D, 0xFFFFFF, buf);
	sceGuDebugPrint((480 - strlen(disp_line) * 8) / 2 + 1, 0x47, disp_line_color, disp_line);
}

static void draw_bottomline(void)
{
	char buf[128];

	switch (_info.state) {
	case 2:
		snprintf(buf, sizeof(buf), "[START]: Start Game Sharing Server");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xE8, 0xFFFFFF, buf);
		memset(buf, 0, sizeof(buf));
		snprintf(buf, sizeof(buf), "t: Show game info   s: Show log");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		break;
	case 15:
		snprintf(buf, sizeof(buf), "[START]: Back to Video   t: Show game info   s: Show log");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		break;
	case 18:
		snprintf(buf, sizeof(buf), "x: Back");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		snprintf(buf, sizeof(buf), "up: Previous Page    down: Next Page");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xFC, 0xFFFFFF, buf);
		break;
	case 21:
		snprintf(buf, sizeof(buf), "x: Back");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		break;
	case 26:
		snprintf(buf, sizeof(buf), "o: Select   x: Cancel   t: Show game info");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		break;
	case 27:
		snprintf(buf, sizeof(buf), "o: Select   x: Cancel");
		sceGuDebugPrint((480 - strlen(buf) * 8) / 2 + 1, 0xF2, 0xFFFFFF, buf);
		break;
	}
}

void sceGuClear(int flags);
void sceGuClear(int flags);
int utility_update_netconf(void);
int utility_update_msgdialog(void);
int utility_update_osk(void);
void draw_distribute(void);
void draw_log(void);
void draw_log_ms(void);
void draw_binlist(void);
void draw_mpeglist(void);
static void draw_frame(void)
{
	if (_info.state == 14)
		return;
	sceGuStart(0, disp_list, sizeof(disp_list));
	switch (_info.state) {
	case 2:
	case 3:
	case 18:
	case 19:
	case 20:
	case 21:
	case 26:
	case 27:
	case 28:
	case 29:
	case 30:
		sceGuClearColor(0xFF000000);
		sceGuClear(7);
		draw_headline();
		break;
	case 5:
		if (_info.prev_state == 3)
			sceGuClearColor(0xFF000000);
		else
			sceGuClearColor(0xFF202020);
		sceGuClear(7);
		break;
	case 15:
		sceGuClearColor(0xFF000000);
		sceGuClear(7);
		break;
	default:
		sceGuClearColor(0xFF202020);
		sceGuClear(7);
		break;
	}
	switch (_info.state) {
	case 1:
		draw_top();
		break;
	case 2:
		draw_config();
		break;
	case 9:
	case 22:
	case 23:
	case 24:
		draw_title_mini();
		break;
	case 15:
		draw_distribute();
		break;
	case 18:
		draw_log_ms();
		break;
	case 21:
		draw_log();
		break;
	case 26:
		draw_binlist();
		break;
	case 27:
		draw_mpeglist();
		break;
	}
	draw_bottomline();
	_info.blink_counter++;
	sceGuFinish();
	sceGuSync(0, 0);
	switch (_info.state) {
	case 9:
		utility_update_netconf();
		break;
	case 22:
	case 23:
	case 24:
	case 28:
	case 29:
	case 30:
		utility_update_msgdialog();
		break;
	case 25:
		utility_update_osk();
		break;
	}
}

static void check_osk_completed(void)
{
	int done = 0;
	int error_code = 0;

	if (utility_check_osk_completed(&done, &error_code) < 0 || done != 0) {
		if (done > 0 && _info.v_cursor_pos == 1)
			utility_get_osk_result(_info.bin_filename, 256);
		change_state(2, 0);
	}
}

static void update_107C(void)
{
	int done = 0;

	switch (_info.state) {
	case 0x19:
		check_osk_completed();
		break;
	case 0x1C:
	case 0x1D:
	case 0x1E:
		utility_check_msgdialog_completed(&done);
		if (done > 0) {
			switch (_info.state) {
			case 0x1C:
				change_state(2, 0);
				break;
			case 0x1D:
				change_state(0x1A, 0);
				break;
			case 0x1E:
				change_state(0xF, 0);
				break;
			}
		}
		break;
	}
	loader_update();
	net_update();
	mpeg_update();
}

int vsprintf(char *buf, const char *fmt, va_list ap);
void disp_printf(int color, const char *fmt, ...)
{
	va_list ap;

	disp_line_color = color;
	__builtin_va_start(ap, fmt);
	vsprintf(disp_line, fmt, ap);
	__builtin_va_end(ap);
}

void *memset(void *s, int c, unsigned int n);
void *memset(void *s, int c, unsigned int n);
void change_state(enum connect_state state, int error_code)
{
	enum connect_state prev = _info.state;

	_info.error_code = error_code;
	_info.prev_state = prev;
	_info.state = state;
	_info.blink_counter = 0;
	switch (prev) {
	case 1:
	case 9:
	case 10:
	case 14:
	case 15:
	case 22:
	case 23:
	case 24:
	case 28:
	case 29:
	case 30:
		fade_init();
		break;
	case 0:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
	case 8:
	case 11:
	case 12:
	case 13:
	case 16:
	case 17:
	case 18:
	case 19:
	case 20:
	case 21:
	case 25:
	case 26:
	case 27:
		break;
	}
	if (_info.prev_state == 2 && _info.state != 2)
		memset(disp_line, 0, sizeof(disp_line));
	if (_info.prev_state == 0x12 && _info.state != 0x12)
		free_log();
}

int ExitFunction(int count, int arg_impose, void *arg_self) {
    mpeg_exit_func();
    sceKernelExitGame();
    return 0;
}

int sceKernelCreateCallback(const char *name, void *func, void *arg);
int sceKernelRegisterExitCallback(int cbid);
extern int D_0008DF4C;
int sceKernelCreateCallback(const char *name, void *func, void *arg);
int sceKernelRegisterExitCallback(int cbid);
static void CBInit(void)
{
	int cbid;

	cbid = sceKernelCreateCallback("exit", ExitFunction, &D_0008DF4C);
	sceKernelRegisterExitCallback(cbid);
}

void wait_vblank(void) {
    sceDisplayWaitVblankStartCB();
}

void sceGuTerm(void);
void *sceGuSwapBuffers(void);
int sceCtrlSetSamplingCycle(int cycle);
int sceCtrlSetSamplingMode(int mode);
unsigned int sceKernelGetSystemTimeLow(void);
void srand(unsigned int seed);
int sceUmdActivate(int mode, const char *drive);
int load_required_modules(void);
unsigned int sceKernelGetSystemTimeLow(void);
void srand(unsigned int seed);
int sceCtrlSetSamplingMode(int mode);
int sceCtrlSetSamplingCycle(int cycle);
int log_init(void);
void pad_read(void);
void *sceGuSwapBuffers(void);
int sceKernelPowerTick(int type);
void sceGuTerm(void);
int main(int argc, char **argv)
{
	if (sceUmdActivate(1, "disc0:") < 0)
		return 1;
	CBInit();
	if (load_required_modules() < 0)
		return 1;
	srand(sceKernelGetSystemTimeLow());
	memset(&_info, 0, sizeof(_info));
	change_state(0, 0);
	_info.thread_num = 1;
	sceCtrlSetSamplingMode(1);
	sceCtrlSetSamplingCycle(0);
	gu_init();
	if (sysparam_init() >= 0) {
		log_init();
		font_init();
		fade_init();
		for (;;) {
			if (_info.state == 0 && ms_data_init() < 0)
				break;
			pad_read();
			draw_frame();
			update_107C();
			wait_vblank();
			if (_info.state != 14)
				sceGuSwapBuffers();
			sceKernelPowerTick(0);
		}
	}
	sceGuTerm();
	sceKernelExitGame();
	return 1;
}
