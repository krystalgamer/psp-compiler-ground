/* cflags: -Os -fno-strength-reduce */
#include "common.h"

union _anon1 { void *vp; int *ip; };
typedef union _anon1 xuPtr;
static inline int xuSetD0(int rt, int rs)
{
	__asm__ __volatile__ ("ins %0, %1, 0, 24" : "+r"(rt) : "r"(rs));
	return rt;
}
static inline int xuSetS0(int rt, int rs)
{
	__asm__ __volatile__ ("ins %0, %1, 0, 16" : "+r"(rt) : "r"(rs));
	return rt;
}
static inline int xuSetC2(int rt, int rs)
{
	__asm__ __volatile__ ("ins %0, %1, 16, 8" : "+r"(rt) : "r"(rs));
	return rt;
}
void *xuCopyImage(void *pkt, int psm, int sx, int sy, int width, int height, int srcbw, const void *src, int dx, int dy, int dstbw, void *dst)
{
	xuPtr pCmd;
	pCmd.vp = pkt;
	*pCmd.ip = xuSetD0(0xB2000000, (unsigned int)src);
	pCmd.ip++;
	*pCmd.ip = xuSetC2(xuSetS0(0xB3000000, srcbw), (unsigned int)src >> 24);
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xEB000000, sx | (sy << 10));
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xB4000000, (unsigned int)dst);
	pCmd.ip++;
	*pCmd.ip = xuSetC2(xuSetS0(0xB5000000, dstbw), (unsigned int)dst >> 24);
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xEC000000, dx | (dy << 10));
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xEE000000, (width - 1) | ((height - 1) << 10));
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xEA000000, psm == 3);
	pCmd.ip++;
	return pCmd.vp;
}
