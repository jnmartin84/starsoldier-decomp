glabel func_8004AAB8
    /* 4B6B8 8004AAB8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B6BC 8004AABC 00803825 */  or         $a3, $a0, $zero
    /* 4B6C0 8004AAC0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B6C4 8004AAC4 3C040100 */  lui        $a0, (0x1001C54 >> 16)
    /* 4B6C8 8004AAC8 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B6CC 8004AACC 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B6D0 8004AAD0 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B6D4 8004AAD4 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B6D8 8004AAD8 34841C54 */  ori        $a0, $a0, (0x1001C54 & 0xFFFF)
    /* 4B6DC 8004AADC 0C008B3C */  jal        func_80022CF0
    /* 4B6E0 8004AAE0 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4B6E4 8004AAE4 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4B6E8 8004AAE8 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 4B6EC 8004AAEC 44813000 */  mtc1       $at, $ft1
    /* 4B6F0 8004AAF0 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4B6F4 8004AAF4 44802000 */  mtc1       $zero, $ft0
    /* 4B6F8 8004AAF8 44814000 */  mtc1       $at, $ft2
    /* 4B6FC 8004AAFC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B700 8004AB00 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4B704 8004AB04 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4B708 8004AB08 A4E000AE */  sh         $zero, 0xAE($a3)
    /* 4B70C 8004AB0C E4E600A4 */  swc1       $ft1, 0xA4($a3)
    /* 4B710 8004AB10 E4E400A0 */  swc1       $ft0, 0xA0($a3)
    /* 4B714 8004AB14 E4E800A8 */  swc1       $ft2, 0xA8($a3)
    /* 4B718 8004AB18 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B71C 8004AB1C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B720 8004AB20 03E00008 */  jr         $ra
    /* 4B724 8004AB24 00000000 */   nop
