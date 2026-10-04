glabel func_800293C8
    /* 29FC8 800293C8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 29FCC 800293CC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 29FD0 800293D0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 29FD4 800293D4 0C00FB2D */  jal        func_8003ECB4
    /* 29FD8 800293D8 00A02025 */   or        $a0, $a1, $zero
    /* 29FDC 800293DC 8FAE0018 */  lw         $t6, 0x18($sp)
    /* 29FE0 800293E0 ADC20000 */  sw         $v0, 0x0($t6)
    /* 29FE4 800293E4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 29FE8 800293E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 29FEC 800293EC 03E00008 */  jr         $ra
    /* 29FF0 800293F0 00000000 */   nop
