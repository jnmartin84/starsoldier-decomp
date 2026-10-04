glabel func_8002A9EC
    /* 2B5EC 8002A9EC 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2B5F0 8002A9F0 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2B5F4 8002A9F4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B5F8 8002A9F8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B5FC 8002A9FC AFA40018 */  sw         $a0, 0x18($sp)
    /* 2B600 8002AA00 8C440000 */  lw         $a0, 0x0($v0)
    /* 2B604 8002AA04 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2B608 8002AA08 0C00A4F0 */  jal        func_800293C0
    /* 2B60C 8002AA0C AC4E0000 */   sw        $t6, 0x0($v0)
    /* 2B610 8002AA10 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 2B614 8002AA14 00402025 */  or         $a0, $v0, $zero
    /* 2B618 8002AA18 0C00A4D0 */  jal        func_80029340
    /* 2B61C 8002AA1C 8DE50004 */   lw        $a1, 0x4($t7)
    /* 2B620 8002AA20 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2B624 8002AA24 24630C20 */  addiu      $v1, $v1, %lo(D_800A0C20)
    /* 2B628 8002AA28 8C780000 */  lw         $t8, 0x0($v1)
    /* 2B62C 8002AA2C 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2B630 8002AA30 AF020000 */  sw         $v0, 0x0($t8)
    /* 2B634 8002AA34 8C680000 */  lw         $t0, 0x0($v1)
    /* 2B638 8002AA38 A519002C */  sh         $t9, 0x2C($t0)
    /* 2B63C 8002AA3C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B640 8002AA40 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B644 8002AA44 03E00008 */  jr         $ra
    /* 2B648 8002AA48 00000000 */   nop
