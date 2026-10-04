glabel func_8002BDC4
    /* 2C9C4 8002BDC4 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2C9C8 8002BDC8 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2C9CC 8002BDCC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2C9D0 8002BDD0 3C01800A */  lui        $at, %hi(D_8009E10C)
    /* 2C9D4 8002BDD4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2C9D8 8002BDD8 AC24E10C */  sw         $a0, %lo(D_8009E10C)($at)
    /* 2C9DC 8002BDDC 8C440000 */  lw         $a0, 0x0($v0)
    /* 2C9E0 8002BDE0 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2C9E4 8002BDE4 0C00A4F0 */  jal        func_800293C0
    /* 2C9E8 8002BDE8 AC4E0000 */   sw        $t6, 0x0($v0)
    /* 2C9EC 8002BDEC 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 2C9F0 8002BDF0 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 2C9F4 8002BDF4 3C01800A */  lui        $at, %hi(D_8009E110)
    /* 2C9F8 8002BDF8 AC22E110 */  sw         $v0, %lo(D_8009E110)($at)
    /* 2C9FC 8002BDFC 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2CA00 8002BE00 A70F002C */  sh         $t7, 0x2C($t8)
    /* 2CA04 8002BE04 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2CA08 8002BE08 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2CA0C 8002BE0C 03E00008 */  jr         $ra
    /* 2CA10 8002BE10 00000000 */   nop
