/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
/* The middleware's own ins helper, a volatile inline asm (scheduling barrier, never hoisted or put in a delay
   slot), like libxu's DWARF-attested xuSetD0/xuSetC0 asm helpers in this module; the SDK's sceAllegrexIns
   (__builtin_allegrex_ins) compiles differently (tmp/insext/NOTES.md).  The original spelling is unknown. */
#define I3D_INS(v, x, p, s) ({ unsigned int _r = (v); __asm__ volatile ("ins %0, %1, " #p ", " #s : "+r"(_r) : "r"(x)); _r; })

typedef struct I3dRSt { int tag[3]; int *last; int num; int *bucket[256]; int b2[256]; int render; int s818, s81C, s820, def, cur, light, fog, view; int reg[256][2]; } I3dRSt;
int I3dRender__OpenTrashUca(void *arg0);
int I3dRender__CloseTrashUca(void *arg0, int arg1);
unsigned int *iI3dGuSetMatrix_PSP(unsigned int *p, int type, const unsigned int *m);
int I3dViewStatus__ObbClipTestA(int vs, float *m);
void I3dMatMulA(float *d, char *a, int b);
int I3dRenderStage__RenderI3r_MaterialOperationGroup__Solid(I3dRSt *rs, char *b, char *e, int mtx, int clip, int flags, char *inst);
int I3dRenderStage__RenderI3r_SolidGroup(I3dRSt *rs, char *grp, int clip, char *inst)
{
	float m[16];
	int mtx = 0;
	char *t, *mog, *end;
	if (clip == 2) {
		mtx = **(int **)(grp + 8);
		I3dMatMulA(m, inst, mtx);
		clip = I3dViewStatus__ObbClipTestA(rs->view, m);
		if (clip == 0) return 0;
	}
	t = *(char **)(grp + 8) + 0x10;
	mog = *(char **)(t + 8);
	end = mog + ((*(unsigned int *)(t + 4) << 8) >> 8) * 16;
	do {
		unsigned int flags = **(unsigned char **)mog;
		unsigned int ret = 0x0B000000;
		unsigned int *p;
		char *t2;
		p = (unsigned int *)((I3dRender__OpenTrashUca((void *)rs->render) + 3) & ~3);
		*(unsigned int *)(inst + 0xC0) = ((unsigned int)p << 2) >> 2;
		p = iI3dGuSetMatrix_PSP(p, 2, (unsigned int *)inst);
		if (flags & 2) {
			unsigned int i, n;
			unsigned int c;
			unsigned int *q;
			q = p;
			for (i = 0, c = 0x2C000000; i < 8; i++) {
				*q++ = c;
				c += 0x1000000;
			}
			n = *(unsigned int *)(inst + 0x164);
			for (i = 0; i < n; i++)
				*q++ = ((*(int *)(inst + 0x124 + i * 8) + 0x2D) << 24) | (*(unsigned int *)(inst + 0x128 + i * 8) >> 8);
			p = q;
		}
		*p = ret;
		I3dRender__CloseTrashUca((void *)rs->render, (int)(p + 1));
		t2 = *(char **)(mog + 8);
		I3dRenderStage__RenderI3r_MaterialOperationGroup__Solid(rs, *(char **)(t2 + 8), *(char **)(t2 + 8) + ((*(unsigned int *)(t2 + 4) << 8) >> 8) * 16, mtx, clip, flags, inst);
		mog += 16;
	} while (mog != end);
	return clip;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3dRenderStage__RenderI3r_SkinGroup);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3rMeshInstance__MakeMorphInfo);

unsigned int *iI3dGuSetMatrix_PSP(unsigned int *p, int type, const unsigned int *m)
{
	unsigned int cmd;
	cmd = type == 0 ? 0x3E000000 : type == 1 ? 0x3C000000 : type == 2 ? 0x3A000000 : type == 3 ? 0x40000000 : 0;
	p[0] = cmd;
	if (type == 0) {
		p[1] = (cmd + 0x01000000) | (m[0] >> 8);
		p[2] = (cmd + 0x01000000) | (m[1] >> 8);
		p[3] = (cmd + 0x01000000) | (m[2] >> 8);
		p[4] = (cmd + 0x01000000) | (m[3] >> 8);
		p[5] = (cmd + 0x01000000) | (m[4] >> 8);
		p[6] = (cmd + 0x01000000) | (m[5] >> 8);
		p[7] = (cmd + 0x01000000) | (m[6] >> 8);
		p[8] = (cmd + 0x01000000) | (m[7] >> 8);
		p[9] = (cmd + 0x01000000) | (m[8] >> 8);
		p[10] = (cmd + 0x01000000) | (m[9] >> 8);
		p[11] = (cmd + 0x01000000) | (m[10] >> 8);
		p[12] = (cmd + 0x01000000) | (m[11] >> 8);
		p[13] = (cmd + 0x01000000) | (m[12] >> 8);
		p[14] = (cmd + 0x01000000) | (m[13] >> 8);
		p[15] = (cmd + 0x01000000) | (m[14] >> 8);
		p[16] = (cmd + 0x01000000) | (m[15] >> 8);
		return p + 17;
	} else {
		p[1] = (cmd + 0x01000000) | (m[0] >> 8);
		p[2] = (cmd + 0x01000000) | (m[1] >> 8);
		p[3] = (cmd + 0x01000000) | (m[2] >> 8);
		p[4] = (cmd + 0x01000000) | (m[4] >> 8);
		p[5] = (cmd + 0x01000000) | (m[5] >> 8);
		p[6] = (cmd + 0x01000000) | (m[6] >> 8);
		p[7] = (cmd + 0x01000000) | (m[8] >> 8);
		p[8] = (cmd + 0x01000000) | (m[9] >> 8);
		p[9] = (cmd + 0x01000000) | (m[10] >> 8);
		p[10] = (cmd + 0x01000000) | (m[12] >> 8);
		p[11] = (cmd + 0x01000000) | (m[13] >> 8);
		p[12] = (cmd + 0x01000000) | (m[14] >> 8);
		return p + 13;
	}
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3dRenderStage__RenderI3r_MaterialOperationGroup__Solid);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3dRenderStage__RenderI3r_MaterialOperationGroup__SoftBind);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3dRenderStage__RenderI3r_MaterialOperationGroup__RigidBind);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3rMaterialOperationGroup__DrawClusters__FullSpec);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3rMaterialOperationGroup__DrawClusters__VertexAnimOff_Solid_SortOff_ClipOn);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/i3d_render_i3r", I3rMaterialOperationGroup__DrawClusters__VertexAnimOff_Solid_SortOn_ClipOn);

char *I3rMaterialOperationGroup__GetBeginCluster_PSP(void *);
char *I3rMaterialOperationGroup__GetEndCluster_PSP(void *);
unsigned int *I3dSorter__OpenPacketAndChangeStateUca_ByUint32(void *, unsigned int, int, int);
int I3dSorter__ClosePacketAndChangeStateUca(void *, unsigned int *);
static inline unsigned int *I3dPkCall_(unsigned int *p, unsigned int a)
{
	p[0] = 0x10000000 | __builtin_allegrex_ext(a, 8, 20);
	p[1] = I3D_INS(0x0A000000, a, 0, 24);
	return p + 2;
}
static inline unsigned int *iI3dPkDrawLayers_ScissorOff_(unsigned int *p, signed char *chan, unsigned int *addr, unsigned int n, char *cl)
{
	unsigned int i;
	unsigned int *tbl = **(unsigned int ***)cl;
	for (i = 0; i < n; i++) {
		int c = chan[i];
		if (c != -1) {
			p = I3dPkCall_(p, addr[i]);
			p = I3dPkCall_(p, tbl[c]);
		}
	}
	return p;
}
unsigned int *iI3dPkDrawLayers_ScissorOn(unsigned int *p, signed char *chan, unsigned int *addr, unsigned int n, void *cl, int sc);
float I3dViewStatus__CreateSortKeyA(int vs, float *v);
void I3dVecTransformA(float *, char *, float *);
void I3rMaterialOperationGroup__DrawClusters__VertexAnimOff_RigidBind_SortOff_ClipOn(void *mog, void *sorter, int st, void *pre, unsigned int *addr, signed char *chan, unsigned int n, I3dRSt *rs, char *inst)
{
	float m[16];
	float sm[16];
	char *b = I3rMaterialOperationGroup__GetBeginCluster_PSP(mog);
	char *e = I3rMaterialOperationGroup__GetEndCluster_PSP(mog);
	unsigned int *p = I3dSorter__OpenPacketAndChangeStateUca_ByUint32(sorter, 0, 0, st);
	int view = rs->view;
	do {
		int clip;
		I3dMatMulA(m, inst + 0x80, *(int *)(*(char **)(b + 8) + 0x10));
		clip = I3dViewStatus__ObbClipTestA(view, m);
		if (clip == 0) goto next;
		if (pre) {
			p = I3dPkCall_(p, (unsigned int)pre);
			pre = 0;
		}
		if (clip == 2) {
			I3dMatMulA(sm, (char *)view + 0x40, (int)(inst + 0x80));
			p = iI3dPkDrawLayers_ScissorOn(p, chan, addr, n, b, (int)sm);
		} else
			p = iI3dPkDrawLayers_ScissorOff_(p, chan, addr, n, b);
	next:
		;
	} while ((b += 0x10) != e);
	I3dSorter__ClosePacketAndChangeStateUca(sorter, p);
}

void I3rMaterialOperationGroup__DrawClusters__VertexAnimOff_RigidBind_SortOn_ClipOn(void *mog, void *sorter, int st, unsigned int pre, unsigned int *addr, signed char *chan, unsigned int n, I3dRSt *rs, char *inst)
{
	float m[16];
	char *b = I3rMaterialOperationGroup__GetBeginCluster_PSP(mog);
	char *e = I3rMaterialOperationGroup__GetEndCluster_PSP(mog);
	int view = rs->view;
	do {
		int clip;
		float z;
		unsigned int k;
		unsigned int *p;
		I3dMatMulA(m, inst + 0x80, *(int *)(*(char **)(b + 8) + 0x10));
		clip = I3dViewStatus__ObbClipTestA(view, m);
		if (clip == 0) { b += 0x10; continue; }
		z = I3dViewStatus__CreateSortKeyA(view, &m[12]);
		k = *(unsigned int *)&z;
		k ^= ((int)k >> 31) | 0x80000000;
		p = I3dSorter__OpenPacketAndChangeStateUca_ByUint32(sorter, k, 0, st);
		p = I3dPkCall_(p, pre);
		if (clip == 2)
			p = iI3dPkDrawLayers_ScissorOn(p, chan, addr, n, b, (int)(inst + 0x40));
		else
			p = iI3dPkDrawLayers_ScissorOff_(p, chan, addr, n, b);
		b += 0x10;
		I3dSorter__ClosePacketAndChangeStateUca(sorter, p);
		continue;
	} while (b != e);
}

typedef struct { char *prim; int pad[3]; } I3rPrimRef;
unsigned int I3rCluster__GetChannelSize_PSP(void *);
void *I3rCluster__GetChannelByIndex_PSP(void *, unsigned int);
I3rPrimRef *I3rChannel__GetBeginPrimitive_PSP(void *);
I3rPrimRef *I3rChannel__GetEndPrimitive_PSP(void *);
unsigned int *I3dDrawArrayWithScissor_PSP(unsigned int *, int, int, int, int, int, int);
unsigned int *MakePresetPacket_SendScissorStrip(unsigned int *pk, unsigned int ***hdr, void *cl, int sc)
{
	unsigned int n, i;
	unsigned int *p;
	unsigned int **tbl;
	p = (unsigned int *)(((unsigned int)pk + 3) & ~3);
	n = I3rCluster__GetChannelSize_PSP(cl);
	tbl = (unsigned int **)(hdr + 2);
	*hdr = tbl;
	for (i = 0; i < n; i++) {
		void *ch = I3rCluster__GetChannelByIndex_PSP(cl, i);
		I3rPrimRef *b, *e;
		tbl[i] = p;
		b = I3rChannel__GetBeginPrimitive_PSP(ch);
		e = I3rChannel__GetEndPrimitive_PSP(ch);
		do {
			char *pr = b->prim;
			b++;
			p = I3dDrawArrayWithScissor_PSP(p, sc, ((unsigned char *)pr)[0x25], *(int *)pr, *(int *)(pr + 4), *(int *)(pr + 8), *(int *)(pr + 0x10));
		} while (b != e);
		*p++ = 0x0B000000;
	}
	return p;
}

unsigned int *iI3dPkDrawLayers_ScissorOn(unsigned int *p, signed char *chan, unsigned int *addr, unsigned int n, void *cl, int sc)
{
	unsigned int i;
	int c;
	for (i = 0; i < n; i++) {
		c = chan[i];
		if (c != -1) {
			void *ch;
			I3rPrimRef *b, *e;
			unsigned int a = addr[i];
			p[0] = 0x10000000 | __builtin_allegrex_ext(a, 8, 20);
			p[1] = I3D_INS(0x0A000000, a, 0, 24);
			p += 2;
			ch = I3rCluster__GetChannelByIndex_PSP(cl, c);
			b = I3rChannel__GetBeginPrimitive_PSP(ch);
			e = I3rChannel__GetEndPrimitive_PSP(ch);
			do {
				char *pr = b->prim;
				b++;
				p = I3dDrawArrayWithScissor_PSP(p, sc, ((unsigned char *)pr)[0x25], *(int *)pr, *(int *)(pr + 4), *(int *)(pr + 8), *(int *)(pr + 0x10));
			} while (b != e);
		}
	}
	return p;
}
