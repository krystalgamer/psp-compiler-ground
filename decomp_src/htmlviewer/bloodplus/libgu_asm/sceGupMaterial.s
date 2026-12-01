.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupMaterial, 0x90

glabel sceGupMaterial
    /* DF54 0000DED4 FF000A3C */  lui        $10, (0xFFFFFF >> 16)
    /* DF58 0000DED8 FFFF4235 */  ori        $2, $10, (0xFFFFFF & 0xFFFF)
    /* DF5C 0000DEDC 2440C200 */  and        $8, $6, $2
    /* DF60 0000DEE0 0057073C */  lui        $7, (0x57000000 >> 16)
    /* DF64 0000DEE4 0100AC30 */  andi       $12, $5, 0x1
    /* DF68 0000DEE8 0055183C */  lui        $24, (0x55000000 >> 16)
    /* DF6C 0000DEEC 00560E3C */  lui        $14, (0x56000000 >> 16)
    /* DF70 0000DEF0 021E0600 */  srl        $3, $6, 24
    /* DF74 0000DEF4 0058093C */  lui        $9, (0x58000000 >> 16)
    /* DF78 0000DEF8 25500701 */  or         $10, $8, $7
    /* DF7C 0000DEFC 0400AB30 */  andi       $11, $5, 0x4
    /* DF80 0000DF00 25381801 */  or         $7, $8, $24
    /* DF84 0000DF04 0200A530 */  andi       $5, $5, 0x2
    /* DF88 0000DF08 25400E01 */  or         $8, $8, $14
    /* DF8C 0000DF0C 07008011 */  beqz       $12, .L0000DF2C
    /* DF90 0000DF10 25306900 */   or        $6, $3, $9
    /* DF94 0000DF14 0800838C */  lw         $3, 0x8($4)
    /* DF98 0000DF18 04006C24 */  addiu      $12, $3, 0x4
    /* DF9C 0000DF1C 04009925 */  addiu      $25, $12, 0x4
    /* DFA0 0000DF20 000067AC */  sw         $7, 0x0($3)
    /* DFA4 0000DF24 080099AC */  sw         $25, 0x8($4)
    /* DFA8 0000DF28 000086AD */  sw         $6, 0x0($12)
  .L0000DF2C:
    /* DFAC 0000DF2C 0500A010 */  beqz       $5, .L0000DF44
    /* DFB0 0000DF30 00000000 */   nop
    /* DFB4 0000DF34 0800868C */  lw         $6, 0x8($4)
    /* DFB8 0000DF38 0400C524 */  addiu      $5, $6, 0x4
    /* DFBC 0000DF3C 0000C8AC */  sw         $8, 0x0($6)
    /* DFC0 0000DF40 080085AC */  sw         $5, 0x8($4)
  .L0000DF44:
    /* DFC4 0000DF44 05006011 */  beqz       $11, .L0000DF5C
    /* DFC8 0000DF48 00000000 */   nop
    /* DFCC 0000DF4C 0800898C */  lw         $9, 0x8($4)
    /* DFD0 0000DF50 04002B25 */  addiu      $11, $9, 0x4
    /* DFD4 0000DF54 00002AAD */  sw         $10, 0x0($9)
    /* DFD8 0000DF58 08008BAC */  sw         $11, 0x8($4)
  .L0000DF5C:
    /* DFDC 0000DF5C 0800E003 */  jr         $31
    /* DFE0 0000DF60 00000000 */   nop
endlabel sceGupMaterial
