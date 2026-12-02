.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuUpdateStallAddr, 0x58

glabel _sceGuUpdateStallAddr
    /* 5EA4 08808EA4 F0FFBD27 */  addiu      $29, $29, -0x10
    /* 5EA8 08808EA8 0000BFAF */  sw         $31, 0x0($29)
    /* 5EAC 08808EAC 8208033C */  lui        $3, %hi(g_Libgu)
    /* 5EB0 08808EB0 84626424 */  addiu      $4, $3, %lo(g_Libgu)
    /* 5EB4 08808EB4 0C00828C */  lw         $2, 0xC($4)
    /* 5EB8 08808EB8 06004014 */  bnez       $2, .L08808ED4
    /* 5EBC 08808EBC 21180000 */   addu      $3, $0, $0
    /* 5EC0 08808EC0 4800838C */  lw         $3, 0x48($4)
    /* 5EC4 08808EC4 7400658C */  lw         $5, 0x74($3)
    /* 5EC8 08808EC8 0600A050 */  beql       $5, $0, .L08808EE4
    /* 5ECC 08808ECC 0800658C */   lw        $5, 0x8($3)
  .L08808ED0:
    /* 5ED0 08808ED0 21180000 */  addu       $3, $0, $0
  .L08808ED4:
    /* 5ED4 08808ED4 0000BF8F */  lw         $31, 0x0($29)
  .L08808ED8:
    /* 5ED8 08808ED8 21106000 */  addu       $2, $3, $0
    /* 5EDC 08808EDC 0800E003 */  jr         $31
    /* 5EE0 08808EE0 1000BD27 */   addiu     $29, $29, 0x10
  .L08808EE4:
    /* 5EE4 08808EE4 9E4E200E */  jal        sceGeListUpdateStallAddr
    /* 5EE8 08808EE8 1800848C */   lw        $4, 0x18($4)
    /* 5EEC 08808EEC F8FF4104 */  bgez       $2, .L08808ED0
    /* 5EF0 08808EF0 21184000 */   addu      $3, $2, $0
    /* 5EF4 08808EF4 B623200A */  j          .L08808ED8
    /* 5EF8 08808EF8 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuUpdateStallAddr
