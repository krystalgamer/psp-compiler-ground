.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupTexMode, 0x44

glabel sceGupTexMode
    /* E1CC 0000E14C 08008A8C */  lw         $10, 0x8($4)
    /* E1D0 0000E150 00740600 */  sll        $14, $6, 16
    /* E1D4 0000E154 007A0700 */  sll        $15, $7, 8
    /* E1D8 0000E158 2568CF01 */  or         $13, $14, $15
    /* E1DC 0000E15C 04004625 */  addiu      $6, $10, 0x4
    /* E1E0 0000E160 2558A801 */  or         $11, $13, $8
    /* E1E4 0000E164 00C20C3C */  lui        $12, (0xC2000000 >> 16)
    /* E1E8 0000E168 00C3093C */  lui        $9, (0xC3000000 >> 16)
    /* E1EC 0000E16C 25386C01 */  or         $7, $11, $12
    /* E1F0 0000E170 2540A900 */  or         $8, $5, $9
    /* E1F4 0000E174 0800C224 */  addiu      $2, $6, 0x8
    /* E1F8 0000E178 00CB033C */  lui        $3, (0xCB000000 >> 16)
    /* E1FC 0000E17C 000047AD */  sw         $7, 0x0($10)
    /* E200 0000E180 080082AC */  sw         $2, 0x8($4)
    /* E204 0000E184 0000C8AC */  sw         $8, 0x0($6)
    /* E208 0000E188 0800E003 */  jr         $31
    /* E20C 0000E18C 0400C3AC */   sw        $3, 0x4($6)
endlabel sceGupTexMode
