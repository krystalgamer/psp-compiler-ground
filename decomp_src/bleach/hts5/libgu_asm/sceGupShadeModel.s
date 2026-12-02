.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupShadeModel, 0x2C

glabel sceGupShadeModel
    /* 5968 08808968 0050023C */  lui        $2, (0x50000001 >> 16)
    /* 596C 0880896C 0700A014 */  bnez       $5, .L0880898C
    /* 5970 08808970 01004334 */   ori       $3, $2, (0x50000001 & 0xFFFF)
    /* 5974 08808974 0800828C */  lw         $2, 0x8($4)
    /* 5978 08808978 0050033C */  lui        $3, (0x50000000 >> 16)
  .L0880897C:
    /* 597C 0880897C 000043AC */  sw         $3, 0x0($2)
    /* 5980 08808980 04004324 */  addiu      $3, $2, 0x4
    /* 5984 08808984 0800E003 */  jr         $31
    /* 5988 08808988 080083AC */   sw        $3, 0x8($4)
  .L0880898C:
    /* 598C 0880898C 5F22200A */  j          .L0880897C
    /* 5990 08808990 0800828C */   lw        $2, 0x8($4)
endlabel sceGupShadeModel
