.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupDepthOffset, 0xAC

glabel sceGupDepthOffset
    /* DDCC 0000DD4C 5400878C */  lw         $7, 0x54($4)
    /* DDD0 0000DD50 5800888C */  lw         $8, 0x58($4)
    /* DDD4 0000DD54 00308544 */  mtc1       $5, $f6
    /* DDD8 0000DD58 00408744 */  mtc1       $7, $f8
    /* DDDC 0000DD5C 2168E800 */  addu       $13, $7, $8
    /* DDE0 0000DD60 C2170D00 */  srl        $2, $13, 31
    /* DDE4 0000DD64 2158A201 */  addu       $11, $13, $2
    /* DDE8 0000DD68 43500B00 */  sra        $10, $11, 1
    /* DDEC 0000DD6C 00388A44 */  mtc1       $10, $f7
    /* DDF0 0000DD70 60408046 */  cvt.s.w    $f1, $f8
    /* DDF4 0000DD74 60318046 */  cvt.s.w    $f5, $f6
    /* DDF8 0000DD78 A0388046 */  cvt.s.w    $f2, $f7
    /* DDFC 0000DD7C 5C0085AC */  sw         $5, 0x5C($4)
    /* DE00 0000DD80 21488000 */  addu       $9, $4, $0
    /* DE04 0000DD84 00440E3C */  lui        $14, (0x44000000 >> 16)
    /* DE08 0000DD88 C1100146 */  sub.s      $f3, $f2, $f1
    /* DE0C 0000DD8C 00110546 */  add.s      $f4, $f2, $f5
    /* DE10 0000DD90 0047053C */  lui        $5, (0x47000000 >> 16)
    /* DE14 0000DD94 2A68E800 */  slt        $13, $7, $8
    /* DE18 0000DD98 00180344 */  mfc1       $3, $f3
    /* DE1C 0000DD9C 00200444 */  mfc1       $4, $f4
    /* DE20 0000DDA0 2158E000 */  addu       $11, $7, $0
    /* DE24 0000DDA4 02620300 */  srl        $12, $3, 8
    /* DE28 0000DDA8 02320400 */  srl        $6, $4, 8
    /* DE2C 0000DDAC 25188E01 */  or         $3, $12, $14
    /* DE30 0000DDB0 21500001 */  addu       $10, $8, $0
    /* DE34 0000DDB4 0300A015 */  bnez       $13, .L0000DDC4
    /* DE38 0000DDB8 2560C500 */   or        $12, $6, $5
    /* DE3C 0000DDBC 21580001 */  addu       $11, $8, $0
    /* DE40 0000DDC0 2150E000 */  addu       $10, $7, $0
  .L0000DDC4:
    /* DE44 0000DDC4 0800398D */  lw         $25, 0x8($9)
    /* DE48 0000DDC8 00D6043C */  lui        $4, (0xD6000000 >> 16)
    /* DE4C 0000DDCC 00D7063C */  lui        $6, (0xD7000000 >> 16)
    /* DE50 0000DDD0 04002727 */  addiu      $7, $25, 0x4
    /* DE54 0000DDD4 25786401 */  or         $15, $11, $4
    /* DE58 0000DDD8 25404601 */  or         $8, $10, $6
    /* DE5C 0000DDDC 0C00F824 */  addiu      $24, $7, 0xC
    /* DE60 0000DDE0 000023AF */  sw         $3, 0x0($25)
    /* DE64 0000DDE4 080038AD */  sw         $24, 0x8($9)
    /* DE68 0000DDE8 0000ECAC */  sw         $12, 0x0($7)
    /* DE6C 0000DDEC 0400EFAC */  sw         $15, 0x4($7)
    /* DE70 0000DDF0 0800E003 */  jr         $31
    /* DE74 0000DDF4 0800E8AC */   sw        $8, 0x8($7)
endlabel sceGupDepthOffset
