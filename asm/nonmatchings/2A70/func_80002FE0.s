glabel func_80002FE0
    /* 3BE0 80002FE0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3BE4 80002FE4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3BE8 80002FE8 3C048009 */  lui        $a0, %hi(D_800888F0)
    /* 3BEC 80002FEC 0C01668C */  jal        alCSPStop
    /* 3BF0 80002FF0 8C8488F0 */   lw        $a0, %lo(D_800888F0)($a0)
    /* 3BF4 80002FF4 3C048009 */  lui        $a0, %hi(D_800888F0)
    /* 3BF8 80002FF8 0C015E64 */  jal        alCSPDelete
    /* 3BFC 80002FFC 8C8488F0 */   lw        $a0, %lo(D_800888F0)($a0)
    /* 3C00 80003000 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3C04 80003004 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3C08 80003008 03E00008 */  jr         $ra
    /* 3C0C 8000300C 00000000 */   nop
