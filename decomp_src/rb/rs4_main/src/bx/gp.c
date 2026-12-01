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

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", GpSetGimTexture);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/gp", GpDrawSpriteMtx);
