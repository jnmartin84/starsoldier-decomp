glabel func_80042EB4
    /* 43AB4 80042EB4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 43AB8 80042EB8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 43ABC 80042EBC 0C010ADC */  jal        func_80042B70
    /* 43AC0 80042EC0 00000000 */   nop
    /* 43AC4 80042EC4 0C01038E */  jal        func_80040E38
    /* 43AC8 80042EC8 00000000 */   nop
    /* 43ACC 80042ECC 0C0103AE */  jal        func_80040EB8
    /* 43AD0 80042ED0 00000000 */   nop
    /* 43AD4 80042ED4 3C02800B */  lui        $v0, %hi(D_800A9500)
    /* 43AD8 80042ED8 84429500 */  lh         $v0, %lo(D_800A9500)($v0)
    /* 43ADC 80042EDC 18400005 */  blez       $v0, .L80042EF4
    /* 43AE0 80042EE0 28410003 */   slti      $at, $v0, 0x3
    /* 43AE4 80042EE4 50200004 */  beql       $at, $zero, .L80042EF8
    /* 43AE8 80042EE8 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 43AEC 80042EEC 0C010BA4 */  jal        func_80042E90
    /* 43AF0 80042EF0 00000000 */   nop
  .L80042EF4:
    /* 43AF4 80042EF4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80042EF8:
    /* 43AF8 80042EF8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 43AFC 80042EFC 03E00008 */  jr         $ra
    /* 43B00 80042F00 00000000 */   nop
