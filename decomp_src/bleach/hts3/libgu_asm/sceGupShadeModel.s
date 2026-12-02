.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupShadeModel, 0x2C

glabel sceGupShadeModel
    /* 5CBC 08808CBC 0050023C */  lui        $2, (0x50000001 >> 16)
    /* 5CC0 08808CC0 0700A014 */  bnez       $5, .L08808CE0
    /* 5CC4 08808CC4 01004334 */   ori       $3, $2, (0x50000001 & 0xFFFF)
    /* 5CC8 08808CC8 0800828C */  lw         $2, 0x8($4)
    /* 5CCC 08808CCC 0050033C */  lui        $3, (0x50000000 >> 16)
  .L08808CD0:
    /* 5CD0 08808CD0 000043AC */  sw         $3, 0x0($2)
    /* 5CD4 08808CD4 04004324 */  addiu      $3, $2, 0x4
    /* 5CD8 08808CD8 0800E003 */  jr         $31
    /* 5CDC 08808CDC 080083AC */   sw        $3, 0x8($4)
  .L08808CE0:
    /* 5CE0 08808CE0 3423200A */  j          .L08808CD0
    /* 5CE4 08808CE4 0800828C */   lw        $2, 0x8($4)
endlabel sceGupShadeModel
