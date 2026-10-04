glabel func_800221A4
    /* 22DA4 800221A4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 22DA8 800221A8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 22DAC 800221AC 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* 22DB0 800221B0 0C014DB6 */  jal        func_800536D8
    /* 22DB4 800221B4 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* 22DB8 800221B8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 22DBC 800221BC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 22DC0 800221C0 03E00008 */  jr         $ra
    /* 22DC4 800221C4 00000000 */   nop
