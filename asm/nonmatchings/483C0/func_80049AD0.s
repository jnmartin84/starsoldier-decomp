glabel func_80049AD0
    /* 4A6D0 80049AD0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4A6D4 80049AD4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4A6D8 80049AD8 C484004C */  lwc1       $ft0, 0x4C($a0)
    /* 4A6DC 80049ADC 44803000 */  mtc1       $zero, $ft1
    /* 4A6E0 80049AE0 24020001 */  addiu      $v0, $zero, 0x1
    /* 4A6E4 80049AE4 4606203C */  c.lt.s     $ft0, $ft1
    /* 4A6E8 80049AE8 00000000 */  nop
    /* 4A6EC 80049AEC 45000003 */  bc1f       .L80049AFC
    /* 4A6F0 80049AF0 00000000 */   nop
    /* 4A6F4 80049AF4 10000001 */  b          .L80049AFC
    /* 4A6F8 80049AF8 2402FFFF */   addiu     $v0, $zero, -0x1
  .L80049AFC:
    /* 4A6FC 80049AFC 00027023 */  negu       $t6, $v0
    /* 4A700 80049B00 448E4000 */  mtc1       $t6, $ft2
    /* 4A704 80049B04 C490006C */  lwc1       $ft4, 0x6C($a0)
    /* 4A708 80049B08 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 4A70C 80049B0C 46105482 */  mul.s      $ft5, $ft3, $ft4
    /* 4A710 80049B10 0C0121B8 */  jal        func_800486E0
    /* 4A714 80049B14 E4920080 */   swc1      $ft5, 0x80($a0)
    /* 4A718 80049B18 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4A71C 80049B1C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4A720 80049B20 03E00008 */  jr         $ra
    /* 4A724 80049B24 00000000 */   nop
