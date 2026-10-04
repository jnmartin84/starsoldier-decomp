glabel func_80000C50
    /* 1850 80000C50 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 1854 80000C54 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1858 80000C58 AFA40020 */  sw         $a0, 0x20($sp)
    /* 185C 80000C5C 308E00FF */  andi       $t6, $a0, 0xFF
    /* 1860 80000C60 01C02025 */  or         $a0, $t6, $zero
    /* 1864 80000C64 A3A0001C */  sb         $zero, 0x1C($sp)
    /* 1868 80000C68 0C000D7C */  jal        func_800035F0
    /* 186C 80000C6C 27A50018 */   addiu     $a1, $sp, 0x18
    /* 1870 80000C70 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1874 80000C74 93A2001C */  lbu        $v0, 0x1C($sp)
    /* 1878 80000C78 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 187C 80000C7C 03E00008 */  jr         $ra
    /* 1880 80000C80 00000000 */   nop
