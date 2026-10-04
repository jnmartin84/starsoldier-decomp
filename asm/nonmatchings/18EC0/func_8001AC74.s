glabel func_8001AC74
    /* 1B874 8001AC74 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1B878 8001AC78 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B87C 8001AC7C AFA40018 */  sw         $a0, 0x18($sp)
    /* 1B880 8001AC80 84840168 */  lh         $a0, 0x168($a0)
    /* 1B884 8001AC84 3C188007 */  lui        $t8, %hi(D_80070380)
    /* 1B888 8001AC88 27180380 */  addiu      $t8, $t8, %lo(D_80070380)
    /* 1B88C 8001AC8C 00047880 */  sll        $t7, $a0, 2
    /* 1B890 8001AC90 01E47823 */  subu       $t7, $t7, $a0
    /* 1B894 8001AC94 000F7880 */  sll        $t7, $t7, 2
    /* 1B898 8001AC98 01E47823 */  subu       $t7, $t7, $a0
    /* 1B89C 8001AC9C 000F7880 */  sll        $t7, $t7, 2
    /* 1B8A0 8001ACA0 01F81021 */  addu       $v0, $t7, $t8
    /* 1B8A4 8001ACA4 8C590010 */  lw         $t9, 0x10($v0)
    /* 1B8A8 8001ACA8 44992000 */  mtc1       $t9, $ft0
    /* 1B8AC 8001ACAC 00000000 */  nop
    /* 1B8B0 8001ACB0 46802120 */  cvt.s.w    $ft0, $ft0
    /* 1B8B4 8001ACB4 44052000 */  mfc1       $a1, $ft0
    /* 1B8B8 8001ACB8 0C0069BF */  jal        func_8001A6FC
    /* 1B8BC 8001ACBC 00000000 */   nop
    /* 1B8C0 8001ACC0 8FA80018 */  lw         $t0, 0x18($sp)
    /* 1B8C4 8001ACC4 44825000 */  mtc1       $v0, $ft3
    /* 1B8C8 8001ACC8 3C018008 */  lui        $at, %hi(D_8008288C)
    /* 1B8CC 8001ACCC 8D030160 */  lw         $v1, 0x160($t0)
    /* 1B8D0 8001ACD0 04630005 */  bgezl      $v1, .L8001ACE8
    /* 1B8D4 8001ACD4 44833000 */   mtc1      $v1, $ft1
    /* 1B8D8 8001ACD8 44800000 */  mtc1       $zero, $fv0
    /* 1B8DC 8001ACDC 10000004 */  b          .L8001ACF0
    /* 1B8E0 8001ACE0 00000000 */   nop
    /* 1B8E4 8001ACE4 44833000 */  mtc1       $v1, $ft1
  .L8001ACE8:
    /* 1B8E8 8001ACE8 00000000 */  nop
    /* 1B8EC 8001ACEC 46803020 */  cvt.s.w    $fv0, $ft1
  .L8001ACF0:
    /* 1B8F0 8001ACF0 C42C288C */  lwc1       $fa0, %lo(D_8008288C)($at)
    /* 1B8F4 8001ACF4 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1B8F8 8001ACF8 44814000 */  mtc1       $at, $ft2
    /* 1B8FC 8001ACFC 04410005 */  bgez       $v0, .L8001AD14
    /* 1B900 8001AD00 46805420 */   cvt.s.w   $ft4, $ft3
    /* 1B904 8001AD04 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 1B908 8001AD08 44819000 */  mtc1       $at, $ft5
    /* 1B90C 8001AD0C 00000000 */  nop
    /* 1B910 8001AD10 46128400 */  add.s      $ft4, $ft4, $ft5
  .L8001AD14:
    /* 1B914 8001AD14 46100103 */  div.s      $ft0, $fv0, $ft4
    /* 1B918 8001AD18 46044081 */  sub.s      $fv1, $ft2, $ft0
    /* 1B91C 8001AD1C 460C103C */  c.lt.s     $fv1, $fa0
    /* 1B920 8001AD20 00000000 */  nop
    /* 1B924 8001AD24 45020005 */  bc1fl      .L8001AD3C
    /* 1B928 8001AD28 460C1181 */   sub.s     $ft1, $fv1, $fa0
    /* 1B92C 8001AD2C 44800000 */  mtc1       $zero, $fv0
    /* 1B930 8001AD30 10000009 */  b          .L8001AD58
    /* 1B934 8001AD34 3C01437F */   lui       $at, (0x437F0000 >> 16)
    /* 1B938 8001AD38 460C1181 */  sub.s      $ft1, $fv1, $fa0
  .L8001AD3C:
    /* 1B93C 8001AD3C 3C013FF4 */  lui        $at, (0x3FF40000 >> 16)
    /* 1B940 8001AD40 44819800 */  mtc1       $at, $ft5f
    /* 1B944 8001AD44 44809000 */  mtc1       $zero, $ft5
    /* 1B948 8001AD48 460032A1 */  cvt.d.s    $ft3, $ft1
    /* 1B94C 8001AD4C 46325402 */  mul.d      $ft4, $ft3, $ft5
    /* 1B950 8001AD50 46208020 */  cvt.s.d    $fv0, $ft4
    /* 1B954 8001AD54 3C01437F */  lui        $at, (0x437F0000 >> 16)
  .L8001AD58:
    /* 1B958 8001AD58 44814000 */  mtc1       $at, $ft2
    /* 1B95C 8001AD5C 24070001 */  addiu      $a3, $zero, 0x1
    /* 1B960 8001AD60 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1B964 8001AD64 46080102 */  mul.s      $ft0, $fv0, $ft2
    /* 1B968 8001AD68 240400FF */  addiu      $a0, $zero, 0xFF
    /* 1B96C 8001AD6C 240500FF */  addiu      $a1, $zero, 0xFF
    /* 1B970 8001AD70 240600FF */  addiu      $a2, $zero, 0xFF
    /* 1B974 8001AD74 4449F800 */  cfc1       $t1, $31
    /* 1B978 8001AD78 44C7F800 */  ctc1       $a3, $31
    /* 1B97C 8001AD7C 00000000 */  nop
    /* 1B980 8001AD80 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 1B984 8001AD84 4447F800 */  cfc1       $a3, $31
    /* 1B988 8001AD88 00000000 */  nop
    /* 1B98C 8001AD8C 30E70078 */  andi       $a3, $a3, 0x78
    /* 1B990 8001AD90 50E00013 */  beql       $a3, $zero, .L8001ADE0
    /* 1B994 8001AD94 44073000 */   mfc1      $a3, $ft1
    /* 1B998 8001AD98 44813000 */  mtc1       $at, $ft1
    /* 1B99C 8001AD9C 24070001 */  addiu      $a3, $zero, 0x1
    /* 1B9A0 8001ADA0 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 1B9A4 8001ADA4 44C7F800 */  ctc1       $a3, $31
    /* 1B9A8 8001ADA8 00000000 */  nop
    /* 1B9AC 8001ADAC 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 1B9B0 8001ADB0 4447F800 */  cfc1       $a3, $31
    /* 1B9B4 8001ADB4 00000000 */  nop
    /* 1B9B8 8001ADB8 30E70078 */  andi       $a3, $a3, 0x78
    /* 1B9BC 8001ADBC 14E00005 */  bnez       $a3, .L8001ADD4
    /* 1B9C0 8001ADC0 00000000 */   nop
    /* 1B9C4 8001ADC4 44073000 */  mfc1       $a3, $ft1
    /* 1B9C8 8001ADC8 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1B9CC 8001ADCC 10000007 */  b          .L8001ADEC
    /* 1B9D0 8001ADD0 00E13825 */   or        $a3, $a3, $at
  .L8001ADD4:
    /* 1B9D4 8001ADD4 10000005 */  b          .L8001ADEC
    /* 1B9D8 8001ADD8 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 1B9DC 8001ADDC 44073000 */  mfc1       $a3, $ft1
  .L8001ADE0:
    /* 1B9E0 8001ADE0 00000000 */  nop
    /* 1B9E4 8001ADE4 04E0FFFB */  bltz       $a3, .L8001ADD4
    /* 1B9E8 8001ADE8 00000000 */   nop
  .L8001ADEC:
    /* 1B9EC 8001ADEC 44C9F800 */  ctc1       $t1, $31
    /* 1B9F0 8001ADF0 30EA00FF */  andi       $t2, $a3, 0xFF
    /* 1B9F4 8001ADF4 0C0081EA */  jal        func_800207A8
    /* 1B9F8 8001ADF8 01403825 */   or        $a3, $t2, $zero
    /* 1B9FC 8001ADFC 8FA40018 */  lw         $a0, 0x18($sp)
    /* 1BA00 8001AE00 0C006A94 */  jal        func_8001AA50
    /* 1BA04 8001AE04 24050001 */   addiu     $a1, $zero, 0x1
    /* 1BA08 8001AE08 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1BA0C 8001AE0C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1BA10 8001AE10 03E00008 */  jr         $ra
    /* 1BA14 8001AE14 00000000 */   nop
