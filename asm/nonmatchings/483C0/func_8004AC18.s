glabel func_8004AC18
    /* 4B818 8004AC18 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B81C 8004AC1C 00803825 */  or         $a3, $a0, $zero
    /* 4B820 8004AC20 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B824 8004AC24 3C040100 */  lui        $a0, (0x1004F44 >> 16)
    /* 4B828 8004AC28 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B82C 8004AC2C 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B830 8004AC30 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B834 8004AC34 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B838 8004AC38 34844F44 */  ori        $a0, $a0, (0x1004F44 & 0xFFFF)
    /* 4B83C 8004AC3C 0C008B3C */  jal        func_80022CF0
    /* 4B840 8004AC40 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4B844 8004AC44 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4B848 8004AC48 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 4B84C 8004AC4C 44813000 */  mtc1       $at, $ft1
    /* 4B850 8004AC50 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4B854 8004AC54 44802000 */  mtc1       $zero, $ft0
    /* 4B858 8004AC58 44814000 */  mtc1       $at, $ft2
    /* 4B85C 8004AC5C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B860 8004AC60 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4B864 8004AC64 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4B868 8004AC68 A4E000AE */  sh         $zero, 0xAE($a3)
    /* 4B86C 8004AC6C E4E600A4 */  swc1       $ft1, 0xA4($a3)
    /* 4B870 8004AC70 E4E400A0 */  swc1       $ft0, 0xA0($a3)
    /* 4B874 8004AC74 E4E800A8 */  swc1       $ft2, 0xA8($a3)
    /* 4B878 8004AC78 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B87C 8004AC7C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B880 8004AC80 03E00008 */  jr         $ra
    /* 4B884 8004AC84 00000000 */   nop
