#include "common.h"

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdIoInit);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdIoTerm);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryPollSema);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryReadFile);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryReadFileCB);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryReadSector);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryReadSectorCB);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00011FA0);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00011FC4);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00011FE8);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryOpen);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00012000);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00012014);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryOpenCB);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryRead);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_0001205C);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00012074);

INCLUDE_RODATA("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", D_00012094);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryReadCB);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryGetStat);

INCLUDE_ASM("tmp/asm/talkman/shiki_mpegon/nonmatchings/io", DvdUmdRetryGetStatCB);
