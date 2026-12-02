.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupTexMode, 0x44

glabel sceGupTexMode
    /* 58A4 088088A4 08008A8C */  lw         $10, 0x8($4)
    /* 58A8 088088A8 00740600 */  sll        $14, $6, 16
    /* 58AC 088088AC 007A0700 */  sll        $15, $7, 8
    /* 58B0 088088B0 2568CF01 */  or         $13, $14, $15
    /* 58B4 088088B4 04004625 */  addiu      $6, $10, 0x4
    /* 58B8 088088B8 2558A801 */  or         $11, $13, $8
    /* 58BC 088088BC 00C20C3C */  lui        $12, (0xC2000000 >> 16)
    /* 58C0 088088C0 00C3093C */  lui        $9, (0xC3000000 >> 16)
    /* 58C4 088088C4 25386C01 */  or         $7, $11, $12
    /* 58C8 088088C8 2540A900 */  or         $8, $5, $9
    /* 58CC 088088CC 0800C224 */  addiu      $2, $6, 0x8
    /* 58D0 088088D0 00CB033C */  lui        $3, (0xCB000000 >> 16)
    /* 58D4 088088D4 000047AD */  sw         $7, 0x0($10)
    /* 58D8 088088D8 080082AC */  sw         $2, 0x8($4)
    /* 58DC 088088DC 0000C8AC */  sw         $8, 0x0($6)
    /* 58E0 088088E0 0800E003 */  jr         $31
    /* 58E4 088088E4 0400C3AC */   sw        $3, 0x4($6)
endlabel sceGupTexMode
