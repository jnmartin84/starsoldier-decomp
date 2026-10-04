glabel func_8002ED28
    /* 2F928 8002ED28 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2F92C 8002ED2C 24630C20 */  addiu      $v1, $v1, %lo(D_800A0C20)
    /* 2F930 8002ED30 8C6E0000 */  lw         $t6, 0x0($v1)
    /* 2F934 8002ED34 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2F938 8002ED38 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 2F93C 8002ED3C C5E40000 */  lwc1       $ft0, 0x0($t7)
    /* 2F940 8002ED40 E4840144 */  swc1       $ft0, 0x144($a0)
    /* 2F944 8002ED44 8C620000 */  lw         $v0, 0x0($v1)
    /* 2F948 8002ED48 8C580000 */  lw         $t8, 0x0($v0)
    /* 2F94C 8002ED4C 27190004 */  addiu      $t9, $t8, 0x4
    /* 2F950 8002ED50 AC590000 */  sw         $t9, 0x0($v0)
    /* 2F954 8002ED54 8C690000 */  lw         $t1, 0x0($v1)
    /* 2F958 8002ED58 03E00008 */  jr         $ra
    /* 2F95C 8002ED5C A528002C */   sh        $t0, 0x2C($t1)
