.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuCallbackSignal, 0x80

glabel _sceGuCallbackSignal
    /* 5CE8 08808CE8 F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5CEC 08808CEC 0000B0AF */  sw         $16, 0x0($29)
    /* 5CF0 08808CF0 2180A000 */  addu       $16, $5, $0
    /* 5CF4 08808CF4 21388000 */  addu       $7, $4, $0
    /* 5CF8 08808CF8 0400BFAF */  sw         $31, 0x4($29)
    /* 5CFC 08808CFC FFFFE930 */  andi       $9, $7, 0xFFFF
    /* 5D00 08808D00 2800AA8C */  lw         $10, 0x28($5)
    /* 5D04 08808D04 0000A68C */  lw         $6, 0x0($5)
    /* 5D08 08808D08 C3770A00 */  sra        $14, $10, 31
    /* 5D0C 08808D0C 026F0E00 */  srl        $13, $14, 28
    /* 5D10 08808D10 21604D01 */  addu       $12, $10, $13
    /* 5D14 08808D14 03590C00 */  sra        $11, $12, 4
    /* 5D18 08808D18 00290B00 */  sll        $5, $11, 4
    /* 5D1C 08808D1C 23204501 */  subu       $4, $10, $5
    /* 5D20 08808D20 40100400 */  sll        $2, $4, 1
    /* 5D24 08808D24 21405000 */  addu       $8, $2, $16
    /* 5D28 08808D28 01004725 */  addiu      $7, $10, 0x1
    /* 5D2C 08808D2C 21202001 */  addu       $4, $9, $0
    /* 5D30 08808D30 080009A5 */  sh         $9, 0x8($8)
    /* 5D34 08808D34 0800C014 */  bnez       $6, .L08808D58
    /* 5D38 08808D38 280007AE */   sw        $7, 0x28($16)
    /* 5D3C 08808D3C 2C00048E */  lw         $4, 0x2C($16)
  .L08808D40:
    /* 5D40 08808D40 784E200E */  jal        sceKernelSetEventFlag
    /* 5D44 08808D44 01000524 */   addiu     $5, $0, 0x1
    /* 5D48 08808D48 0400BF8F */  lw         $31, 0x4($29)
    /* 5D4C 08808D4C 0000B08F */  lw         $16, 0x0($29)
    /* 5D50 08808D50 0800E003 */  jr         $31
    /* 5D54 08808D54 1000BD27 */   addiu     $29, $29, 0x10
  .L08808D58:
    /* 5D58 08808D58 09F8C000 */  jalr       $6
    /* 5D5C 08808D5C 00000000 */   nop
    /* 5D60 08808D60 5023200A */  j          .L08808D40
    /* 5D64 08808D64 2C00048E */   lw        $4, 0x2C($16)
endlabel _sceGuCallbackSignal
