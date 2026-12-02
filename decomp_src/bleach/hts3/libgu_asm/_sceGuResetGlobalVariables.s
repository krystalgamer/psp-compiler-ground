.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuResetGlobalVariables, 0x10C

glabel _sceGuResetGlobalVariables
    /* 5D98 08808D98 8208033C */  lui        $3, %hi(g_Libgu)
    /* 5D9C 08808D9C 84626E24 */  addiu      $14, $3, %lo(g_Libgu)
    /* 5DA0 08808DA0 E0010F24 */  addiu      $15, $0, 0x1E0
    /* 5DA4 08808DA4 FFFF0424 */  addiu      $4, $0, -0x1
    /* 5DA8 08808DA8 3C00CFAD */  sw         $15, 0x3C($14)
    /* 5DAC 08808DAC 01000524 */  addiu      $5, $0, 0x1
    /* 5DB0 08808DB0 10010624 */  addiu      $6, $0, 0x110
    /* 5DB4 08808DB4 0C00C4AD */  sw         $4, 0xC($14)
    /* 5DB8 08808DB8 04000D24 */  addiu      $13, $0, 0x4
    /* 5DBC 08808DBC 64000C24 */  addiu      $12, $0, 0x64
    /* 5DC0 08808DC0 0400C0AD */  sw         $0, 0x4($14)
    /* 5DC4 08808DC4 01000724 */  addiu      $7, $0, 0x1
    /* 5DC8 08808DC8 E0010B24 */  addiu      $11, $0, 0x1E0
    /* 5DCC 08808DCC 2800CFAD */  sw         $15, 0x28($14)
    /* 5DD0 08808DD0 10010A24 */  addiu      $10, $0, 0x110
    /* 5DD4 08808DD4 FFFF0934 */  ori        $9, $0, 0xFFFF
    /* 5DD8 08808DD8 2C00C0AD */  sw         $0, 0x2C($14)
    /* 5DDC 08808DDC FFFF0824 */  addiu      $8, $0, -0x1
    /* 5DE0 08808DE0 04000324 */  addiu      $3, $0, 0x4
    /* 5DE4 08808DE4 3000C0AD */  sw         $0, 0x30($14)
    /* 5DE8 08808DE8 3400C0AD */  sw         $0, 0x34($14)
    /* 5DEC 08808DEC 3800C0AD */  sw         $0, 0x38($14)
    /* 5DF0 08808DF0 0800C0AD */  sw         $0, 0x8($14)
    /* 5DF4 08808DF4 1000C0AD */  sw         $0, 0x10($14)
    /* 5DF8 08808DF8 4800C0AD */  sw         $0, 0x48($14)
    /* 5DFC 08808DFC 4400C0AD */  sw         $0, 0x44($14)
    /* 5E00 08808E00 2400C5AD */  sw         $5, 0x24($14)
    /* 5E04 08808E04 4C00C525 */  addiu      $5, $14, 0x4C
    /* 5E08 08808E08 4000C6AD */  sw         $6, 0x40($14)
    /* 5E0C 08808E0C 4401C625 */  addiu      $6, $14, 0x144
  .L08808E10:
    /* 5E10 08808E10 FFFF6324 */  addiu      $3, $3, -0x1
    /* 5E14 08808E14 0000ADAC */  sw         $13, 0x0($5)
    /* 5E18 08808E18 7400A0AC */  sw         $0, 0x74($5)
    /* 5E1C 08808E1C 1000ACAC */  sw         $12, 0x10($5)
    /* 5E20 08808E20 1400A0AC */  sw         $0, 0x14($5)
    /* 5E24 08808E24 1800A7AC */  sw         $7, 0x18($5)
    /* 5E28 08808E28 1C00ABAC */  sw         $11, 0x1C($5)
    /* 5E2C 08808E2C 2000AAAC */  sw         $10, 0x20($5)
    /* 5E30 08808E30 2400A0AC */  sw         $0, 0x24($5)
    /* 5E34 08808E34 2800A0AC */  sw         $0, 0x28($5)
    /* 5E38 08808E38 2C00A0AC */  sw         $0, 0x2C($5)
    /* 5E3C 08808E3C 3000A0AC */  sw         $0, 0x30($5)
    /* 5E40 08808E40 3400A0AC */  sw         $0, 0x34($5)
    /* 5E44 08808E44 5400A0AC */  sw         $0, 0x54($5)
    /* 5E48 08808E48 5800A7AC */  sw         $7, 0x58($5)
    /* 5E4C 08808E4C 5C00A0AC */  sw         $0, 0x5C($5)
    /* 5E50 08808E50 3800A0AC */  sw         $0, 0x38($5)
    /* 5E54 08808E54 3C00A0AC */  sw         $0, 0x3C($5)
    /* 5E58 08808E58 4000A0AC */  sw         $0, 0x40($5)
    /* 5E5C 08808E5C 4400A0AC */  sw         $0, 0x44($5)
    /* 5E60 08808E60 4800A0AC */  sw         $0, 0x48($5)
    /* 5E64 08808E64 4C00A0AC */  sw         $0, 0x4C($5)
    /* 5E68 08808E68 5000A9AC */  sw         $9, 0x50($5)
    /* 5E6C 08808E6C 6000A0AC */  sw         $0, 0x60($5)
    /* 5E70 08808E70 6800A0AC */  sw         $0, 0x68($5)
    /* 5E74 08808E74 6400A0AC */  sw         $0, 0x64($5)
    /* 5E78 08808E78 6C00A0AC */  sw         $0, 0x6C($5)
    /* 5E7C 08808E7C 7000A0AC */  sw         $0, 0x70($5)
    /* 5E80 08808E80 FC00A524 */  addiu      $5, $5, 0xFC
    /* 5E84 08808E84 0000C8AC */  sw         $8, 0x0($6)
    /* 5E88 08808E88 E1FF6104 */  bgez       $3, .L08808E10
    /* 5E8C 08808E8C FC00C624 */   addiu     $6, $6, 0xFC
    /* 5E90 08808E90 8208083C */  lui        $8, %hi(g_Libgu)
    /* 5E94 08808E94 54620725 */  addiu      $7, $8, %lo(intrParam)
    /* 5E98 08808E98 546200AD */  sw         $0, %lo(intrParam)($8)
    /* 5E9C 08808E9C 0800E003 */  jr         $31
    /* 5EA0 08808EA0 0400E0AC */   sw        $0, 0x4($7)
endlabel _sceGuResetGlobalVariables
