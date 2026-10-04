glabel func_8003E110
    /* 3ED10 8003E110 27BDFF90 */  addiu      $sp, $sp, -0x70
    /* 3ED14 8003E114 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3ED18 8003E118 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3ED1C 8003E11C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3ED20 8003E120 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3ED24 8003E124 C4860074 */  lwc1       $ft1, 0x74($a0)
    /* 3ED28 8003E128 C4440108 */  lwc1       $ft0, 0x108($v0)
    /* 3ED2C 8003E12C C44A010C */  lwc1       $ft3, 0x10C($v0)
    /* 3ED30 8003E130 3C0E800A */  lui        $t6, %hi(D_800A0D38)
    /* 3ED34 8003E134 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 3ED38 8003E138 C4440110 */  lwc1       $ft0, 0x110($v0)
    /* 3ED3C 8003E13C 25CE0D38 */  addiu      $t6, $t6, %lo(D_800A0D38)
    /* 3ED40 8003E140 00808025 */  or         $s0, $a0, $zero
    /* 3ED44 8003E144 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3ED48 8003E148 C4900078 */  lwc1       $ft4, 0x78($a0)
    /* 3ED4C 8003E14C 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 3ED50 8003E150 E7B20028 */  swc1       $ft5, 0x28($sp)
    /* 3ED54 8003E154 C486007C */  lwc1       $ft1, 0x7C($a0)
    /* 3ED58 8003E158 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 3ED5C 8003E15C E7A8002C */  swc1       $ft2, 0x2C($sp)
    /* 3ED60 8003E160 8DC10000 */  lw         $at, 0x0($t6)
    /* 3ED64 8003E164 AC810074 */  sw         $at, 0x74($a0)
    /* 3ED68 8003E168 8DD90004 */  lw         $t9, 0x4($t6)
    /* 3ED6C 8003E16C AC990078 */  sw         $t9, 0x78($a0)
    /* 3ED70 8003E170 8DC10008 */  lw         $at, 0x8($t6)
    /* 3ED74 8003E174 AC81007C */  sw         $at, 0x7C($a0)
    /* 3ED78 8003E178 0C0157F8 */  jal        func_80055FE0
    /* 3ED7C 8003E17C 27A40030 */   addiu     $a0, $sp, 0x30
    /* 3ED80 8003E180 3C06800A */  lui        $a2, %hi(D_800A0CB8)
    /* 3ED84 8003E184 24C60CB8 */  addiu      $a2, $a2, %lo(D_800A0CB8)
    /* 3ED88 8003E188 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3ED8C 8003E18C 0C008927 */  jal        func_8002249C
    /* 3ED90 8003E190 2605008C */   addiu     $a1, $s0, 0x8C
    /* 3ED94 8003E194 3C06800A */  lui        $a2, %hi(D_800A0CB8)
    /* 3ED98 8003E198 24C60CB8 */  addiu      $a2, $a2, %lo(D_800A0CB8)
    /* 3ED9C 8003E19C 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3EDA0 8003E1A0 0C008927 */  jal        func_8002249C
    /* 3EDA4 8003E1A4 27A50024 */   addiu     $a1, $sp, 0x24
    /* 3EDA8 8003E1A8 26040028 */  addiu      $a0, $s0, 0x28
    /* 3EDAC 8003E1AC 00803025 */  or         $a2, $a0, $zero
    /* 3EDB0 8003E1B0 0C01580C */  jal        func_80056030
    /* 3EDB4 8003E1B4 27A50030 */   addiu     $a1, $sp, 0x30
    /* 3EDB8 8003E1B8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 3EDBC 8003E1BC 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3EDC0 8003E1C0 27BD0070 */  addiu      $sp, $sp, 0x70
    /* 3EDC4 8003E1C4 03E00008 */  jr         $ra
    /* 3EDC8 8003E1C8 00000000 */   nop
