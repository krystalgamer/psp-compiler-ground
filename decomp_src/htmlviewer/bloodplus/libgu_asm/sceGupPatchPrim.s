.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupPatchPrim, 0x70

glabel sceGupPatchPrim
    /* DE78 0000DDF8 0037023C */  lui        $2, (0x37000001 >> 16)
    /* DE7C 0000DDFC 02000724 */  addiu      $7, $0, 0x2
    /* DE80 0000DE00 01004634 */  ori        $6, $2, (0x37000001 & 0xFFFF)
    /* DE84 0000DE04 1300A710 */  beq        $5, $7, .L0000DE54
    /* DE88 0000DE08 0300A328 */   slti      $3, $5, 0x3
    /* DE8C 0000DE0C 0A006010 */  beqz       $3, .L0000DE38
    /* DE90 0000DE10 04000324 */   addiu     $3, $0, 0x4
    /* DE94 0000DE14 0037063C */  lui        $6, (0x37000002 >> 16)
    /* DE98 0000DE18 0500A014 */  bnez       $5, .L0000DE30
    /* DE9C 0000DE1C 0200C334 */   ori       $3, $6, (0x37000002 & 0xFFFF)
    /* DEA0 0000DE20 08008C8C */  lw         $12, 0x8($4)
    /* DEA4 0000DE24 04008B25 */  addiu      $11, $12, 0x4
    /* DEA8 0000DE28 000083AD */  sw         $3, 0x0($12)
    /* DEAC 0000DE2C 08008BAC */  sw         $11, 0x8($4)
  .L0000DE30:
    /* DEB0 0000DE30 0800E003 */  jr         $31
    /* DEB4 0000DE34 00000000 */   nop
  .L0000DE38:
    /* DEB8 0000DE38 FDFFA314 */  bne        $5, $3, .L0000DE30
    /* DEBC 0000DE3C 0037083C */   lui       $8, (0x37000000 >> 16)
    /* DEC0 0000DE40 0800878C */  lw         $7, 0x8($4)
    /* DEC4 0000DE44 0400E524 */  addiu      $5, $7, 0x4
    /* DEC8 0000DE48 0000E8AC */  sw         $8, 0x0($7)
    /* DECC 0000DE4C 0800E003 */  jr         $31
    /* DED0 0000DE50 080085AC */   sw        $5, 0x8($4)
  .L0000DE54:
    /* DED4 0000DE54 08008A8C */  lw         $10, 0x8($4)
    /* DED8 0000DE58 04004925 */  addiu      $9, $10, 0x4
    /* DEDC 0000DE5C 000046AD */  sw         $6, 0x0($10)
    /* DEE0 0000DE60 0800E003 */  jr         $31
    /* DEE4 0000DE64 080089AC */   sw        $9, 0x8($4)
endlabel sceGupPatchPrim
