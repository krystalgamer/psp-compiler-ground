.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackFinish, 0x30

glabel _sceGuCallbackFinish
    /* E33C 0000E2BC 0400A28C */  lw         $2, 0x4($5)
    /* E340 0000E2C0 F0FFBD27 */  addiu      $29, $29, -0x10
    /* E344 0000E2C4 0000BFAF */  sw         $31, 0x0($29)
    /* E348 0000E2C8 04004014 */  bnez       $2, .L0000E2DC
    /* E34C 0000E2CC FFFF8430 */   andi      $4, $4, 0xFFFF
    /* E350 0000E2D0 0000BF8F */  lw         $31, 0x0($29)
  .L0000E2D4:
    /* E354 0000E2D4 0800E003 */  jr         $31
    /* E358 0000E2D8 1000BD27 */   addiu     $29, $29, 0x10
  .L0000E2DC:
    /* E35C 0000E2DC 09F84000 */  jalr       $2
    /* E360 0000E2E0 00000000 */   nop
    /* E364 0000E2E4 B5380008 */  j          .L0000E2D4
    /* E368 0000E2E8 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuCallbackFinish
