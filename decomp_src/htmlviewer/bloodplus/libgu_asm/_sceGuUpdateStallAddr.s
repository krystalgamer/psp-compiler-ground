.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuUpdateStallAddr, 0x58

glabel _sceGuUpdateStallAddr
    /* E478 0000E3F8 F0FFBD27 */  addiu      $29, $29, -0x10
    /* E47C 0000E3FC 0000BFAF */  sw         $31, 0x0($29)
    /* E480 0000E400 5B00033C */  lui        $3, %hi(g_Libgu)
    /* E484 0000E404 E4BC6424 */  addiu      $4, $3, %lo(g_Libgu)
    /* E488 0000E408 0C00828C */  lw         $2, 0xC($4)
    /* E48C 0000E40C 06004014 */  bnez       $2, .L0000E428
    /* E490 0000E410 21180000 */   addu      $3, $0, $0
    /* E494 0000E414 4800838C */  lw         $3, 0x48($4)
    /* E498 0000E418 7400658C */  lw         $5, 0x74($3)
    /* E49C 0000E41C 0600A050 */  beql       $5, $0, .L0000E438
    /* E4A0 0000E420 0800658C */   lw        $5, 0x8($3)
  .L0000E424:
    /* E4A4 0000E424 21180000 */  addu       $3, $0, $0
  .L0000E428:
    /* E4A8 0000E428 0000BF8F */  lw         $31, 0x0($29)
  .L0000E42C:
    /* E4AC 0000E42C 21106000 */  addu       $2, $3, $0
    /* E4B0 0000E430 0800E003 */  jr         $31
    /* E4B4 0000E434 1000BD27 */   addiu     $29, $29, 0x10
  .L0000E438:
    /* E4B8 0000E438 1C6A000C */  jal        sceGeListUpdateStallAddr
    /* E4BC 0000E43C 1800848C */   lw        $4, 0x18($4)
    /* E4C0 0000E440 F8FF4104 */  bgez       $2, .L0000E424
    /* E4C4 0000E444 21184000 */   addu      $3, $2, $0
    /* E4C8 0000E448 0B390008 */  j          .L0000E42C
    /* E4CC 0000E44C 0000BF8F */   lw        $31, 0x0($29)
endlabel _sceGuUpdateStallAddr
