glabel func_8004D1B0
    /* 4DDB0 8004D1B0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4DDB4 8004D1B4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4DDB8 8004D1B8 0C0121B8 */  jal        func_800486E0
    /* 4DDBC 8004D1BC AFA40018 */   sw        $a0, 0x18($sp)
    /* 4DDC0 8004D1C0 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4DDC4 8004D1C4 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4DDC8 8004D1C8 44812000 */  mtc1       $at, $ft0
    /* 4DDCC 8004D1CC C4800068 */  lwc1       $fv0, 0x68($a0)
    /* 4DDD0 8004D1D0 46002083 */  div.s      $fv1, $ft0, $fv0
    /* 4DDD4 8004D1D4 4600118D */  trunc.w.s  $ft1, $fv1
    /* 4DDD8 8004D1D8 E4820080 */  swc1       $fv1, 0x80($a0)
    /* 4DDDC 8004D1DC 440F3000 */  mfc1       $t7, $ft1
    /* 4DDE0 8004D1E0 00000000 */  nop
    /* 4DDE4 8004D1E4 A48F008C */  sh         $t7, 0x8C($a0)
    /* 4DDE8 8004D1E8 8498008C */  lh         $t8, 0x8C($a0)
    /* 4DDEC 8004D1EC 44984000 */  mtc1       $t8, $ft2
    /* 4DDF0 8004D1F0 00000000 */  nop
    /* 4DDF4 8004D1F4 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 4DDF8 8004D1F8 460A0403 */  div.s      $ft4, $fv0, $ft3
    /* 4DDFC 8004D1FC E4900038 */  swc1       $ft4, 0x38($a0)
    /* 4DE00 8004D200 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4DE04 8004D204 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4DE08 8004D208 03E00008 */  jr         $ra
    /* 4DE0C 8004D20C 00000000 */   nop
