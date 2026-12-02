.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupFrontFace, 0x2C

glabel sceGupFrontFace
    /* 5A10 08808A10 009B023C */  lui        $2, (0x9B000001 >> 16)
    /* 5A14 08808A14 0600A014 */  bnez       $5, .L08808A30
    /* 5A18 08808A18 01004334 */   ori       $3, $2, (0x9B000001 & 0xFFFF)
    /* 5A1C 08808A1C 0800828C */  lw         $2, 0x8($4)
  .L08808A20:
    /* 5A20 08808A20 000043AC */  sw         $3, 0x0($2)
    /* 5A24 08808A24 04004324 */  addiu      $3, $2, 0x4
    /* 5A28 08808A28 0800E003 */  jr         $31
    /* 5A2C 08808A2C 080083AC */   sw        $3, 0x8($4)
  .L08808A30:
    /* 5A30 08808A30 0800828C */  lw         $2, 0x8($4)
    /* 5A34 08808A34 8822200A */  j          .L08808A20
    /* 5A38 08808A38 009B033C */   lui       $3, (0x9B000000 >> 16)
endlabel sceGupFrontFace
