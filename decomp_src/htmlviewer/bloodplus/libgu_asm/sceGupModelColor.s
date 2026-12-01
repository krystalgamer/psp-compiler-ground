.set noat      /* allow manual use of $at */
.set noreorder /* don't insert nops after branches */

nonmatching sceGupModelColor, 0x6C

glabel sceGupModelColor
    /* DEE8 0000DE68 FF00023C */  lui        $2, (0xFFFFFF >> 16)
    /* DEEC 0000DE6C FFFF4E34 */  ori        $14, $2, (0xFFFFFF & 0xFFFF)
    /* DEF0 0000DE70 0800998C */  lw         $25, 0x8($4)
    /* DEF4 0000DE74 2450AE00 */  and        $10, $5, $14
    /* DEF8 0000DE78 00540F3C */  lui        $15, (0x54000000 >> 16)
    /* DEFC 0000DE7C 25484F01 */  or         $9, $10, $15
    /* DF00 0000DE80 000029AF */  sw         $9, 0x0($25)
    /* DF04 0000DE84 04002A27 */  addiu      $10, $25, 0x4
    /* DF08 0000DE88 24780E01 */  and        $15, $8, $14
    /* DF0C 0000DE8C 2460EE00 */  and        $12, $7, $14
    /* DF10 0000DE90 24C8CE00 */  and        $25, $6, $14
    /* DF14 0000DE94 00560D3C */  lui        $13, (0x56000000 >> 16)
    /* DF18 0000DE98 00550B3C */  lui        $11, (0x55000000 >> 16)
    /* DF1C 0000DE9C 02C60600 */  srl        $24, $6, 24
    /* DF20 0000DEA0 0058053C */  lui        $5, (0x58000000 >> 16)
    /* DF24 0000DEA4 0057023C */  lui        $2, (0x57000000 >> 16)
    /* DF28 0000DEA8 25708D01 */  or         $14, $12, $13
    /* DF2C 0000DEAC 10004325 */  addiu      $3, $10, 0x10
    /* DF30 0000DEB0 25682B03 */  or         $13, $25, $11
    /* DF34 0000DEB4 25600503 */  or         $12, $24, $5
    /* DF38 0000DEB8 2558E201 */  or         $11, $15, $2
    /* DF3C 0000DEBC 080083AC */  sw         $3, 0x8($4)
    /* DF40 0000DEC0 00004EAD */  sw         $14, 0x0($10)
    /* DF44 0000DEC4 04004DAD */  sw         $13, 0x4($10)
    /* DF48 0000DEC8 08004CAD */  sw         $12, 0x8($10)
    /* DF4C 0000DECC 0800E003 */  jr         $31
    /* DF50 0000DED0 0C004BAD */   sw        $11, 0xC($10)
endlabel sceGupModelColor
