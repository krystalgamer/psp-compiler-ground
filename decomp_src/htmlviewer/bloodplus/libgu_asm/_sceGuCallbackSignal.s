.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackSignal, 0x80

glabel _sceGuCallbackSignal
    /* E2BC 0000E23C F0FFBD27 */  addiu      $29, $29, -0x10
    /* E2C0 0000E240 0000B0AF */  sw         $16, 0x0($29)
    /* E2C4 0000E244 2180A000 */  addu       $16, $5, $0
    /* E2C8 0000E248 21388000 */  addu       $7, $4, $0
    /* E2CC 0000E24C 0400BFAF */  sw         $31, 0x4($29)
    /* E2D0 0000E250 FFFFE930 */  andi       $9, $7, 0xFFFF
    /* E2D4 0000E254 2800AA8C */  lw         $10, 0x28($5)
    /* E2D8 0000E258 0000A68C */  lw         $6, 0x0($5)
    /* E2DC 0000E25C C3770A00 */  sra        $14, $10, 31
    /* E2E0 0000E260 026F0E00 */  srl        $13, $14, 28
    /* E2E4 0000E264 21604D01 */  addu       $12, $10, $13
    /* E2E8 0000E268 03590C00 */  sra        $11, $12, 4
    /* E2EC 0000E26C 00290B00 */  sll        $5, $11, 4
    /* E2F0 0000E270 23204501 */  subu       $4, $10, $5
    /* E2F4 0000E274 40100400 */  sll        $2, $4, 1
    /* E2F8 0000E278 21405000 */  addu       $8, $2, $16
    /* E2FC 0000E27C 01004725 */  addiu      $7, $10, 0x1
    /* E300 0000E280 21202001 */  addu       $4, $9, $0
    /* E304 0000E284 080009A5 */  sh         $9, 0x8($8)
    /* E308 0000E288 0800C014 */  bnez       $6, .L0000E2AC
    /* E30C 0000E28C 280007AE */   sw        $7, 0x28($16)
    /* E310 0000E290 2C00048E */  lw         $4, 0x2C($16)
  .L0000E294:
    /* E314 0000E294 D069000C */  jal        sceKernelSetEventFlag
    /* E318 0000E298 01000524 */   addiu     $5, $0, 0x1
    /* E31C 0000E29C 0400BF8F */  lw         $31, 0x4($29)
    /* E320 0000E2A0 0000B08F */  lw         $16, 0x0($29)
    /* E324 0000E2A4 0800E003 */  jr         $31
    /* E328 0000E2A8 1000BD27 */   addiu     $29, $29, 0x10
  .L0000E2AC:
    /* E32C 0000E2AC 09F8C000 */  jalr       $6
    /* E330 0000E2B0 00000000 */   nop
    /* E334 0000E2B4 A5380008 */  j          .L0000E294
    /* E338 0000E2B8 2C00048E */   lw        $4, 0x2C($16)
endlabel _sceGuCallbackSignal
