glabel func_80008004
    /* 8C04 80008004 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 8C08 80008008 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 8C0C 8000800C 0C0021C7 */  jal        func_8000871C
    /* 8C10 80008010 00000000 */   nop
    /* 8C14 80008014 3C048009 */  lui        $a0, %hi(D_80088D3C)
    /* 8C18 80008018 0C015E70 */  jal        alSndpDelete
    /* 8C1C 8000801C 8C848D3C */   lw        $a0, %lo(D_80088D3C)($a0)
    /* 8C20 80008020 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 8C24 80008024 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 8C28 80008028 03E00008 */  jr         $ra
    /* 8C2C 8000802C 00000000 */   nop
