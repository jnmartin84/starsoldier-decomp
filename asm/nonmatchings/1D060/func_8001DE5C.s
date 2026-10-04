glabel func_8001DE5C
    /* 1EA5C 8001DE5C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1EA60 8001DE60 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1EA64 8001DE64 3C04800A */  lui        $a0, %hi(D_8009E4C0)
    /* 1EA68 8001DE68 0C014DB6 */  jal        func_800536D8
    /* 1EA6C 8001DE6C 8C84E4C0 */   lw        $a0, %lo(D_8009E4C0)($a0)
    /* 1EA70 8001DE70 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1EA74 8001DE74 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1EA78 8001DE78 03E00008 */  jr         $ra
    /* 1EA7C 8001DE7C 00000000 */   nop
