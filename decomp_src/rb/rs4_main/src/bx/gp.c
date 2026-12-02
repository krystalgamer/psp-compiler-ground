/* cflags: -Os -fno-strength-reduce */
#include "common.h"

void consPrintf(const char *, ...);
int GimSetI3dPicture(void *, void *, int);
extern unsigned char D_000FC2EC, D_000FC308, D_000FC314, D_000FC31C, D_000FC328;
int GpSetGIM(void *p, void *img, int pic)
{
	if (p == NULL)
		consPrintf(&D_000FC2EC, &D_000FC308, 0x30, "GpSetGIM", "p");
	if (img == NULL)
		consPrintf(&D_000FC2EC, &D_000FC308, 0x31, "GpSetGIM", &D_000FC314);
	if (pic < 0)
		consPrintf(&D_000FC2EC, &D_000FC308, 0x32, "GpSetGIM", &D_000FC31C);
	if (GimSetI3dPicture(p, img, pic) == 0) {
		consPrintf(&D_000FC2EC, &D_000FC308, 0x34, "GpSetGIM", &D_000FC328);
		return 0;
	}
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", D_000FC2EC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", D_000FC308);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", D_000FC314);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", D_000FC31C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", D_000FC328);

void *xuEnable(void *pkt, int cap);
void *xuTexMode(void *pkt, int tpf, int maxlod, int mc, int hsm);
void *xuTexFilter(void *pkt, int min, int mag);
void *xuTexFunc(void *pkt, int func, int component);
void *xuTexWrap(void *pkt, int uwrap, int vwrap);
void *xuTexFlush(void *pkt);
void *xuTexImage(void *pkt, int level, int width, int height, int w, const void *tbp);
void *xuClutMode(void *pkt, int cpf, int shift, int mask, int csa);
void *xuClutLoad(void *pkt, int np, const void *cbp);
void *i3dGetStage(void);
void *I3dRenderStage__OpenPacket(void *, float);
void I3dRenderStage__ClosePacket(void *, void *);
typedef struct {
	unsigned short bw, f2;
	unsigned short w, h;
	unsigned short align;
	unsigned short tpf;
	unsigned char levels, mc, np, hsm;
	unsigned short cpf, f12;
	void *img[8];
	void *clut;
} GpGimTex;
void GpSetGimTexture(GpGimTex *t)
{
	void *stage;
	void *pk;
	int i;
	int n;
	unsigned int bw, w, h, a;

	if (t == NULL)
		consPrintf(&D_000FC2EC, &D_000FC308, 0x49, "GpSetGimTexture", "tex");
	i = 0;
	stage = i3dGetStage();
	pk = I3dRenderStage__OpenPacket(stage, 0.0f);
	n = t->levels;
	pk = xuTexMode(pk, t->tpf, n - 1, t->hsm, t->mc);
	a = (unsigned short)(t->align - 1);
	bw = t->bw;
	w = t->w;
	h = t->h;
	for (; i < n; i++) {
		void *img = t->img[i]; /* STAND-IN: local keeps the image load ahead of the width math */
		pk = xuTexImage(pk, i, w, h, (unsigned short)((bw + a) & ~a), img);
		bw = (bw + 1) >> 1;
		w = (w + 1) >> 1;
		h = (h + 1) >> 1;
	}
	if (t->clut != NULL)
		pk = xuClutLoad(xuClutMode(pk, t->cpf, 0, 0xFF, 0), t->np, t->clut);
	pk = xuEnable(pk, 9);
	pk = xuTexFilter(pk, 7, 1);
	pk = xuTexFunc(pk, 0, 1);
	pk = xuTexWrap(pk, 1, 1);
	I3dRenderStage__ClosePacket(stage, xuTexFlush(pk));
}

void *i3dGetRender(void);
void *I3dRender__OpenTrash(void *r);
int I3dRender__CloseTrash(void *r, void *end);
void *xuColor(void *p, unsigned int c);
void *xuDrawArray(void *p, int prim, int vtype, int count, const void *idx, const void *vtx);
void sceGumStoreMatrix(void *m);
void GtCalcPoint(void *m, float *in, float *out);
typedef struct {
	unsigned short u, v;
	short x, y, z;
} __attribute__((packed)) GpSprVtx;
typedef struct {
	int f0[4];
	unsigned short w, h;
	int f14;
	float cx, cy;
	int f20[3];
	unsigned int color;
} GpSprite;
void GpDrawSpriteMtx(GpSprite *sp, void *m)
{
	float mtx[16];
	float v[4];
	void *r;
	GpSprVtx *vt;
	void *stage;
	void *pk;

	r = i3dGetRender();
	if (m == NULL) {
		sceGumStoreMatrix(mtx);
		m = mtx;
	}
	__asm__ volatile(
		"lv.q C000.q,0(%0)\n"
		"lv.q C010.q,16(%0)\n"
		"lv.q C020.q,32(%0)\n"
		"lv.q C030.q,48(%0)\n"
		: : "r"(m) : "memory");
	vt = I3dRender__OpenTrash(r);
	if (vt == NULL)
		consPrintf(&D_000FC2EC, &D_000FC308, 0xA1, "GpDrawSpriteMtx", "v");
	v[0] = -sp->cx;
	v[1] = -sp->cy;
	v[2] = 0.0f;
	GtCalcPoint(m, v, v);
	vt[1].x = v[0];
	vt[1].y = v[1];
	vt[1].z = v[2];
	vt[1].u = 0;
	vt[1].v = 0;
	v[0] = sp->w - sp->cx;
	v[1] = -sp->cy;
	v[2] = 0.0f;
	GtCalcPoint(m, v, v);
	vt[3].x = v[0];
	vt[3].y = v[1];
	vt[3].z = v[2];
	vt[3].u = sp->w;
	vt[3].v = 0;
	v[0] = sp->w - sp->cx;
	v[1] = sp->h - sp->cy;
	v[2] = 0.0f;
	GtCalcPoint(m, v, v);
	vt[2].x = v[0];
	vt[2].y = v[1];
	vt[2].z = v[2];
	vt[2].u = sp->w;
	vt[2].v = sp->h;
	v[0] = -sp->cx;
	v[1] = sp->h - sp->cy;
	v[2] = 0.0f;
	GtCalcPoint(m, v, v);
	vt[0].x = v[0];
	vt[0].y = v[1];
	vt[0].z = v[2];
	vt[0].u = 0;
	vt[0].v = sp->h;
	if (I3dRender__CloseTrash(r, vt + 4) != 0)
		consPrintf(&D_000FC2EC, &D_000FC308, 0xBD, "GpDrawSpriteMtx", "Ret == I3D_OK");
	stage = i3dGetStage();
	pk = I3dRenderStage__OpenPacket(stage, 0.0f);
	pk = xuColor(pk, sp->color);
	pk = xuDrawArray(pk, 4, 0x800102, 4, 0, vt);
	I3dRenderStage__ClosePacket(stage, pk);
}
