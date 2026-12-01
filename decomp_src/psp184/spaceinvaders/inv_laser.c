/* cflags: -O2 */
#include "common.h"
#include "m2c_macros.h"
extern unsigned char inv_laser;
extern int gmo_max;
extern int laser_pri_no;
extern int laser_tex_no;


#ifndef NULL
#define NULL ((void *)0)
#endif
void *memset(void *s, int c, unsigned int n);



typedef struct { int f0; int f4; int f8; int fC; int f10; u8 pad[0xE8 - 0x14]; } LZ_W;

void inv_laser_all_init(void) {
    memset(&inv_laser, 0, 0x1D00U);
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void inv_laser_priset(void) {
    laser_pri_no = gmo_max;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int inv_laser_priget(void) {
    return laser_pri_no;
}

typedef struct { float x, y, z; } LZV;
typedef struct {
	int used, f4, type, fC, f10, f14;
	u8 _p18[0x2C - 0x18];
	float tu[10];
	float tv[10];
	u8 _p7c[0x88 - 0x7C];
	LZV v[4];
	u8 _pb8[0xE8 - 0xB8];
} LZ_S;
typedef struct { int f0, f4, u, v, w, h; } TEXPOS;
extern TEXPOS texpos_inv_effect[];
extern int laser_tex_listno[][2];
void inv_laser_texupdate(LZ_S *l);
int inv_laser_start(int type, int a1)
{
	LZ_S *l = (LZ_S *)&inv_laser;
	int i;

	for (i = 0; i < 32; i++, l++) {
		if (l->used == 0) {
			l->used = 1;
			l->type = type;
			l->f10 = -1;
			l->f14 = a1;
			l->f4 = 0;
			l->fC = 0;
			l->v[0].x = 0;
			l->v[0].y = 0;
			l->v[0].z = 0;
			l->v[1].x = 0;
			l->v[1].y = 0;
			l->v[1].z = 0;
			l->v[2].x = 0;
			l->v[2].y = 0;
			l->v[2].z = 0;
			{ LZV z = {0, 0, 0}; l->v[3] = z; }
			inv_laser_texupdate(l);
			return i;
		}
	}
	return -1;
}

static inline void laser_uv(int no, float *u, float *v)
{
	u[0] = (texpos_inv_effect[no].u + 0.5f) / texpos_inv_effect[71].w;
	v[0] = (texpos_inv_effect[no].v + 0.5f) / texpos_inv_effect[71].h;
	u[1] = u[0] + (texpos_inv_effect[no].w - 1.0f) / texpos_inv_effect[71].w;
	v[1] = v[0] + (texpos_inv_effect[no].h - 1.0f) / texpos_inv_effect[71].h;
}
void inv_laser_texupdate(LZ_S *l)
{
	float u[2], v[2];

	if (l->type < 3) {
		laser_uv(laser_tex_listno[l->type][0] + l->fC % 16 / 4, u, v);
		l->tu[0] = u[1];
		l->tv[0] = v[0];
		l->tu[1] = u[0];
		l->tv[1] = v[0];
		l->tu[2] = u[1];
		l->tv[2] = v[1];
		l->tu[3] = u[0];
		l->tv[3] = v[1];
		l->tu[4] = u[1];
		l->tv[4] = v[0];
		l->tu[5] = u[0];
		l->tv[5] = v[0];
		l->tu[6] = u[1];
		l->tv[6] = v[1];
		l->tu[7] = u[0];
		l->tv[7] = v[1];
		l->tu[8] = u[1];
		l->tv[8] = v[0];
		l->tu[9] = u[0];
		l->tv[9] = v[0];
	} else if (l->type == 3) {
		laser_uv(33, u, v);
		l->tu[0] = u[0];
		l->tv[0] = v[0];
		l->tu[1] = u[1];
		l->tv[1] = v[0];
		laser_uv(34, u, v);
		l->tu[2] = u[0];
		l->tv[2] = v[0];
		l->tu[3] = u[1];
		l->tv[3] = v[0];
		laser_uv(35, u, v);
		l->tu[4] = u[0];
		l->tv[4] = v[0];
		l->tu[5] = u[1];
		l->tv[5] = v[0];
		laser_uv(36, u, v);
		l->tu[6] = u[0];
		l->tv[6] = v[0];
		l->tu[7] = u[1];
		l->tv[7] = v[0];
		l->tu[8] = u[0];
		l->tv[8] = v[1];
		l->tu[9] = u[1];
		l->tv[9] = v[1];
	} else {
		laser_uv(37, u, v);
		l->tu[0] = u[0];
		l->tv[0] = v[0];
		l->tu[1] = u[1];
		l->tv[1] = v[0];
		laser_uv(38, u, v);
		l->tu[2] = u[0];
		l->tv[2] = v[0];
		l->tu[3] = u[1];
		l->tv[3] = v[0];
		laser_uv(39, u, v);
		l->tu[4] = u[0];
		l->tv[4] = v[0];
		l->tu[5] = u[1];
		l->tv[5] = v[0];
		laser_uv(40, u, v);
		l->tu[6] = u[0];
		l->tv[6] = v[0];
		l->tu[7] = u[1];
		l->tv[7] = v[0];
		l->tu[8] = u[0];
		l->tv[8] = v[1];
		l->tu[9] = u[1];
		l->tv[9] = v[1];
	}
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void inv_laser_anime(unsigned int arg0, int arg1) {
    void *temp_v0;

    if (arg0 < 0x20U) {
        temp_v0 = (arg0 * 0xE8) + &inv_laser;
        M2C_FIELD(temp_v0, int *, 0xC) = (int) (M2C_FIELD(temp_v0, int *, 0xC) + arg1);
    }
}

int inv_laser_end(unsigned int no)
{
	if (no >= 32)
		return 0;
	*(int *)((u8 *)&inv_laser + no * 0xE8) = 0;
	return 1;
}

int inv_laser_fadeout(unsigned int no)
{
	if (no < 32) {
		((LZ_W *)&inv_laser)[no].f10 = 8;
		return 1;
	}
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void inv_laser_texno(int arg0) {
    laser_tex_no = arg0;
}

INCLUDE_ASM("tmp/asm/psp184/spaceinvaders/nonmatchings/inv_laser", inv_laser_disp);
