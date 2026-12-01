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

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", GpDrawSpriteMtx);
