.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupFrontFace, 0x2C

glabel sceGupFrontFace
    /* 56BC 088086BC 009B023C */  lui        $2, (0x9B000001 >> 16)
    /* 56C0 088086C0 0600A014 */  bnez       $5, .L088086DC
    /* 56C4 088086C4 01004334 */   ori       $3, $2, (0x9B000001 & 0xFFFF)
    /* 56C8 088086C8 0800828C */  lw         $2, 0x8($4)
  .L088086CC:
    /* 56CC 088086CC 000043AC */  sw         $3, 0x0($2)
    /* 56D0 088086D0 04004324 */  addiu      $3, $2, 0x4
    /* 56D4 088086D4 0800E003 */  jr         $31
    /* 56D8 088086D8 080083AC */   sw        $3, 0x8($4)
  .L088086DC:
    /* 56DC 088086DC 0800828C */  lw         $2, 0x8($4)
    /* 56E0 088086E0 B321200A */  j          .L088086CC
    /* 56E4 088086E4 009B033C */   lui       $3, (0x9B000000 >> 16)
endlabel sceGupFrontFace
