.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackFinish, 0x30

glabel _sceGuCallbackFinish
    /* 5A14 08808A14 0400A28C */  lw         $2, 0x4($5)
    /* 5A18 08808A18 F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5A1C 08808A1C 0000BFAF */  sw         $31, 0x0($29)
    /* 5A20 08808A20 04004014 */  bnez       $2, .L08808A34
    /* 5A24 08808A24 FFFF8430 */   andi      $4, $4, 0xFFFF
    /* 5A28 08808A28 0000BF8F */  lw         $31, 0x0($29)
  .L08808A2C:
    /* 5A2C 08808A2C 0800E003 */  jr         $31
    /* 5A30 08808A30 1000BD27 */   addiu     $29, $29, 0x10
  .L08808A34:
    /* 5A34 08808A34 09F84000 */  jalr       $2
    /* 5A38 08808A38 00000000 */   nop
    /* 5A3C 08808A3C 8B22200A */  j          .L08808A2C
    /* 5A40 08808A40 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuCallbackFinish
