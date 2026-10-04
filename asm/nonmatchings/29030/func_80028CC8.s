glabel func_80028CC8
    /* 298C8 80028CC8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 298CC 80028CCC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 298D0 80028CD0 3C04800A */  lui        $a0, %hi(D_800A0BD0)
    /* 298D4 80028CD4 0C014DB6 */  jal        func_800536D8
    /* 298D8 80028CD8 8C840BD0 */   lw        $a0, %lo(D_800A0BD0)($a0)
    /* 298DC 80028CDC 3C04800A */  lui        $a0, %hi(D_800A0C00)
    /* 298E0 80028CE0 0C008B50 */  jal        func_80022D40
    /* 298E4 80028CE4 8C840C00 */   lw        $a0, %lo(D_800A0C00)($a0)
    /* 298E8 80028CE8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 298EC 80028CEC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 298F0 80028CF0 03E00008 */  jr         $ra
    /* 298F4 80028CF4 00000000 */   nop
