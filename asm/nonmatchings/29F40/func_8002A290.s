glabel func_8002A290
    /* 2AE90 8002A290 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2AE94 8002A294 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2AE98 8002A298 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2AE9C 8002A29C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2AEA0 8002A2A0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 2AEA4 8002A2A4 8C440000 */  lw         $a0, 0x0($v0)
    /* 2AEA8 8002A2A8 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2AEAC 8002A2AC 0C00A4F0 */  jal        func_800293C0
    /* 2AEB0 8002A2B0 AC4E0000 */   sw        $t6, 0x0($v0)
    /* 2AEB4 8002A2B4 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 2AEB8 8002A2B8 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 2AEBC 8002A2BC 3C01800B */  lui        $at, %hi(D_800A94C4)
    /* 2AEC0 8002A2C0 AC2294C4 */  sw         $v0, %lo(D_800A94C4)($at)
    /* 2AEC4 8002A2C4 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2AEC8 8002A2C8 A70F002C */  sh         $t7, 0x2C($t8)
    /* 2AECC 8002A2CC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2AED0 8002A2D0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2AED4 8002A2D4 03E00008 */  jr         $ra
    /* 2AED8 8002A2D8 00000000 */   nop
