/* cflags: -Os -fno-strength-reduce */
#include "common.h"

union _anon1 { void *vp; int *ip; };
typedef union _anon1 xuPtr;
static inline int xuSetD0(int rt, int rs)
{
	__asm__ __volatile__ ("ins %0, %1, 0, 24" : "+r"(rt) : "r"(rs));
	return rt;
}
/* STAND-IN: DWARF has a separate f2i (asm mfc1, local rt); only mfc1 inside the srl/ins asm keeps lui CE before mfc1 */
static inline int xuSetF(int rt, float f)
{
	int rs;
	__asm__ __volatile__ ("mfc1 %1, %2\n\tsrl %1, %1, 8\n\tins %0, %1, 0, 24" : "+r"(rt), "=&r"(rs) : "f"(f));
	return rt;
}
void *xuFog(void *pkt, float dist, float far, unsigned int col)
{
	xuPtr pCmd;
	pCmd.vp = pkt;
	*pCmd.ip = xuSetF(0xCD000000, far);
	pCmd.ip++;
	*pCmd.ip = xuSetF(0xCE000000, dist);
	pCmd.ip++;
	*pCmd.ip = xuSetD0(0xCF000000, col);
	pCmd.ip++;
	return pCmd.vp;
}
