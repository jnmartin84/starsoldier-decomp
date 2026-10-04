glabel func_800498C4
    /* 4A4C4 800498C4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4A4C8 800498C8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4A4CC 800498CC C484004C */  lwc1       $ft0, 0x4C($a0)
    /* 4A4D0 800498D0 C4860080 */  lwc1       $ft1, 0x80($a0)
    /* 4A4D4 800498D4 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4A4D8 800498D8 0C0120BA */  jal        func_800482E8
    /* 4A4DC 800498DC E488004C */   swc1      $ft2, 0x4C($a0)
    /* 4A4E0 800498E0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4A4E4 800498E4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4A4E8 800498E8 03E00008 */  jr         $ra
    /* 4A4EC 800498EC 00000000 */   nop
