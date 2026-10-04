glabel func_800544A8
    /* 550A8 800544A8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 550AC 800544AC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 550B0 800544B0 0C007797 */  jal        func_8001DE5C
    /* 550B4 800544B4 00000000 */   nop
    /* 550B8 800544B8 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* 550BC 800544BC 0C014DB6 */  jal        func_800536D8
    /* 550C0 800544C0 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* 550C4 800544C4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 550C8 800544C8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 550CC 800544CC 03E00008 */  jr         $ra
    /* 550D0 800544D0 00000000 */   nop
