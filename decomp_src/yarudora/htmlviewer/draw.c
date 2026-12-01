/* data-align: 16 */
/* the textures and CLUTs are aligned(16): the object's .rodata is 16-aligned, its size not padded (unlike htmlviewer's 1.7.1 build) */
#include "common.h"

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", env_clut);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", env_tex);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", toon_clut);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", toon_tex);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", draw_frame);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", init_all);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", init_pos);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", term_all);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/draw", vsync_frame);
