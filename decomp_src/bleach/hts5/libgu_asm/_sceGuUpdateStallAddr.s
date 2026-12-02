.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuUpdateStallAddr, 0x58

glabel _sceGuUpdateStallAddr
    /* 5B50 08808B50 F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5B54 08808B54 0000BFAF */  sw         $31, 0x0($29)
    /* 5B58 08808B58 8208033C */  lui        $3, %hi(g_Libgu)
    /* 5B5C 08808B5C 845C6424 */  addiu      $4, $3, %lo(g_Libgu)
    /* 5B60 08808B60 0C00828C */  lw         $2, 0xC($4)
    /* 5B64 08808B64 06004014 */  bnez       $2, .L08808B80
    /* 5B68 08808B68 21180000 */   addu      $3, $0, $0
    /* 5B6C 08808B6C 4800838C */  lw         $3, 0x48($4)
    /* 5B70 08808B70 7400658C */  lw         $5, 0x74($3)
    /* 5B74 08808B74 0600A050 */  beql       $5, $0, .L08808B90
    /* 5B78 08808B78 0800658C */   lw        $5, 0x8($3)
  .L08808B7C:
    /* 5B7C 08808B7C 21180000 */  addu       $3, $0, $0
  .L08808B80:
    /* 5B80 08808B80 0000BF8F */  lw         $31, 0x0($29)
  .L08808B84:
    /* 5B84 08808B84 21106000 */  addu       $2, $3, $0
    /* 5B88 08808B88 0800E003 */  jr         $31
    /* 5B8C 08808B8C 1000BD27 */   addiu     $29, $29, 0x10
  .L08808B90:
    /* 5B90 08808B90 7C4D200E */  jal        sceGeListUpdateStallAddr
    /* 5B94 08808B94 1800848C */   lw        $4, 0x18($4)
    /* 5B98 08808B98 F8FF4104 */  bgez       $2, .L08808B7C
    /* 5B9C 08808B9C 21184000 */   addu      $3, $2, $0
    /* 5BA0 08808BA0 E122200A */  j          .L08808B84
    /* 5BA4 08808BA4 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuUpdateStallAddr
