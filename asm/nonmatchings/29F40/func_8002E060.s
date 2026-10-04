glabel func_8002E060
    /* 2EC60 8002E060 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2EC64 8002E064 24630C20 */  addiu      $v1, $v1, %lo(D_800A0C20)
    /* 2EC68 8002E068 8C6E0000 */  lw         $t6, 0x0($v1)
    /* 2EC6C 8002E06C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 2EC70 8002E070 44814000 */  mtc1       $at, $ft2
    /* 2EC74 8002E074 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 2EC78 8002E078 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2EC7C 8002E07C C5E40000 */  lwc1       $ft0, 0x0($t7)
    /* 2EC80 8002E080 E484014C */  swc1       $ft0, 0x14C($a0)
    /* 2EC84 8002E084 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EC88 8002E088 8C580000 */  lw         $t8, 0x0($v0)
    /* 2EC8C 8002E08C 27190004 */  addiu      $t9, $t8, 0x4
    /* 2EC90 8002E090 AC590000 */  sw         $t9, 0x0($v0)
    /* 2EC94 8002E094 C486014C */  lwc1       $ft1, 0x14C($a0)
    /* 2EC98 8002E098 46083282 */  mul.s      $ft3, $ft1, $ft2
    /* 2EC9C 8002E09C E48A014C */  swc1       $ft3, 0x14C($a0)
    /* 2ECA0 8002E0A0 8C690000 */  lw         $t1, 0x0($v1)
    /* 2ECA4 8002E0A4 03E00008 */  jr         $ra
    /* 2ECA8 8002E0A8 A528002C */   sh        $t0, 0x2C($t1)
