glabel func_8001DE2C
    /* 1EA2C 8001DE2C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1EA30 8001DE30 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1EA34 8001DE34 3C040009 */  lui        $a0, %hi(D_8A6E0)
    /* 1EA38 8001DE38 3C05000A */  lui        $a1, %hi(D_9F130)
    /* 1EA3C 8001DE3C 24A5F130 */  addiu      $a1, $a1, %lo(D_9F130)
    /* 1EA40 8001DE40 0C014E41 */  jal        func_80053904
    /* 1EA44 8001DE44 2484A6E0 */   addiu     $a0, $a0, %lo(D_8A6E0)
    /* 1EA48 8001DE48 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1EA4C 8001DE4C 3C01800A */  lui        $at, %hi(D_8009E4C0)
    /* 1EA50 8001DE50 AC22E4C0 */  sw         $v0, %lo(D_8009E4C0)($at)
    /* 1EA54 8001DE54 03E00008 */  jr         $ra
    /* 1EA58 8001DE58 27BD0018 */   addiu     $sp, $sp, 0x18
