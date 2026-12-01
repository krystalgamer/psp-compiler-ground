.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupFrontFace, 0x2C

glabel sceGupFrontFace
    /* DFE4 0000DF64 009B023C */  lui        $2, (0x9B000001 >> 16)
    /* DFE8 0000DF68 0600A014 */  bnez       $5, .L0000DF84
    /* DFEC 0000DF6C 01004334 */   ori       $3, $2, (0x9B000001 & 0xFFFF)
    /* DFF0 0000DF70 0800828C */  lw         $2, 0x8($4)
  .L0000DF74:
    /* DFF4 0000DF74 000043AC */  sw         $3, 0x0($2)
    /* DFF8 0000DF78 04004324 */  addiu      $3, $2, 0x4
    /* DFFC 0000DF7C 0800E003 */  jr         $31
    /* E000 0000DF80 080083AC */   sw        $3, 0x8($4)
  .L0000DF84:
    /* E004 0000DF84 0800828C */  lw         $2, 0x8($4)
    /* E008 0000DF88 DD370008 */  j          .L0000DF74
    /* E00C 0000DF8C 009B033C */   lui       $3, (0x9B000000 >> 16)
endlabel sceGupFrontFace
