#include "common.h"

typedef unsigned int u_int32;
typedef struct SceCtrlData SceCtrlData;
struct SceCtrlData;
struct SceCtrlData { /* size 0x10 */
    unsigned int TimeStamp;
    unsigned int Buttons;
    unsigned char Lx;
    unsigned char Ly;
    unsigned char Rsrv[6];
};
struct _info;
enum connect_state {
    STATE_TOP = 0,
    STATE_HTMLVIEWER_START = 1,
    STATE_HTMLVIEWER_RUNNING = 2,
    STATE_RETURN = 3,
};
struct _info { /* size 0x204 */
    enum connect_state state;
    char url[512];
};

extern struct _info _info;
extern u_int32 cont;

void change_state(enum connect_state state, int error_code);
int sceCtrlReadBufferPositive(SceCtrlData *pad_data, int count);

static void pad_circle(void);
static void pad_triangle(void);
static void pad_cross(void);
static void pad_up(void);
static void pad_down(void);
static void pad_right(void);
static void pad_left(void);
static void pad_start(void);
void pad_read(void);

static void pad_circle(void)
{
	if (_info.state == STATE_TOP) {
		change_state(STATE_HTMLVIEWER_START, 0);
	}
}

static void pad_triangle(void)
{
}

static void pad_cross(void)
{
	if (_info.state == STATE_TOP) {
		change_state(STATE_RETURN, 0);
	}
}

static void pad_up(void)
{
}

static void pad_down(void)
{
}

static void pad_right(void)
{
}

static void pad_left(void)
{
}

static void pad_start(void)
{
	if (_info.state == STATE_TOP) {
		change_state(STATE_HTMLVIEWER_START, 0);
	}
}

void pad_read(void)
{
	u_int32 prev;
	u_int32 padd;
	SceCtrlData buf;

	prev = cont;
	sceCtrlReadBufferPositive(&buf, 1);
	padd = buf.Buttons & (buf.Buttons ^ prev);
	cont = buf.Buttons;
	if (padd & 0x2000)
		pad_circle();
	if (padd & 0x1000)
		pad_triangle();
	if (padd & 0x4000)
		pad_cross();
	if (padd & 0x10)
		pad_up();
	if (padd & 0x20)
		pad_right();
	if (padd & 0x40)
		pad_down();
	if (padd & 0x80)
		pad_left();
	if (padd & 0x8)
		pad_start();
}
