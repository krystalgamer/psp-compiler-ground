/* Sony's adhoc_stick_server sample: main.c (adhoc_stick's stick model drawing, plus the game sharing
   server states and the SERVER ADDR / connection panels) */
/* cflags: -O2 */
#include "common.h"

/* declarations recovered from DWARF (the module's .data/.bss keep the variables) */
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
typedef struct ScePspFVector3 ScePspFVector3;
struct ScePspFVector3;
struct ScePspFVector3 { /* size 0xc */
    float x;
    float y;
    float z;
};
typedef struct ScePspIVector2 ScePspIVector2;
struct ScePspIVector2;
struct ScePspIVector2 { /* size 0x8 */
    int x;
    int y;
};
typedef struct ScePspFMatrix4 ScePspFMatrix4 __attribute__((aligned(16)));
struct ScePspFMatrix4;
typedef struct ScePspFVector4 ScePspFVector4 __attribute__((aligned(16)));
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
struct _anon1;
typedef unsigned int u_int32;
struct _anon1 { /* size 0x10 */
    u_int32 c;
    ScePspFVector3 vtx;
};
typedef struct _anon1 MODEL;
typedef struct SceCtrlData SceCtrlData;
struct SceCtrlData;
struct SceCtrlData { /* size 0x10 */
    unsigned int TimeStamp;
    unsigned int Buttons;
    unsigned char Lx;
    unsigned char Ly;
    unsigned char Rsrv[6];
};
struct _anon2;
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
struct _anon2 { /* size 0xac */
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
typedef struct _anon2 OBJECT;
typedef int SceUID;
struct asinfo;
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
struct _anon3;
struct _anon3 { /* size 0x18 */
    ScePspFVector3 pos;
    ScePspFVector3 rot;
};
typedef struct _anon3 POS;
extern struct asinfo _asinfo;
extern int _gp[];
extern const int __begin_of_section_lib_ent[1];
extern const int __end_of_section_lib_ent[1];
extern const int __begin_of_section_lib_stub[1];
extern const int __end_of_section_lib_stub[1];
extern const struct _scemoduleinfo __psp_moduleinfo;
extern unsigned int __psp_module_sdk_version;
extern int sce_user_main_thread_priority;
extern char disp_list[65536];
extern ScePspFMatrix4 matrix_stack[48];
extern POS world;
extern MODEL model[2500];
extern OBJECT obj[16];
extern int display_param;
static const short param_board[2][3] = {
	{  4,  4, 0},
	{240, 60, 0},
};
static const short peers_board[2][3] = {
	{280,  4, 0},
	{476, 40, 0},
};
extern char *_path;
extern u_int32 cont;

#define MAX_U		50
#define MAX_V		50
#define MAXCONTROL	(MAX_U*MAX_V)
#define MAX_OBJ		16
#define MIN_OBJ_Z	2.0f
#define GRID		3
#define SCEGU_RAD(x)	((x) * 3.14159265f / 180.0f)
#define SCEGU_SCR_WIDTH		480
#define SCEGU_SCR_HEIGHT	272

int printf(const char *fmt, ...);
int puts(const char *s);
int sprintf(char *buf, const char *fmt, ...);
void *memset(void *s, int c, unsigned int n);
void *memcpy(void *d, const void *s, unsigned int n);
char *strncpy(char *d, const char *s, unsigned int n);
void sceGuInit(void);
void sceGuTerm(void);
void sceGuStart(int type, void *list, int size);
int sceGuFinish(void);
int sceGuSync(int mode, int block);
void *sceGuSwapBuffers(void);
int sceGuDisplay(int sw);
void sceGuDrawBuffer(int fpf, void *fbp, int fbw);
void sceGuDispBuffer(int width, int height, void *dbp, int dbw);
void sceGuDepthBuffer(void *zbp, int zbw);
void sceGuOffset(int x, int y);
void sceGuViewport(int x, int y, int width, int height);
void sceGuDepthRange(int znear, int zfar);
void sceGuScissor(int x, int y, int width, int height);
void sceGuEnable(int cap);
void sceGuDepthFunc(int func);
void sceGuShadeModel(int mode);
void sceGuPatchDivide(int udiv, int vdiv);
void sceGuLightColor(int n, int type, unsigned int col);
void sceGuLight(int n, int type, int comp, const ScePspFVector3 *vec);
void sceGuAmbient(unsigned int col);
void sceGuClearColor(unsigned int col);
void sceGuClearDepth(int depth);
void sceGuClearStencil(int stencil);
void sceGuClear(int mask);
void sceGuColor(unsigned int col);
void sceGuDebugPrint(int x, int y, unsigned int col, const char *str);
void sceGumSetMatrixStack(ScePspFMatrix4 *p, int m, int n, int o, int q);
void sceGumMatrixMode(int mode);
void sceGumLoadIdentity(void);
void sceGumPerspective(float fovy, float aspect, float near, float far);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumStoreMatrix(ScePspFMatrix4 *m);
void sceGumTranslate(const ScePspFVector3 *v);
void sceGumRotateX(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);
void sceGumDrawArray(int prim, int vtype, int count, const void *idx, const void *vtx);
void sceGumDrawBezier(int vtype, int ucount, int vcount, const void *idx, const void *vtx);
int sceDisplayWaitVblankStart(void);
int sceDisplayWaitVblankStartCB(void);
int sceCtrlSetSamplingMode(int mode);
int sceCtrlReadBufferPositive(SceCtrlData *buf, int n);
int sceKernelDcacheWritebackAll(void);
int sceKernelCreateCallback(const char *name, int (*func)(int, int, void *), void *arg);
int sceKernelRegisterExitCallback(SceUID uid);
void sceKernelExitGame(void);
int sceNetGetLocalEtherAddr(struct SceNetEtherAddr *addr);
void sceNetEtherNtostr(const struct SceNetEtherAddr *addr, char *str);
void sceNetEtherStrton(const char *str, struct SceNetEtherAddr *addr);
int sceUtilityGetSystemParamString(int id, char *str, int len);

int load_required_modules(void);
int unload_required_modules(void);
int polling_error(void);
int utility_msgdialog(int error_code);
int utility_update_netconf(void);
int utility_update_msgdialog(void);
int net_init(void);
int send_position(OBJECT *obj);
int recv_allpacket(OBJECT *obj);
int net_stop_disconnect(void);
void net_term(void);
int net_update(void);

void change_state(enum connect_state state);
static void rot_trans_pers(ScePspFVector3 *in, ScePspIVector2 *out);
static void set_object(float *analog);
static void draw_start(void);
static void draw_info(void);
static void draw_nickname(void);
static void draw_model(void);
static void draw_peers(void);
static void draw_param(void);
static void draw_frame(void);
static int init_all(void);
static int pad_read(void);
void init_param(void);
int send_recv_game_data(void);
static void wait_vblank(void);
static int ExitFunction(int count, int arg_impose, void *arg_self);
static void CBInit(void);
int main(int ac, char **av);

void change_state(enum connect_state state)
{
	_asinfo.state = state;
}

static void rot_trans_pers(ScePspFVector3 *in, ScePspIVector2 *out)
{
	ScePspFMatrix4  wmat, pmat;
	ScePspFVector4  tmp1, tmp2;

	sceGumMatrixMode(0);
	sceGumStoreMatrix(&pmat);
	sceGumMatrixMode(2);
	sceGumStoreMatrix(&wmat);

	tmp1.x=wmat.x.x*in->x+wmat.y.x*in->y+wmat.z.x*in->z+wmat.w.x;
	tmp1.y=wmat.x.y*in->x+wmat.y.y*in->y+wmat.z.y*in->z+wmat.w.y;
	tmp1.z=wmat.x.z*in->x+wmat.y.z*in->y+wmat.z.z*in->z+wmat.w.z;
	tmp1.w=wmat.x.w*in->x+wmat.y.w*in->y+wmat.z.w*in->z+wmat.w.z;

	tmp2.x=pmat.x.x*tmp1.x+pmat.y.x*tmp1.y+pmat.z.x*tmp1.z;
	tmp2.y=pmat.x.y*tmp1.x+pmat.y.y*tmp1.y+pmat.z.y*tmp1.z;
	tmp2.z=pmat.x.z*tmp1.x+pmat.y.z*tmp1.y+pmat.z.z*tmp1.z;
	tmp2.w=pmat.x.w*tmp1.x+pmat.y.w*tmp1.y+pmat.z.w*tmp1.z;

	out->x = (int)((SCEGU_SCR_WIDTH/2)*tmp2.x/tmp2.w+SCEGU_SCR_WIDTH/2);
	out->y = (int)((-SCEGU_SCR_HEIGHT/2)*tmp2.y/tmp2.w+SCEGU_SCR_HEIGHT/2);
}

static void set_object(float *analog)
{
	MODEL		*p;
	int			i,j;
	int			n;
	float		h;
	u_int32		c;
	const	int	tbl_m[9]={
		-MAX_U-1,
		-MAX_U,
		-MAX_U+1,
		-1,
		 0,
		 1,
		 MAX_U-1,
		 MAX_U,
		 MAX_U+1,
	};
	const	int	tbl_c[12]={
		-MAX_U*2-1,
		-MAX_U*2,
		-MAX_U*2+1,
		-MAX_U-2,
		-MAX_U+2,
		-2,
		 2,
		 MAX_U-2,
		 MAX_U+2,
		 MAX_U*2+1,
		 MAX_U*2,
		 MAX_U*2-1,
	};

	for (i=0; i<MAXCONTROL; i++) {
		p=&model[i];
		p->vtx.x=((float)-(MAX_U/2)+(float)(i%MAX_U))*0.3f;
		p->vtx.y=((float) (MAX_V/2)-(float)(i/MAX_V))*0.3f;
		p->vtx.z=0.0f;
		p->c=0xffffffff;
	}
	for (i=0; i<MAX_OBJ; i++) {
		if (obj[i].detect==0)
			continue;
		n=obj[i].y*MAX_U+obj[i].x;
		c=obj[i].c;
		h=obj[i].high*(!obj[i].comp?1.0f:0.5f);
		for (j=0; j<9; j++) {
			p=&model[n+tbl_m[j]];
			if (i==0) {
				p->vtx.x+=analog[0];
				p->vtx.y+=analog[1];
			} else {
				p->vtx.x+=obj[i].vtx_x;
				p->vtx.y+=obj[i].vtx_y;
			}
			p->vtx.z=h;
			p->c=c;
		}
		for (j=0; j<12; j++) {
			p=&model[n+tbl_c[j]];
			p->c=c;
		}
	}
	sceKernelDcacheWritebackAll();
}

static void draw_start(void)
{
	if (_asinfo.state == STATE_START) {
		char line_buff[64];

		sceGumPushMatrix();
		sprintf(line_buff, "Push o to start Gamesharing Server");
		sceGuDebugPrint(100, 100, 0xff0000ff, line_buff);
		sceGumPopMatrix();
	}
}

static void draw_info(void)
{
	if (_asinfo.state == STATE_START && _asinfo.mode != 1) {
		char line_buff[64];

		sceGumPushMatrix();
		sprintf(line_buff, "Connect to gamesharing network completed.");
		sceGuDebugPrint(100, 8, 0xff0000ff, line_buff);
		sprintf(line_buff, "Push o to start Gamesharing Utility.");
		sceGuDebugPrint(100, 16, 0xff0000ff, line_buff);
		sceGumPopMatrix();
	}
}

static void draw_nickname(void)
{
	ScePspIVector2	vec;
	MODEL			*p;
	char			str[128];
	int				i;

	sceGumPushMatrix();
	for (i=0; i<MAX_OBJ; i++) {
		if (obj[i].detect==0)
			continue;
		p = &model[obj[i].y*MAX_U+obj[i].x];
		rot_trans_pers(&p->vtx, &vec);
		strncpy(str, obj[i].nickname.data, 128);
		sceGuDebugPrint(vec.x-16, vec.y-8, obj[i].c, str);
	}
	sceGumPopMatrix();
}

static void draw_model(void)
{
	sceGumPushMatrix();
	sceGuColor(0x00ffffff);
	sceGumDrawBezier(0x19C, MAX_U, MAX_V, 0, model);
	sceGumPopMatrix();
}

static void draw_peers(void)
{
	if (_asinfo.state == STATE_CONNECTED && _asinfo.mode != 0) {
		char line_buff[64];
		char etherstr[18];

		sceGumPushMatrix();
		sceGuColor(0x90000000);
		sceGumDrawArray(6, 0x800100, 2, 0, peers_board);
		sprintf(line_buff, "SERVER ADDR");
		sceGuDebugPrint(284, 8, 0x00ffffff, line_buff);
		sprintf(line_buff, "-----------------");
		sceGuDebugPrint(284, 16, 0x00ffffff, line_buff);
		sceNetEtherNtostr(&_asinfo.opponent_addr, etherstr);
		sprintf(line_buff, "%s", etherstr);
		sceGuDebugPrint(284, 24, 0x00ffffff, line_buff);
		sceGumPopMatrix();
	}
}

static void draw_param(void)
{
	if (_asinfo.state == STATE_CONNECTED) {
		char line_buff[64];
		char etherstr[18];

		sceGumPushMatrix();
		sceGuColor(0x90000000);
		sceGumDrawArray(6, 0x800100, 2, 0, param_board);
		sceNetEtherNtostr(&_asinfo.my_addr, etherstr);
		sprintf(line_buff, "MAC addr  :%s", etherstr);
		sceGuDebugPrint(8,  8, 0x00ffffff, line_buff);
		sprintf(line_buff, "group_name:%s", _asinfo.param.group_name.data);
		sceGuDebugPrint(8, 24, 0x00ffffff, line_buff);
		sprintf(line_buff, "channel   :%d", _asinfo.param.channel);
		sceGuDebugPrint(8, 32, 0x00ffffff, line_buff);
		sprintf(line_buff, "BSSID     :%02x:%02x:%02x:%02x:%02x:%02x",
			_asinfo.param.bssid.data[0],
			_asinfo.param.bssid.data[1],
			_asinfo.param.bssid.data[2],
			_asinfo.param.bssid.data[3],
			_asinfo.param.bssid.data[4],
			_asinfo.param.bssid.data[5]
			);
		sceGuDebugPrint(8, 40, 0x00ffffff, line_buff);
		sprintf(line_buff, "nickname  :%s", _asinfo.param.nickname.data);
		sceGuDebugPrint(8, 48, 0x00ffffff, line_buff);
		sceGumPopMatrix();
	}
}

static void draw_frame(void)
{
	sceGuStart(0, disp_list, sizeof(disp_list));
	sceGuClear(7);

	sceGumLoadIdentity();
	sceGumTranslate(&world.pos);
	sceGumRotateX(SCEGU_RAD(world.rot.x));
	sceGumRotateY(SCEGU_RAD(world.rot.y));
	sceGumRotateZ(SCEGU_RAD(world.rot.z));

	if (_asinfo.state != STATE_START) {
		if (display_param)
			draw_param();
		draw_peers();
		draw_nickname();
		draw_model();
		draw_info();
	} else {
		draw_start();
	}

	sceGuFinish();
	sceGuSync(0, 0);

	switch (_asinfo.state) {
	case STATE_CONNECTING_GAMESHARING:
	case STATE_CONNECTING:
		utility_update_netconf();
		break;
	case STATE_ERROR_DIALOG:
		utility_update_msgdialog();
		break;
	default:
		break;
	}
}

static int init_all(void)
{
	ScePspFVector3	vec;
	int ret = 0;

	sceGuInit();

	sceGuStart(0, disp_list, sizeof(disp_list));
	sceGuDrawBuffer(1, (void *)0, 512);
	sceGuDispBuffer(SCEGU_SCR_WIDTH, SCEGU_SCR_HEIGHT, (void *)0x44000, 512);
	sceGuDepthBuffer((void *)0x88000, 512);
	sceGuOffset(2048 - (SCEGU_SCR_WIDTH/2), 2048 - (SCEGU_SCR_HEIGHT/2));
	sceGuViewport(2048, 2048, SCEGU_SCR_WIDTH, SCEGU_SCR_HEIGHT);
	sceGuDepthRange(50000, 10000);
	sceGuScissor(0, 0, SCEGU_SCR_WIDTH, SCEGU_SCR_HEIGHT);
	sceGuEnable(2);
	sceGuDepthFunc(7);
	sceGuEnable(1);
	sceGuEnable(8);
	sceGuEnable(16);
	sceGuShadeModel(1);
	sceGuEnable(20);
	sceGuPatchDivide(16, 16);

	vec.x=0.614497f;
	vec.y=0.691714f;
	vec.z=0.379372f;
	sceGuLightColor(0, 2, 0xffffffff);
	sceGuLight(0, 0, 2, &vec);
	sceGuEnable(11);
	sceGuEnable(10);
	sceGuAmbient(0xffc0c0c0);

	sceGumSetMatrixStack(&matrix_stack[0], 8, 8, 32, 0);
	sceGumMatrixMode(0);
	sceGumLoadIdentity();
	sceGumPerspective(SCEGU_RAD(45.0f), 480.0f/272.0f,
					1.000000f, 100.000000f);
	sceGumMatrixMode(2);

	sceGuClearColor(0x00202020);
	sceGuClearDepth(0);
	sceGuClearStencil(0);

	sceGuFinish();
	sceGuSync(0, 0);

	sceDisplayWaitVblankStart();

	init_param();

	if (_asinfo.mode == 1) {
		ret = net_init();
	}
	sceGuDisplay(1);

	return ret;
}

static int pad_read(void)
{
	u_int32			prev=cont;
	u_int32			padd;
	SceCtrlData		buf;
	float			axis[2];
	OBJECT			*o;

	if (_asinfo.state == STATE_GAMESHARING_START || _asinfo.state == STATE_GAMESHARING_RUNNING || _asinfo.state == STATE_CONNECT_GAMESHARING || _asinfo.state == STATE_CONNECT || _asinfo.state == STATE_CONNECTING_GAMESHARING || _asinfo.state == STATE_CONNECTING || _asinfo.state == STATE_ERROR_DIALOG)
		return 1;

	o=&obj[0];
	sceCtrlReadBufferPositive( &buf, 1 );
	cont = buf.Buttons;
	axis[0]=(float)((int)buf.Lx-128)* 0.01f;
	axis[1]=(float)((int)buf.Ly-128)*-0.01f;
	padd=cont&(cont^prev);
	o->vtx_x = axis[0];
	o->vtx_y = axis[1];

	if (cont & 0x0010) {
		o->y-=GRID;
		if (o->y<GRID) o->y=GRID;
	}
	if (cont & 0x0040) {
		o->y+=GRID;
		if (o->y>=(MAX_V-GRID)) o->y-=GRID;
	}
	if (cont & 0x0080) {
		o->x-=GRID;
		if (o->x<GRID) o->x=GRID;
	}
	if (cont & 0x0020) {
		o->x+=GRID;
		if (o->x>=(MAX_U-GRID)) o->x-=GRID;
	}

	o->comp=0;
	if (cont & 0x0100)
		o->comp=1;
	if (cont & 0x1000)
		o->c += 0xff;
	if (padd & 0x8000)
		display_param = !display_param;
	if (padd & 0x2000) {
		if (_asinfo.mode == 0) {
			if (_asinfo.state == STATE_START)
				change_state(STATE_CONNECT_GAMESHARING);
			else if (_asinfo.state == STATE_CONNECTED)
				change_state(STATE_DISCONNECT);
		}
	}
	if (cont & 0x4000)
		o->c += 0xff;

	set_object(axis);

	if (padd & 0x0008)
		init_param();

	if (padd & 0x0001)
		return 0;

	return 1;
}

void init_param(void)
{
	int i;
	int ret;
	struct SceNetAdhocctlNickname nickname;

	world.pos.x=world.pos.y=world.pos.z=0.0f;
	world.rot.x=world.rot.y=world.rot.z=0.0f;
	world.pos.z=-10.0f;
	world.rot.x=300.0f;

	if (_asinfo.mode == 1) {
		obj[0].y=GRID*10;
		obj[0].c=0x0000ff00;
	} else if (_asinfo.mode == 0) {
		obj[0].y=GRID*6;
		obj[0].c=0xff0000ff;
	}
	obj[0].x=GRID*7;
	obj[0].comp=0;
	obj[0].high=MIN_OBJ_Z;
	sceNetGetLocalEtherAddr(&obj[0].addr);
	obj[0].detect = 1;
	obj[0].last_v = 0;

	memset(&nickname, 0, sizeof(nickname));
	ret = sceUtilityGetSystemParamString(1, nickname.data, sizeof(nickname));
	if (ret < 0) {
		printf("sceUtilityGetSystemParamString() failed. ret = 0x%x\n", ret);
	}
	strncpy(obj[0].nickname.data, nickname.data, sizeof(nickname));

	for (i=1; i<MAX_OBJ; i++) {
		memset(&obj[i], 0, sizeof(OBJECT));
		obj[i].high = MIN_OBJ_Z;
		obj[i].vtx_x = 0.0f;
		obj[i].vtx_y = 0.0f;
		obj[i].last_v = 0;
		obj[i].detect = 0;
	}
}

/* near miss (size 0xc4/0xbc): the two failure printfs are not merged and the error path's
   `poll_ret < 0 ? poll_ret : ret` goes through a temporary, as in net.c's check_connect_completed;
   no cc1 (1.6.1 .. 1.11.0) reproduces it from the natural source (tmp/wipeout/srg_nearmiss.c) */
INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/main", D_00017018);

INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/main", D_0001703C);

INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/main", D_00017064);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/main", send_recv_game_data);


static void wait_vblank(void)
{
	sceDisplayWaitVblankStartCB();
}

static int ExitFunction(int count, int arg_impose, void *arg_self)
{
	puts("ExitFunction");
	sceKernelExitGame();
	return 0;
}

static void CBInit(void)
{
	SceUID uid;

	uid = sceKernelCreateCallback("exit", ExitFunction, NULL);
	sceKernelRegisterExitCallback(uid);
}

int main(int ac, char **av)
{
	if (load_required_modules() < 0)
		return 0;

	memset(&_asinfo, 0, sizeof(_asinfo));
	CBInit();

	sceNetEtherStrton(av[1], &_asinfo.opponent_addr);
	memcpy(&_asinfo.group_name, av[2], sizeof(_asinfo.group_name));
	_asinfo.mode = 1;
	change_state(STATE_CONNECT);

	sceCtrlSetSamplingMode(1);

	if (init_all() < 0)
		return 0;

	while (pad_read()) {
		draw_frame();
		net_update();
		wait_vblank();
		sceGuSwapBuffers();
	}

	net_stop_disconnect();
	net_term();
	sceGuTerm();

	if (unload_required_modules() < 0)
		return 0;

	sceKernelExitGame();
	return 0;
}
