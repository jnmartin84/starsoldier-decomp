glabel func_8001DE80
    /* 1EA80 8001DE80 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1EA84 8001DE84 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1EA88 8001DE88 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1EA8C 8001DE8C 44816000 */  mtc1       $at, $fa0
    /* 1EA90 8001DE90 0C007131 */  jal        func_8001C4C4
    /* 1EA94 8001DE94 00000000 */   nop
    /* 1EA98 8001DE98 3C09800A */  lui        $t1, %hi(D_8009F670)
    /* 1EA9C 8001DE9C 2529F670 */  addiu      $t1, $t1, %lo(D_8009F670)
    /* 1EAA0 8001DEA0 8D220004 */  lw         $v0, 0x4($t1)
    /* 1EAA4 8001DEA4 3C0FE700 */  lui        $t7, (0xE7000000 >> 16)
    /* 1EAA8 8001DEA8 3C19BC00 */  lui        $t9, (0xBC000406 >> 16)
    /* 1EAAC 8001DEAC 8C430008 */  lw         $v1, 0x8($v0)
    /* 1EAB0 8001DEB0 37390406 */  ori        $t9, $t9, (0xBC000406 & 0xFFFF)
    /* 1EAB4 8001DEB4 3C0A800A */  lui        $t2, %hi(D_8009E4C0)
    /* 1EAB8 8001DEB8 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1EABC 8001DEBC AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1EAC0 8001DEC0 AC600004 */  sw         $zero, 0x4($v1)
    /* 1EAC4 8001DEC4 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1EAC8 8001DEC8 8D220004 */  lw         $v0, 0x4($t1)
    /* 1EACC 8001DECC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1EAD0 8001DED0 3C0DBA00 */  lui        $t5, (0xBA001301 >> 16)
    /* 1EAD4 8001DED4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1EAD8 8001DED8 35AD1301 */  ori        $t5, $t5, (0xBA001301 & 0xFFFF)
    /* 1EADC 8001DEDC 24040003 */  addiu      $a0, $zero, 0x3
    /* 1EAE0 8001DEE0 24780008 */  addiu      $t8, $v1, 0x8
    /* 1EAE4 8001DEE4 AC580008 */  sw         $t8, 0x8($v0)
    /* 1EAE8 8001DEE8 AC790000 */  sw         $t9, 0x0($v1)
    /* 1EAEC 8001DEEC 8D4AE4C0 */  lw         $t2, %lo(D_8009E4C0)($t2)
    /* 1EAF0 8001DEF0 24050007 */  addiu      $a1, $zero, 0x7
    /* 1EAF4 8001DEF4 01415821 */  addu       $t3, $t2, $at
    /* 1EAF8 8001DEF8 AC6B0004 */  sw         $t3, 0x4($v1)
    /* 1EAFC 8001DEFC 8D220004 */  lw         $v0, 0x4($t1)
    /* 1EB00 8001DF00 8C430008 */  lw         $v1, 0x8($v0)
    /* 1EB04 8001DF04 246C0008 */  addiu      $t4, $v1, 0x8
    /* 1EB08 8001DF08 AC4C0008 */  sw         $t4, 0x8($v0)
    /* 1EB0C 8001DF0C AC600004 */  sw         $zero, 0x4($v1)
    /* 1EB10 8001DF10 0C008202 */  jal        func_80020808
    /* 1EB14 8001DF14 AC6D0000 */   sw        $t5, 0x0($v1)
    /* 1EB18 8001DF18 3C09800A */  lui        $t1, %hi(D_8009F670)
    /* 1EB1C 8001DF1C 2529F670 */  addiu      $t1, $t1, %lo(D_8009F670)
    /* 1EB20 8001DF20 8D220004 */  lw         $v0, 0x4($t1)
    /* 1EB24 8001DF24 3C0FBB00 */  lui        $t7, (0xBB000001 >> 16)
    /* 1EB28 8001DF28 35EF0001 */  ori        $t7, $t7, (0xBB000001 & 0xFFFF)
    /* 1EB2C 8001DF2C 8C430008 */  lw         $v1, 0x8($v0)
    /* 1EB30 8001DF30 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 1EB34 8001DF34 3C0ABA00 */  lui        $t2, (0xBA000E02 >> 16)
    /* 1EB38 8001DF38 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1EB3C 8001DF3C AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1EB40 8001DF40 AC780004 */  sw         $t8, 0x4($v1)
    /* 1EB44 8001DF44 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1EB48 8001DF48 8D220004 */  lw         $v0, 0x4($t1)
    /* 1EB4C 8001DF4C 354A0E02 */  ori        $t2, $t2, (0xBA000E02 & 0xFFFF)
    /* 1EB50 8001DF50 8C430008 */  lw         $v1, 0x8($v0)
    /* 1EB54 8001DF54 24790008 */  addiu      $t9, $v1, 0x8
    /* 1EB58 8001DF58 AC590008 */  sw         $t9, 0x8($v0)
    /* 1EB5C 8001DF5C AC600004 */  sw         $zero, 0x4($v1)
    /* 1EB60 8001DF60 AC6A0000 */  sw         $t2, 0x0($v1)
    /* 1EB64 8001DF64 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1EB68 8001DF68 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1EB6C 8001DF6C 03E00008 */  jr         $ra
    /* 1EB70 8001DF70 00000000 */   nop
