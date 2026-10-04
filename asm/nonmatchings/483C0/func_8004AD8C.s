glabel func_8004AD8C
    /* 4B98C 8004AD8C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B990 8004AD90 00803825 */  or         $a3, $a0, $zero
    /* 4B994 8004AD94 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B998 8004AD98 3C040100 */  lui        $a0, (0x10054A4 >> 16)
    /* 4B99C 8004AD9C 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B9A0 8004ADA0 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B9A4 8004ADA4 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B9A8 8004ADA8 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B9AC 8004ADAC 348454A4 */  ori        $a0, $a0, (0x10054A4 & 0xFFFF)
    /* 4B9B0 8004ADB0 0C008B3C */  jal        func_80022CF0
    /* 4B9B4 8004ADB4 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4B9B8 8004ADB8 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4B9BC 8004ADBC 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4B9C0 8004ADC0 44812000 */  mtc1       $at, $ft0
    /* 4B9C4 8004ADC4 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4B9C8 8004ADC8 44813000 */  mtc1       $at, $ft1
    /* 4B9CC 8004ADCC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B9D0 8004ADD0 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4B9D4 8004ADD4 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4B9D8 8004ADD8 E4E40070 */  swc1       $ft0, 0x70($a3)
    /* 4B9DC 8004ADDC E4E60080 */  swc1       $ft1, 0x80($a3)
    /* 4B9E0 8004ADE0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B9E4 8004ADE4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B9E8 8004ADE8 03E00008 */  jr         $ra
    /* 4B9EC 8004ADEC 00000000 */   nop
