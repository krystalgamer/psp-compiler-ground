.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupDepthRange, 0xA8

glabel sceGupDepthRange
    /* DD24 0000DCA4 2148A600 */  addu       $9, $5, $6
    /* DD28 0000DCA8 C2170900 */  srl        $2, $9, 31
    /* DD2C 0000DCAC 21402201 */  addu       $8, $9, $2
    /* DD30 0000DCB0 43380800 */  sra        $7, $8, 1
    /* DD34 0000DCB4 00088744 */  mtc1       $7, $f1
    /* DD38 0000DCB8 00108544 */  mtc1       $5, $f2
    /* DD3C 0000DCBC 21388000 */  addu       $7, $4, $0
    /* DD40 0000DCC0 540085AC */  sw         $5, 0x54($4)
    /* DD44 0000DCC4 20118046 */  cvt.s.w    $f4, $f2
    /* DD48 0000DCC8 A0088046 */  cvt.s.w    $f2, $f1
    /* DD4C 0000DCCC 580086AC */  sw         $6, 0x58($4)
    /* DD50 0000DCD0 2A58A600 */  slt        $11, $5, $6
    /* DD54 0000DCD4 0044043C */  lui        $4, (0x44000000 >> 16)
    /* DD58 0000DCD8 C1100446 */  sub.s      $f3, $f2, $f4
    /* DD5C 0000DCDC 2148A000 */  addu       $9, $5, $0
    /* DD60 0000DCE0 2140C000 */  addu       $8, $6, $0
    /* DD64 0000DCE4 5C00E1C4 */  lwc1       $f1, 0x5C($7)
    /* DD68 0000DCE8 00180344 */  mfc1       $3, $f3
    /* DD6C 0000DCEC 02620300 */  srl        $12, $3, 8
    /* DD70 0000DCF0 03006015 */  bnez       $11, .L0000DD00
    /* DD74 0000DCF4 25508401 */   or        $10, $12, $4
    /* DD78 0000DCF8 2148C000 */  addu       $9, $6, $0
    /* DD7C 0000DCFC 2140A000 */  addu       $8, $5, $0
  .L0000DD00:
    /* DD80 0000DD00 20088046 */  cvt.s.w    $f0, $f1
    /* DD84 0000DD04 0800F88C */  lw         $24, 0x8($7)
    /* DD88 0000DD08 00D6053C */  lui        $5, (0xD6000000 >> 16)
    /* DD8C 0000DD0C 00D7033C */  lui        $3, (0xD7000000 >> 16)
    /* DD90 0000DD10 40110046 */  add.s      $f5, $f2, $f0
    /* DD94 0000DD14 00000AAF */  sw         $10, 0x0($24)
    /* DD98 0000DD18 0047043C */  lui        $4, (0x47000000 >> 16)
    /* DD9C 0000DD1C 04000A27 */  addiu      $10, $24, 0x4
    /* DDA0 0000DD20 00280C44 */  mfc1       $12, $f5
    /* DDA4 0000DD24 25682501 */  or         $13, $9, $5
    /* DDA8 0000DD28 25580301 */  or         $11, $8, $3
    /* DDAC 0000DD2C 02CA0C00 */  srl        $25, $12, 8
    /* DDB0 0000DD30 25702403 */  or         $14, $25, $4
    /* DDB4 0000DD34 0C004F25 */  addiu      $15, $10, 0xC
    /* DDB8 0000DD38 0800EFAC */  sw         $15, 0x8($7)
    /* DDBC 0000DD3C 00004EAD */  sw         $14, 0x0($10)
    /* DDC0 0000DD40 04004DAD */  sw         $13, 0x4($10)
    /* DDC4 0000DD44 0800E003 */  jr         $31
    /* DDC8 0000DD48 08004BAD */   sw        $11, 0x8($10)
endlabel sceGupDepthRange
