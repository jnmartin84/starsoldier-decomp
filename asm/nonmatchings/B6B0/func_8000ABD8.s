glabel func_8000ABD8
    /* B7D8 8000ABD8 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* B7DC 8000ABDC F7B80018 */  sdc1       $fs2, 0x18($sp)
    /* B7E0 8000ABE0 F7B60010 */  sdc1       $fs1, 0x10($sp)
    /* B7E4 8000ABE4 F7B40008 */  sdc1       $fs0, 0x8($sp)
    /* B7E8 8000ABE8 8CA20000 */  lw         $v0, 0x0($a1)
    /* B7EC 8000ABEC C4A40010 */  lwc1       $ft0, 0x10($a1)
    /* B7F0 8000ABF0 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* B7F4 8000ABF4 C44C0000 */  lwc1       $fa0, 0x0($v0)
    /* B7F8 8000ABF8 4481A000 */  mtc1       $at, $fs0
    /* B7FC 8000ABFC 44803000 */  mtc1       $zero, $ft1
    /* B800 8000AC00 460C2081 */  sub.s      $fv1, $ft0, $fa0
    /* B804 8000AC04 4602A03C */  c.lt.s     $fs0, $fv1
    /* B808 8000AC08 00000000 */  nop
    /* B80C 8000AC0C 45000008 */  bc1f       .L8000AC30
    /* B810 8000AC10 3C0143B4 */   lui       $at, (0x43B40000 >> 16)
    /* B814 8000AC14 4481B000 */  mtc1       $at, $fs1
    /* B818 8000AC18 00000000 */  nop
    /* B81C 8000AC1C 46161081 */  sub.s      $fv1, $fv1, $fs1
  .L8000AC20:
    /* B820 8000AC20 4602A03C */  c.lt.s     $fs0, $fv1
    /* B824 8000AC24 00000000 */  nop
    /* B828 8000AC28 4503FFFD */  bc1tl      .L8000AC20
    /* B82C 8000AC2C 46161081 */   sub.s     $fv1, $fv1, $fs1
  .L8000AC30:
    /* B830 8000AC30 3C0143B4 */  lui        $at, (0x43B40000 >> 16)
    /* B834 8000AC34 4481B000 */  mtc1       $at, $fs1
    /* B838 8000AC38 3C01C334 */  lui        $at, (0xC3340000 >> 16)
    /* B83C 8000AC3C 4481C000 */  mtc1       $at, $fs2
    /* B840 8000AC40 00000000 */  nop
    /* B844 8000AC44 4618103C */  c.lt.s     $fv1, $fs2
    /* B848 8000AC48 00000000 */  nop
    /* B84C 8000AC4C 45020007 */  bc1fl      .L8000AC6C
    /* B850 8000AC50 4606103C */   c.lt.s    $fv1, $ft1
    /* B854 8000AC54 46161080 */  add.s      $fv1, $fv1, $fs1
  .L8000AC58:
    /* B858 8000AC58 4618103C */  c.lt.s     $fv1, $fs2
    /* B85C 8000AC5C 00000000 */  nop
    /* B860 8000AC60 4503FFFD */  bc1tl      .L8000AC58
    /* B864 8000AC64 46161080 */   add.s     $fv1, $fv1, $fs1
    /* B868 8000AC68 4606103C */  c.lt.s     $fv1, $ft1
  .L8000AC6C:
    /* B86C 8000AC6C 00000000 */  nop
    /* B870 8000AC70 45020004 */  bc1fl      .L8000AC84
    /* B874 8000AC74 46001386 */   mov.s     $fa1, $fv1
    /* B878 8000AC78 10000002 */  b          .L8000AC84
    /* B87C 8000AC7C 46001387 */   neg.s     $fa1, $fv1
    /* B880 8000AC80 46001386 */  mov.s      $fa1, $fv1
  .L8000AC84:
    /* B884 8000AC84 C490014C */  lwc1       $ft4, 0x14C($a0)
    /* B888 8000AC88 460E803C */  c.lt.s     $ft4, $fa1
    /* B88C 8000AC8C 00000000 */  nop
    /* B890 8000AC90 4502000F */  bc1fl      .L8000ACD0
    /* B894 8000AC94 46026180 */   add.s     $ft1, $fa0, $fv1
    /* B898 8000AC98 44804000 */  mtc1       $zero, $ft2
    /* B89C 8000AC9C 24030001 */  addiu      $v1, $zero, 0x1
    /* B8A0 8000ACA0 4608103C */  c.lt.s     $fv1, $ft2
    /* B8A4 8000ACA4 00000000 */  nop
    /* B8A8 8000ACA8 45000003 */  bc1f       .L8000ACB8
    /* B8AC 8000ACAC 00000000 */   nop
    /* B8B0 8000ACB0 10000001 */  b          .L8000ACB8
    /* B8B4 8000ACB4 2403FFFF */   addiu     $v1, $zero, -0x1
  .L8000ACB8:
    /* B8B8 8000ACB8 44835000 */  mtc1       $v1, $ft3
    /* B8BC 8000ACBC 00000000 */  nop
    /* B8C0 8000ACC0 46805120 */  cvt.s.w    $ft0, $ft3
    /* B8C4 8000ACC4 46102082 */  mul.s      $fv1, $ft0, $ft4
    /* B8C8 8000ACC8 00000000 */  nop
    /* B8CC 8000ACCC 46026180 */  add.s      $ft1, $fa0, $fv1
  .L8000ACD0:
    /* B8D0 8000ACD0 44805000 */  mtc1       $zero, $ft3
    /* B8D4 8000ACD4 E4460000 */  swc1       $ft1, 0x0($v0)
    /* B8D8 8000ACD8 8CA20000 */  lw         $v0, 0x0($a1)
    /* B8DC 8000ACDC C4A80014 */  lwc1       $ft2, 0x14($a1)
    /* B8E0 8000ACE0 C4520004 */  lwc1       $ft5, 0x4($v0)
    /* B8E4 8000ACE4 46124001 */  sub.s      $fv0, $ft2, $ft5
    /* B8E8 8000ACE8 4600A03C */  c.lt.s     $fs0, $fv0
    /* B8EC 8000ACEC 00000000 */  nop
    /* B8F0 8000ACF0 45020007 */  bc1fl      .L8000AD10
    /* B8F4 8000ACF4 4618003C */   c.lt.s    $fv0, $fs2
    /* B8F8 8000ACF8 46160001 */  sub.s      $fv0, $fv0, $fs1
  .L8000ACFC:
    /* B8FC 8000ACFC 4600A03C */  c.lt.s     $fs0, $fv0
    /* B900 8000AD00 00000000 */  nop
    /* B904 8000AD04 4503FFFD */  bc1tl      .L8000ACFC
    /* B908 8000AD08 46160001 */   sub.s     $fv0, $fv0, $fs1
    /* B90C 8000AD0C 4618003C */  c.lt.s     $fv0, $fs2
  .L8000AD10:
    /* B910 8000AD10 00000000 */  nop
    /* B914 8000AD14 45020007 */  bc1fl      .L8000AD34
    /* B918 8000AD18 460A003C */   c.lt.s    $fv0, $ft3
    /* B91C 8000AD1C 46160000 */  add.s      $fv0, $fv0, $fs1
  .L8000AD20:
    /* B920 8000AD20 4618003C */  c.lt.s     $fv0, $fs2
    /* B924 8000AD24 00000000 */  nop
    /* B928 8000AD28 4503FFFD */  bc1tl      .L8000AD20
    /* B92C 8000AD2C 46160000 */   add.s     $fv0, $fv0, $fs1
    /* B930 8000AD30 460A003C */  c.lt.s     $fv0, $ft3
  .L8000AD34:
    /* B934 8000AD34 00000000 */  nop
    /* B938 8000AD38 45020004 */  bc1fl      .L8000AD4C
    /* B93C 8000AD3C 46000386 */   mov.s     $fa1, $fv0
    /* B940 8000AD40 10000002 */  b          .L8000AD4C
    /* B944 8000AD44 46000387 */   neg.s     $fa1, $fv0
    /* B948 8000AD48 46000386 */  mov.s      $fa1, $fv0
  .L8000AD4C:
    /* B94C 8000AD4C C490014C */  lwc1       $ft4, 0x14C($a0)
    /* B950 8000AD50 460E803C */  c.lt.s     $ft4, $fa1
    /* B954 8000AD54 00000000 */  nop
    /* B958 8000AD58 4502000F */  bc1fl      .L8000AD98
    /* B95C 8000AD5C 46009280 */   add.s     $ft3, $ft5, $fv0
    /* B960 8000AD60 44802000 */  mtc1       $zero, $ft0
    /* B964 8000AD64 24030001 */  addiu      $v1, $zero, 0x1
    /* B968 8000AD68 4604003C */  c.lt.s     $fv0, $ft0
    /* B96C 8000AD6C 00000000 */  nop
    /* B970 8000AD70 45000003 */  bc1f       .L8000AD80
    /* B974 8000AD74 00000000 */   nop
    /* B978 8000AD78 10000001 */  b          .L8000AD80
    /* B97C 8000AD7C 2403FFFF */   addiu     $v1, $zero, -0x1
  .L8000AD80:
    /* B980 8000AD80 44833000 */  mtc1       $v1, $ft1
    /* B984 8000AD84 00000000 */  nop
    /* B988 8000AD88 46803220 */  cvt.s.w    $ft2, $ft1
    /* B98C 8000AD8C 46104002 */  mul.s      $fv0, $ft2, $ft4
    /* B990 8000AD90 00000000 */  nop
    /* B994 8000AD94 46009280 */  add.s      $ft3, $ft5, $fv0
  .L8000AD98:
    /* B998 8000AD98 E44A0004 */  swc1       $ft3, 0x4($v0)
    /* B99C 8000AD9C 8CA20000 */  lw         $v0, 0x0($a1)
    /* B9A0 8000ADA0 44805000 */  mtc1       $zero, $ft3
    /* B9A4 8000ADA4 C4440008 */  lwc1       $ft0, 0x8($v0)
    /* B9A8 8000ADA8 E7A40024 */  swc1       $ft0, 0x24($sp)
    /* B9AC 8000ADAC C7A80024 */  lwc1       $ft2, 0x24($sp)
    /* B9B0 8000ADB0 C4A60018 */  lwc1       $ft1, 0x18($a1)
    /* B9B4 8000ADB4 46083301 */  sub.s      $fa0, $ft1, $ft2
    /* B9B8 8000ADB8 460CA03C */  c.lt.s     $fs0, $fa0
    /* B9BC 8000ADBC 00000000 */  nop
    /* B9C0 8000ADC0 45020007 */  bc1fl      .L8000ADE0
    /* B9C4 8000ADC4 4618603C */   c.lt.s    $fa0, $fs2
    /* B9C8 8000ADC8 46166301 */  sub.s      $fa0, $fa0, $fs1
  .L8000ADCC:
    /* B9CC 8000ADCC 460CA03C */  c.lt.s     $fs0, $fa0
    /* B9D0 8000ADD0 00000000 */  nop
    /* B9D4 8000ADD4 4503FFFD */  bc1tl      .L8000ADCC
    /* B9D8 8000ADD8 46166301 */   sub.s     $fa0, $fa0, $fs1
    /* B9DC 8000ADDC 4618603C */  c.lt.s     $fa0, $fs2
  .L8000ADE0:
    /* B9E0 8000ADE0 00000000 */  nop
    /* B9E4 8000ADE4 45020007 */  bc1fl      .L8000AE04
    /* B9E8 8000ADE8 460A603C */   c.lt.s    $fa0, $ft3
    /* B9EC 8000ADEC 46166300 */  add.s      $fa0, $fa0, $fs1
  .L8000ADF0:
    /* B9F0 8000ADF0 4618603C */  c.lt.s     $fa0, $fs2
    /* B9F4 8000ADF4 00000000 */  nop
    /* B9F8 8000ADF8 4503FFFD */  bc1tl      .L8000ADF0
    /* B9FC 8000ADFC 46166300 */   add.s     $fa0, $fa0, $fs1
    /* BA00 8000AE00 460A603C */  c.lt.s     $fa0, $ft3
  .L8000AE04:
    /* BA04 8000AE04 00000000 */  nop
    /* BA08 8000AE08 45020004 */  bc1fl      .L8000AE1C
    /* BA0C 8000AE0C 46006386 */   mov.s     $fa1, $fa0
    /* BA10 8000AE10 10000002 */  b          .L8000AE1C
    /* BA14 8000AE14 46006387 */   neg.s     $fa1, $fa0
    /* BA18 8000AE18 46006386 */  mov.s      $fa1, $fa0
  .L8000AE1C:
    /* BA1C 8000AE1C C490014C */  lwc1       $ft4, 0x14C($a0)
    /* BA20 8000AE20 C7AA0024 */  lwc1       $ft3, 0x24($sp)
    /* BA24 8000AE24 460E803C */  c.lt.s     $ft4, $fa1
    /* BA28 8000AE28 44807000 */  mtc1       $zero, $fa1
    /* BA2C 8000AE2C 4502000F */  bc1fl      .L8000AE6C
    /* BA30 8000AE30 460E1032 */   c.eq.s    $fv1, $fa1
    /* BA34 8000AE34 44802000 */  mtc1       $zero, $ft0
    /* BA38 8000AE38 24030001 */  addiu      $v1, $zero, 0x1
    /* BA3C 8000AE3C 4604603C */  c.lt.s     $fa0, $ft0
    /* BA40 8000AE40 00000000 */  nop
    /* BA44 8000AE44 45000003 */  bc1f       .L8000AE54
    /* BA48 8000AE48 00000000 */   nop
    /* BA4C 8000AE4C 10000001 */  b          .L8000AE54
    /* BA50 8000AE50 2403FFFF */   addiu     $v1, $zero, -0x1
  .L8000AE54:
    /* BA54 8000AE54 44833000 */  mtc1       $v1, $ft1
    /* BA58 8000AE58 00000000 */  nop
    /* BA5C 8000AE5C 46803220 */  cvt.s.w    $ft2, $ft1
    /* BA60 8000AE60 46104302 */  mul.s      $fa0, $ft2, $ft4
    /* BA64 8000AE64 00000000 */  nop
    /* BA68 8000AE68 460E1032 */  c.eq.s     $fv1, $fa1
  .L8000AE6C:
    /* BA6C 8000AE6C 460C5100 */  add.s      $ft0, $ft3, $fa0
    /* BA70 8000AE70 4500000C */  bc1f       .L8000AEA4
    /* BA74 8000AE74 E4440008 */   swc1      $ft0, 0x8($v0)
    /* BA78 8000AE78 460E0032 */  c.eq.s     $fv0, $fa1
    /* BA7C 8000AE7C 00000000 */  nop
    /* BA80 8000AE80 45020009 */  bc1fl      .L8000AEA8
    /* BA84 8000AE84 D7B40008 */   ldc1      $fs0, 0x8($sp)
    /* BA88 8000AE88 460E6032 */  c.eq.s     $fa0, $fa1
    /* BA8C 8000AE8C 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BA90 8000AE90 45020005 */  bc1fl      .L8000AEA8
    /* BA94 8000AE94 D7B40008 */   ldc1      $fs0, 0x8($sp)
    /* BA98 8000AE98 44813000 */  mtc1       $at, $ft1
    /* BA9C 8000AE9C 00000000 */  nop
    /* BAA0 8000AEA0 E4A6001C */  swc1       $ft1, 0x1C($a1)
  .L8000AEA4:
    /* BAA4 8000AEA4 D7B40008 */  ldc1       $fs0, 0x8($sp)
  .L8000AEA8:
    /* BAA8 8000AEA8 D7B60010 */  ldc1       $fs1, 0x10($sp)
    /* BAAC 8000AEAC D7B80018 */  ldc1       $fs2, 0x18($sp)
    /* BAB0 8000AEB0 03E00008 */  jr         $ra
    /* BAB4 8000AEB4 27BD0040 */   addiu     $sp, $sp, 0x40
