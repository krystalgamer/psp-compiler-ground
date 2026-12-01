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
