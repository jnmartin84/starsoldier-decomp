glabel func_8002806C
    /* 28C6C 8002806C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 28C70 80028070 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 28C74 80028074 3C04800B */  lui        $a0, %hi(D_800ABC28)
    /* 28C78 80028078 0C014DB6 */  jal        func_800536D8
    /* 28C7C 8002807C 8C84BC28 */   lw        $a0, %lo(D_800ABC28)($a0)
    /* 28C80 80028080 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 28C84 80028084 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 28C88 80028088 03E00008 */  jr         $ra
    /* 28C8C 8002808C 00000000 */   nop
