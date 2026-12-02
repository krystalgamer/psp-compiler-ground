/* lang: c++ */
/* cflags: -Os */
#include "common.h"

struct ScePspFMatrix4;
struct InstDat;
struct tagGpTEXDESC {
	unsigned short w, h, tw, th;
	int _8[12];
};

union FVEC {
	struct {
		float x, y, z, w;
	};
	float v[4];
	void Set(float a, float b, float c, float d)
	{
		x = a;
		y = b;
		z = c;
		w = d;
	}
};

extern "C" int GpSetGIM(tagGpTEXDESC *tex, void *gim, int size);
extern "C" int consPrintf(const char *fmt, ...);
void GpPrim_SetTex(tagGpTEXDESC *tex);
void GpPrim_SetMatrix(ScePspFMatrix4 *m);
void GpPrim_SetCenter(float x, float y);
void GpPrim_SetWH(int w, int h);
void GpPrim_SetCol(int col);
void GpPrim_SetNext();

extern const char D_0010900C[], D_00109028[], D_0010903C[], D_00109058[], D_00109060[];
extern "C" int sceKernelGetGPI(void);

namespace B2A {
struct TM2Parts {
	FVEC pos;			/* 0x00 */
	FVEC size;			/* 0x10 */
	FVEC uv;			/* 0x20 */
	int _30[2];
	tagGpTEXDESC tex;		/* 0x38 */
	void *gim;			/* 0x70 */
	int gimSize;			/* 0x74 */

	TM2Parts();
	~TM2Parts();
	void Assign(InstDat *inst, int a, int b, const char *name, int c);
	void ReAssign();
	void Draw(ScePspFMatrix4 *m, int col);
};

TM2Parts::TM2Parts()
{
	size.x = 0;
	size.y = 0;
}

TM2Parts::~TM2Parts()
{
}

void TM2Parts::Assign(InstDat *inst, int x, int y, const char *name, int sz)
{
	if (!GpSetGIM(&tex, inst, sz)) {
		consPrintf(D_0010900C);
		consPrintf(D_0010903C, D_00109028, 39, __FUNCTION__, D_00109058);
	}
	float u = 1.0f / tex.tw;
	float v = 1.0f / tex.th;
	int w = tex.w;
	int h = tex.h;
	pos.Set(x, y, 0, 0);
	size.Set(w, h, 1.0f, 0);
	uv.Set(u, v, 1.0f, 0);
	if (sceKernelGetGPI() & 1)
		consPrintf(D_00109060, w, h);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/tm2parts", D_0010900C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/tm2parts", D_00109028);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/tm2parts", D_0010903C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/tm2parts", D_00109058);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/tm2parts", D_00109060);

void TM2Parts::ReAssign()
{
	if (!GpSetGIM(&tex, gim, gimSize)) {
		consPrintf(D_0010900C);
		consPrintf(D_0010903C, D_00109028, 62, __FUNCTION__, D_00109058);
	}
}

void TM2Parts::Draw(ScePspFMatrix4 *m, int col)
{
	GpPrim_SetTex(&tex);
	GpPrim_SetMatrix(m);
	GpPrim_SetCenter(-pos.x, -pos.y);
	GpPrim_SetWH((int)size.x, (int)size.y);
	GpPrim_SetCol(col);
	GpPrim_SetNext();
}
}

