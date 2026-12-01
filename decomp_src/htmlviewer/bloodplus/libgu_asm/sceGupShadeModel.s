.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupShadeModel, 0x2C

glabel sceGupShadeModel
    /* E290 0000E210 0050023C */  lui        $2, (0x50000001 >> 16)
    /* E294 0000E214 0700A014 */  bnez       $5, .L0000E234
    /* E298 0000E218 01004334 */   ori       $3, $2, (0x50000001 & 0xFFFF)
    /* E29C 0000E21C 0800828C */  lw         $2, 0x8($4)
    /* E2A0 0000E220 0050033C */  lui        $3, (0x50000000 >> 16)
  .L0000E224:
    /* E2A4 0000E224 000043AC */  sw         $3, 0x0($2)
    /* E2A8 0000E228 04004324 */  addiu      $3, $2, 0x4
    /* E2AC 0000E22C 0800E003 */  jr         $31
    /* E2B0 0000E230 080083AC */   sw        $3, 0x8($4)
  .L0000E234:
    /* E2B4 0000E234 89380008 */  j          .L0000E224
    /* E2B8 0000E238 0800828C */   lw        $2, 0x8($4)
endlabel sceGupShadeModel
