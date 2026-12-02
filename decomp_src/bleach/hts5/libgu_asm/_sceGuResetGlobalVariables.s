.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuResetGlobalVariables, 0x10C

glabel _sceGuResetGlobalVariables
    /* 5A44 08808A44 8208033C */  lui        $3, %hi(g_Libgu)
    /* 5A48 08808A48 845C6E24 */  addiu      $14, $3, %lo(g_Libgu)
    /* 5A4C 08808A4C E0010F24 */  addiu      $15, $0, 0x1E0
    /* 5A50 08808A50 FFFF0424 */  addiu      $4, $0, -0x1
    /* 5A54 08808A54 3C00CFAD */  sw         $15, 0x3C($14)
    /* 5A58 08808A58 01000524 */  addiu      $5, $0, 0x1
    /* 5A5C 08808A5C 10010624 */  addiu      $6, $0, 0x110
    /* 5A60 08808A60 0C00C4AD */  sw         $4, 0xC($14)
    /* 5A64 08808A64 04000D24 */  addiu      $13, $0, 0x4
    /* 5A68 08808A68 64000C24 */  addiu      $12, $0, 0x64
    /* 5A6C 08808A6C 0400C0AD */  sw         $0, 0x4($14)
    /* 5A70 08808A70 01000724 */  addiu      $7, $0, 0x1
    /* 5A74 08808A74 E0010B24 */  addiu      $11, $0, 0x1E0
    /* 5A78 08808A78 2800CFAD */  sw         $15, 0x28($14)
    /* 5A7C 08808A7C 10010A24 */  addiu      $10, $0, 0x110
    /* 5A80 08808A80 FFFF0934 */  ori        $9, $0, 0xFFFF
    /* 5A84 08808A84 2C00C0AD */  sw         $0, 0x2C($14)
    /* 5A88 08808A88 FFFF0824 */  addiu      $8, $0, -0x1
    /* 5A8C 08808A8C 04000324 */  addiu      $3, $0, 0x4
    /* 5A90 08808A90 3000C0AD */  sw         $0, 0x30($14)
    /* 5A94 08808A94 3400C0AD */  sw         $0, 0x34($14)
    /* 5A98 08808A98 3800C0AD */  sw         $0, 0x38($14)
    /* 5A9C 08808A9C 0800C0AD */  sw         $0, 0x8($14)
    /* 5AA0 08808AA0 1000C0AD */  sw         $0, 0x10($14)
    /* 5AA4 08808AA4 4800C0AD */  sw         $0, 0x48($14)
    /* 5AA8 08808AA8 4400C0AD */  sw         $0, 0x44($14)
    /* 5AAC 08808AAC 2400C5AD */  sw         $5, 0x24($14)
    /* 5AB0 08808AB0 4C00C525 */  addiu      $5, $14, 0x4C
    /* 5AB4 08808AB4 4000C6AD */  sw         $6, 0x40($14)
    /* 5AB8 08808AB8 4401C625 */  addiu      $6, $14, 0x144
  .L08808ABC:
    /* 5ABC 08808ABC FFFF6324 */  addiu      $3, $3, -0x1
    /* 5AC0 08808AC0 0000ADAC */  sw         $13, 0x0($5)
    /* 5AC4 08808AC4 7400A0AC */  sw         $0, 0x74($5)
    /* 5AC8 08808AC8 1000ACAC */  sw         $12, 0x10($5)
    /* 5ACC 08808ACC 1400A0AC */  sw         $0, 0x14($5)
    /* 5AD0 08808AD0 1800A7AC */  sw         $7, 0x18($5)
    /* 5AD4 08808AD4 1C00ABAC */  sw         $11, 0x1C($5)
    /* 5AD8 08808AD8 2000AAAC */  sw         $10, 0x20($5)
    /* 5ADC 08808ADC 2400A0AC */  sw         $0, 0x24($5)
    /* 5AE0 08808AE0 2800A0AC */  sw         $0, 0x28($5)
    /* 5AE4 08808AE4 2C00A0AC */  sw         $0, 0x2C($5)
    /* 5AE8 08808AE8 3000A0AC */  sw         $0, 0x30($5)
    /* 5AEC 08808AEC 3400A0AC */  sw         $0, 0x34($5)
    /* 5AF0 08808AF0 5400A0AC */  sw         $0, 0x54($5)
    /* 5AF4 08808AF4 5800A7AC */  sw         $7, 0x58($5)
    /* 5AF8 08808AF8 5C00A0AC */  sw         $0, 0x5C($5)
    /* 5AFC 08808AFC 3800A0AC */  sw         $0, 0x38($5)
    /* 5B00 08808B00 3C00A0AC */  sw         $0, 0x3C($5)
    /* 5B04 08808B04 4000A0AC */  sw         $0, 0x40($5)
    /* 5B08 08808B08 4400A0AC */  sw         $0, 0x44($5)
    /* 5B0C 08808B0C 4800A0AC */  sw         $0, 0x48($5)
    /* 5B10 08808B10 4C00A0AC */  sw         $0, 0x4C($5)
    /* 5B14 08808B14 5000A9AC */  sw         $9, 0x50($5)
    /* 5B18 08808B18 6000A0AC */  sw         $0, 0x60($5)
    /* 5B1C 08808B1C 6800A0AC */  sw         $0, 0x68($5)
    /* 5B20 08808B20 6400A0AC */  sw         $0, 0x64($5)
    /* 5B24 08808B24 6C00A0AC */  sw         $0, 0x6C($5)
    /* 5B28 08808B28 7000A0AC */  sw         $0, 0x70($5)
    /* 5B2C 08808B2C FC00A524 */  addiu      $5, $5, 0xFC
    /* 5B30 08808B30 0000C8AC */  sw         $8, 0x0($6)
    /* 5B34 08808B34 E1FF6104 */  bgez       $3, .L08808ABC
    /* 5B38 08808B38 FC00C624 */   addiu     $6, $6, 0xFC
    /* 5B3C 08808B3C 8208083C */  lui        $8, %hi(g_Libgu)
    /* 5B40 08808B40 545C0725 */  addiu      $7, $8, %lo(intrParam)
    /* 5B44 08808B44 545C00AD */  sw         $0, %lo(intrParam)($8)
    /* 5B48 08808B48 0800E003 */  jr         $31
    /* 5B4C 08808B4C 0400E0AC */   sw        $0, 0x4($7)
endlabel _sceGuResetGlobalVariables
