glabel func_8002C680
    /* 2D280 8002C680 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2D284 8002C684 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2D288 8002C688 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2D28C 8002C68C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2D290 8002C690 8C430000 */  lw         $v1, 0x0($v0)
    /* 2D294 8002C694 00803025 */  or         $a2, $a0, $zero
    /* 2D298 8002C698 24840170 */  addiu      $a0, $a0, 0x170
    /* 2D29C 8002C69C C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2D2A0 8002C6A0 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2D2A4 8002C6A4 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2D2A8 8002C6A8 44050000 */  mfc1       $a1, $fv0
    /* 2D2AC 8002C6AC 0C0092D0 */  jal        func_80024B40
    /* 2D2B0 8002C6B0 AFA60018 */   sw        $a2, 0x18($sp)
    /* 2D2B4 8002C6B4 8FA60018 */  lw         $a2, 0x18($sp)
    /* 2D2B8 8002C6B8 3C012000 */  lui        $at, (0x20000000 >> 16)
    /* 2D2BC 8002C6BC 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2D2C0 8002C6C0 8CCF0158 */  lw         $t7, 0x158($a2)
    /* 2D2C4 8002C6C4 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2D2C8 8002C6C8 01E1C025 */  or         $t8, $t7, $at
    /* 2D2CC 8002C6CC ACD80158 */  sw         $t8, 0x158($a2)
    /* 2D2D0 8002C6D0 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2D2D4 8002C6D4 A519002C */  sh         $t9, 0x2C($t0)
    /* 2D2D8 8002C6D8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2D2DC 8002C6DC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2D2E0 8002C6E0 03E00008 */  jr         $ra
    /* 2D2E4 8002C6E4 00000000 */   nop
