.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupTexMode, 0x44

glabel sceGupTexMode
    /* 5BF8 08808BF8 08008A8C */  lw         $10, 0x8($4)
    /* 5BFC 08808BFC 00740600 */  sll        $14, $6, 16
    /* 5C00 08808C00 007A0700 */  sll        $15, $7, 8
    /* 5C04 08808C04 2568CF01 */  or         $13, $14, $15
    /* 5C08 08808C08 04004625 */  addiu      $6, $10, 0x4
    /* 5C0C 08808C0C 2558A801 */  or         $11, $13, $8
    /* 5C10 08808C10 00C20C3C */  lui        $12, (0xC2000000 >> 16)
    /* 5C14 08808C14 00C3093C */  lui        $9, (0xC3000000 >> 16)
    /* 5C18 08808C18 25386C01 */  or         $7, $11, $12
    /* 5C1C 08808C1C 2540A900 */  or         $8, $5, $9
    /* 5C20 08808C20 0800C224 */  addiu      $2, $6, 0x8
    /* 5C24 08808C24 00CB033C */  lui        $3, (0xCB000000 >> 16)
    /* 5C28 08808C28 000047AD */  sw         $7, 0x0($10)
    /* 5C2C 08808C2C 080082AC */  sw         $2, 0x8($4)
    /* 5C30 08808C30 0000C8AC */  sw         $8, 0x0($6)
    /* 5C34 08808C34 0800E003 */  jr         $31
    /* 5C38 08808C38 0400C3AC */   sw        $3, 0x4($6)
endlabel sceGupTexMode
