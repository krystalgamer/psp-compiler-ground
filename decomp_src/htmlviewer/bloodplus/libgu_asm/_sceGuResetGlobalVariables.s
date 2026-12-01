.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching _sceGuResetGlobalVariables, 0x10C

glabel _sceGuResetGlobalVariables
    /* E36C 0000E2EC 5B00033C */  lui        $3, %hi(g_Libgu)
    /* E370 0000E2F0 E4BC6E24 */  addiu      $14, $3, %lo(g_Libgu)
    /* E374 0000E2F4 E0010F24 */  addiu      $15, $0, 0x1E0
    /* E378 0000E2F8 FFFF0424 */  addiu      $4, $0, -0x1
    /* E37C 0000E2FC 3C00CFAD */  sw         $15, 0x3C($14)
    /* E380 0000E300 01000524 */  addiu      $5, $0, 0x1
    /* E384 0000E304 10010624 */  addiu      $6, $0, 0x110
    /* E388 0000E308 0C00C4AD */  sw         $4, 0xC($14)
    /* E38C 0000E30C 04000D24 */  addiu      $13, $0, 0x4
    /* E390 0000E310 64000C24 */  addiu      $12, $0, 0x64
    /* E394 0000E314 0400C0AD */  sw         $0, 0x4($14)
    /* E398 0000E318 01000724 */  addiu      $7, $0, 0x1
    /* E39C 0000E31C E0010B24 */  addiu      $11, $0, 0x1E0
    /* E3A0 0000E320 2800CFAD */  sw         $15, 0x28($14)
    /* E3A4 0000E324 10010A24 */  addiu      $10, $0, 0x110
    /* E3A8 0000E328 FFFF0934 */  ori        $9, $0, 0xFFFF
    /* E3AC 0000E32C 2C00C0AD */  sw         $0, 0x2C($14)
    /* E3B0 0000E330 FFFF0824 */  addiu      $8, $0, -0x1
    /* E3B4 0000E334 04000324 */  addiu      $3, $0, 0x4
    /* E3B8 0000E338 3000C0AD */  sw         $0, 0x30($14)
    /* E3BC 0000E33C 3400C0AD */  sw         $0, 0x34($14)
    /* E3C0 0000E340 3800C0AD */  sw         $0, 0x38($14)
    /* E3C4 0000E344 0800C0AD */  sw         $0, 0x8($14)
    /* E3C8 0000E348 1000C0AD */  sw         $0, 0x10($14)
    /* E3CC 0000E34C 4800C0AD */  sw         $0, 0x48($14)
    /* E3D0 0000E350 4400C0AD */  sw         $0, 0x44($14)
    /* E3D4 0000E354 2400C5AD */  sw         $5, 0x24($14)
    /* E3D8 0000E358 4C00C525 */  addiu      $5, $14, 0x4C
    /* E3DC 0000E35C 4000C6AD */  sw         $6, 0x40($14)
    /* E3E0 0000E360 4401C625 */  addiu      $6, $14, 0x144
  .L0000E364:
    /* E3E4 0000E364 FFFF6324 */  addiu      $3, $3, -0x1
    /* E3E8 0000E368 0000ADAC */  sw         $13, 0x0($5)
    /* E3EC 0000E36C 7400A0AC */  sw         $0, 0x74($5)
    /* E3F0 0000E370 1000ACAC */  sw         $12, 0x10($5)
    /* E3F4 0000E374 1400A0AC */  sw         $0, 0x14($5)
    /* E3F8 0000E378 1800A7AC */  sw         $7, 0x18($5)
    /* E3FC 0000E37C 1C00ABAC */  sw         $11, 0x1C($5)
    /* E400 0000E380 2000AAAC */  sw         $10, 0x20($5)
    /* E404 0000E384 2400A0AC */  sw         $0, 0x24($5)
    /* E408 0000E388 2800A0AC */  sw         $0, 0x28($5)
    /* E40C 0000E38C 2C00A0AC */  sw         $0, 0x2C($5)
    /* E410 0000E390 3000A0AC */  sw         $0, 0x30($5)
    /* E414 0000E394 3400A0AC */  sw         $0, 0x34($5)
    /* E418 0000E398 5400A0AC */  sw         $0, 0x54($5)
    /* E41C 0000E39C 5800A7AC */  sw         $7, 0x58($5)
    /* E420 0000E3A0 5C00A0AC */  sw         $0, 0x5C($5)
    /* E424 0000E3A4 3800A0AC */  sw         $0, 0x38($5)
    /* E428 0000E3A8 3C00A0AC */  sw         $0, 0x3C($5)
    /* E42C 0000E3AC 4000A0AC */  sw         $0, 0x40($5)
    /* E430 0000E3B0 4400A0AC */  sw         $0, 0x44($5)
    /* E434 0000E3B4 4800A0AC */  sw         $0, 0x48($5)
    /* E438 0000E3B8 4C00A0AC */  sw         $0, 0x4C($5)
    /* E43C 0000E3BC 5000A9AC */  sw         $9, 0x50($5)
    /* E440 0000E3C0 6000A0AC */  sw         $0, 0x60($5)
    /* E444 0000E3C4 6800A0AC */  sw         $0, 0x68($5)
    /* E448 0000E3C8 6400A0AC */  sw         $0, 0x64($5)
    /* E44C 0000E3CC 6C00A0AC */  sw         $0, 0x6C($5)
    /* E450 0000E3D0 7000A0AC */  sw         $0, 0x70($5)
    /* E454 0000E3D4 FC00A524 */  addiu      $5, $5, 0xFC
    /* E458 0000E3D8 0000C8AC */  sw         $8, 0x0($6)
    /* E45C 0000E3DC E1FF6104 */  bgez       $3, .L0000E364
    /* E460 0000E3E0 FC00C624 */   addiu     $6, $6, 0xFC
    /* E464 0000E3E4 5B00083C */  lui        $8, %hi(intrParam)
    /* E468 0000E3E8 B4BC0725 */  addiu      $7, $8, %lo(intrParam)
    /* E46C 0000E3EC B4BC00AD */  sw         $0, %lo(intrParam)($8)
    /* E470 0000E3F0 0800E003 */  jr         $31
    /* E474 0000E3F4 0400E0AC */   sw        $0, 0x4($7)
endlabel _sceGuResetGlobalVariables
