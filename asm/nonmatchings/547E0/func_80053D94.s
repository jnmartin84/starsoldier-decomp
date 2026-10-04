glabel func_80053D94
    /* 54994 80053D94 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 54998 80053D98 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 5499C 80053D9C 0C007797 */  jal        func_8001DE5C
    /* 549A0 80053DA0 00000000 */   nop
    /* 549A4 80053DA4 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* 549A8 80053DA8 0C014DB6 */  jal        func_800536D8
    /* 549AC 80053DAC 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* 549B0 80053DB0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 549B4 80053DB4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 549B8 80053DB8 03E00008 */  jr         $ra
    /* 549BC 80053DBC 00000000 */   nop
