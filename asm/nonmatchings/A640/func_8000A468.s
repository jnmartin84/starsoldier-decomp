glabel func_8000A468
    /* B068 8000A468 3C0E8009 */  lui        $t6, %hi(D_80089140)
    /* B06C 8000A46C 25CE9140 */  addiu      $t6, $t6, %lo(D_80089140)
    /* B070 8000A470 3C028001 */  lui        $v0, %hi(func_8000A2CC)
    /* B074 8000A474 AC8E0000 */  sw         $t6, 0x0($a0)
    /* B078 8000A478 03E00008 */  jr         $ra
    /* B07C 8000A47C 2442A2CC */   addiu     $v0, $v0, %lo(func_8000A2CC)
