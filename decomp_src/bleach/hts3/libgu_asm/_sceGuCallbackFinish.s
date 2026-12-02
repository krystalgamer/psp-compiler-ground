.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackFinish, 0x30

glabel _sceGuCallbackFinish
    /* 5D68 08808D68 0400A28C */  lw         $2, 0x4($5)
    /* 5D6C 08808D6C F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5D70 08808D70 0000BFAF */  sw         $31, 0x0($29)
    /* 5D74 08808D74 04004014 */  bnez       $2, .L08808D88
    /* 5D78 08808D78 FFFF8430 */   andi      $4, $4, 0xFFFF
    /* 5D7C 08808D7C 0000BF8F */  lw         $31, 0x0($29)
  .L08808D80:
    /* 5D80 08808D80 0800E003 */  jr         $31
    /* 5D84 08808D84 1000BD27 */   addiu     $29, $29, 0x10
  .L08808D88:
    /* 5D88 08808D88 09F84000 */  jalr       $2
    /* 5D8C 08808D8C 00000000 */   nop
    /* 5D90 08808D90 6023200A */  j          .L08808D80
    /* 5D94 08808D94 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuCallbackFinish
