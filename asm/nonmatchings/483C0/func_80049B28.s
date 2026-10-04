glabel func_80049B28
    /* 4A728 80049B28 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4A72C 80049B2C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4A730 80049B30 C484004C */  lwc1       $ft0, 0x4C($a0)
    /* 4A734 80049B34 C4860080 */  lwc1       $ft1, 0x80($a0)
    /* 4A738 80049B38 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4A73C 80049B3C 0C0121C8 */  jal        func_80048720
    /* 4A740 80049B40 E488004C */   swc1      $ft2, 0x4C($a0)
    /* 4A744 80049B44 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4A748 80049B48 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4A74C 80049B4C 03E00008 */  jr         $ra
    /* 4A750 80049B50 00000000 */   nop
