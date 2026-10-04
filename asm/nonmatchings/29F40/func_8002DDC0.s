glabel func_8002DDC0
    /* 2E9C0 8002DDC0 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2E9C4 8002DDC4 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2E9C8 8002DDC8 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2E9CC 8002DDCC 3C014348 */  lui        $at, (0x43480000 >> 16)
    /* 2E9D0 8002DDD0 44812000 */  mtc1       $at, $ft0
    /* 2E9D4 8002DDD4 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E9D8 8002DDD8 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2E9DC 8002DDDC C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2E9E0 8002DDE0 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E9E4 8002DDE4 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E9E8 8002DDE8 46002180 */  add.s      $ft1, $ft0, $fv0
    /* 2E9EC 8002DDEC E486006C */  swc1       $ft1, 0x6C($a0)
    /* 2E9F0 8002DDF0 8CB80000 */  lw         $t8, 0x0($a1)
    /* 2E9F4 8002DDF4 03E00008 */  jr         $ra
    /* 2E9F8 8002DDF8 A70F002C */   sh        $t7, 0x2C($t8)
