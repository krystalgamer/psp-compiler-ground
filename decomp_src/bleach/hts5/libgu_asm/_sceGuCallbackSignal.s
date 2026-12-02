.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackSignal, 0x80

glabel _sceGuCallbackSignal
    /* 5994 08808994 F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5998 08808998 0000B0AF */  sw         $16, 0x0($29)
    /* 599C 0880899C 2180A000 */  addu       $16, $5, $0
    /* 59A0 088089A0 21388000 */  addu       $7, $4, $0
    /* 59A4 088089A4 0400BFAF */  sw         $31, 0x4($29)
    /* 59A8 088089A8 FFFFE930 */  andi       $9, $7, 0xFFFF
    /* 59AC 088089AC 2800AA8C */  lw         $10, 0x28($5)
    /* 59B0 088089B0 0000A68C */  lw         $6, 0x0($5)
    /* 59B4 088089B4 C3770A00 */  sra        $14, $10, 31
    /* 59B8 088089B8 026F0E00 */  srl        $13, $14, 28
    /* 59BC 088089BC 21604D01 */  addu       $12, $10, $13
    /* 59C0 088089C0 03590C00 */  sra        $11, $12, 4
    /* 59C4 088089C4 00290B00 */  sll        $5, $11, 4
    /* 59C8 088089C8 23204501 */  subu       $4, $10, $5
    /* 59CC 088089CC 40100400 */  sll        $2, $4, 1
    /* 59D0 088089D0 21405000 */  addu       $8, $2, $16
    /* 59D4 088089D4 01004725 */  addiu      $7, $10, 0x1
    /* 59D8 088089D8 21202001 */  addu       $4, $9, $0
    /* 59DC 088089DC 080009A5 */  sh         $9, 0x8($8)
    /* 59E0 088089E0 0800C014 */  bnez       $6, .L08808A04
    /* 59E4 088089E4 280007AE */   sw        $7, 0x28($16)
    /* 59E8 088089E8 2C00048E */  lw         $4, 0x2C($16)
  .L088089EC:
    /* 59EC 088089EC 564D200E */  jal        sceKernelSetEventFlag
    /* 59F0 088089F0 01000524 */   addiu     $5, $0, 0x1
    /* 59F4 088089F4 0400BF8F */  lw         $31, 0x4($29)
    /* 59F8 088089F8 0000B08F */  lw         $16, 0x0($29)
    /* 59FC 088089FC 0800E003 */  jr         $31
    /* 5A00 08808A00 1000BD27 */   addiu     $29, $29, 0x10
  .L08808A04:
    /* 5A04 08808A04 09F8C000 */  jalr       $6
    /* 5A08 08808A08 00000000 */   nop
    /* 5A0C 08808A0C 7B22200A */  j          .L088089EC
    /* 5A10 08808A10 2C00048E */   lw        $4, 0x2C($16)
endlabel _sceGuCallbackSignal
