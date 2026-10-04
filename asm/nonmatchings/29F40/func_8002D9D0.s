glabel func_8002D9D0
    /* 2E5D0 8002D9D0 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2E5D4 8002D9D4 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2E5D8 8002D9D8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2E5DC 8002D9DC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2E5E0 8002D9E0 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E5E4 8002D9E4 00803025 */  or         $a2, $a0, $zero
    /* 2E5E8 8002D9E8 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2E5EC 8002D9EC 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E5F0 8002D9F0 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E5F4 8002D9F4 8C8F0158 */  lw         $t7, 0x158($a0)
    /* 2E5F8 8002D9F8 24C40064 */  addiu      $a0, $a2, 0x64
    /* 2E5FC 8002D9FC 31F80040 */  andi       $t8, $t7, 0x40
    /* 2E600 8002DA00 53000003 */  beql       $t8, $zero, .L8002DA10
    /* 2E604 8002DA04 44050000 */   mfc1      $a1, $fv0
    /* 2E608 8002DA08 46000007 */  neg.s      $fv0, $fv0
    /* 2E60C 8002DA0C 44050000 */  mfc1       $a1, $fv0
  .L8002DA10:
    /* 2E610 8002DA10 0C009298 */  jal        func_80024A60
    /* 2E614 8002DA14 AFA60018 */   sw        $a2, 0x18($sp)
    /* 2E618 8002DA18 8FA60018 */  lw         $a2, 0x18($sp)
    /* 2E61C 8002DA1C 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2E620 8002DA20 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2E624 8002DA24 E4C00064 */  swc1       $fv0, 0x64($a2)
    /* 2E628 8002DA28 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2E62C 8002DA2C A519002C */  sh         $t9, 0x2C($t0)
    /* 2E630 8002DA30 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2E634 8002DA34 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2E638 8002DA38 03E00008 */  jr         $ra
    /* 2E63C 8002DA3C 00000000 */   nop
