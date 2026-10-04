glabel func_8000B03C
    /* BC3C 8000B03C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* BC40 8000B040 AFBF001C */  sw         $ra, 0x1C($sp)
    /* BC44 8000B044 AFB00018 */  sw         $s0, 0x18($sp)
    /* BC48 8000B048 AFA40020 */  sw         $a0, 0x20($sp)
    /* BC4C 8000B04C C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* BC50 8000B050 C4A60020 */  lwc1       $ft1, 0x20($a1)
    /* BC54 8000B054 3C0143B4 */  lui        $at, (0x43B40000 >> 16)
    /* BC58 8000B058 44811000 */  mtc1       $at, $fv1
    /* BC5C 8000B05C 46062200 */  add.s      $ft2, $ft0, $ft1
    /* BC60 8000B060 44808000 */  mtc1       $zero, $ft4
    /* BC64 8000B064 00A08025 */  or         $s0, $a1, $zero
    /* BC68 8000B068 E4A8001C */  swc1       $ft2, 0x1C($a1)
    /* BC6C 8000B06C C4A0001C */  lwc1       $fv0, 0x1C($a1)
    /* BC70 8000B070 4600103C */  c.lt.s     $fv1, $fv0
    /* BC74 8000B074 00000000 */  nop
    /* BC78 8000B078 45020004 */  bc1fl      .L8000B08C
    /* BC7C 8000B07C C6120010 */   lwc1      $ft5, 0x10($s0)
    /* BC80 8000B080 46020281 */  sub.s      $ft3, $fv0, $fv1
    /* BC84 8000B084 E4AA001C */  swc1       $ft3, 0x1C($a1)
    /* BC88 8000B088 C6120010 */  lwc1       $ft5, 0x10($s0)
  .L8000B08C:
    /* BC8C 8000B08C 46128032 */  c.eq.s     $ft4, $ft5
    /* BC90 8000B090 00000000 */  nop
    /* BC94 8000B094 4503000C */  bc1tl      .L8000B0C8
    /* BC98 8000B098 44802000 */   mtc1      $zero, $ft0
    /* BC9C 8000B09C C604001C */  lwc1       $ft0, 0x1C($s0)
    /* BCA0 8000B0A0 3C018008 */  lui        $at, %hi(D_80082430)
    /* BCA4 8000B0A4 D4282430 */  ldc1       $ft2, %lo(D_80082430)($at)
    /* BCA8 8000B0A8 460021A1 */  cvt.d.s    $ft1, $ft0
    /* BCAC 8000B0AC 46283282 */  mul.d      $ft3, $ft1, $ft2
    /* BCB0 8000B0B0 0C016714 */  jal        __sinf
    /* BCB4 8000B0B4 46205320 */   cvt.s.d   $fa0, $ft3
    /* BCB8 8000B0B8 C6100010 */  lwc1       $ft4, 0x10($s0)
    /* BCBC 8000B0BC 46100482 */  mul.s      $ft5, $fv0, $ft4
    /* BCC0 8000B0C0 E6120000 */  swc1       $ft5, 0x0($s0)
    /* BCC4 8000B0C4 44802000 */  mtc1       $zero, $ft0
  .L8000B0C8:
    /* BCC8 8000B0C8 C6060014 */  lwc1       $ft1, 0x14($s0)
    /* BCCC 8000B0CC 46062032 */  c.eq.s     $ft0, $ft1
    /* BCD0 8000B0D0 00000000 */  nop
    /* BCD4 8000B0D4 4503000C */  bc1tl      .L8000B108
    /* BCD8 8000B0D8 44804000 */   mtc1      $zero, $ft2
    /* BCDC 8000B0DC C608001C */  lwc1       $ft2, 0x1C($s0)
    /* BCE0 8000B0E0 3C018008 */  lui        $at, %hi(D_80082438)
    /* BCE4 8000B0E4 D4302438 */  ldc1       $ft4, %lo(D_80082438)($at)
    /* BCE8 8000B0E8 460042A1 */  cvt.d.s    $ft3, $ft2
    /* BCEC 8000B0EC 46305482 */  mul.d      $ft5, $ft3, $ft4
    /* BCF0 8000B0F0 0C016714 */  jal        __sinf
    /* BCF4 8000B0F4 46209320 */   cvt.s.d   $fa0, $ft5
    /* BCF8 8000B0F8 C6040014 */  lwc1       $ft0, 0x14($s0)
    /* BCFC 8000B0FC 46040182 */  mul.s      $ft1, $fv0, $ft0
    /* BD00 8000B100 E6060004 */  swc1       $ft1, 0x4($s0)
    /* BD04 8000B104 44804000 */  mtc1       $zero, $ft2
  .L8000B108:
    /* BD08 8000B108 C60A0018 */  lwc1       $ft3, 0x18($s0)
    /* BD0C 8000B10C 460A4032 */  c.eq.s     $ft2, $ft3
    /* BD10 8000B110 00000000 */  nop
    /* BD14 8000B114 4503000C */  bc1tl      .L8000B148
    /* BD18 8000B118 8FBF001C */   lw        $ra, 0x1C($sp)
    /* BD1C 8000B11C C610001C */  lwc1       $ft4, 0x1C($s0)
    /* BD20 8000B120 3C018008 */  lui        $at, %hi(D_80082440)
    /* BD24 8000B124 D4242440 */  ldc1       $ft0, %lo(D_80082440)($at)
    /* BD28 8000B128 460084A1 */  cvt.d.s    $ft5, $ft4
    /* BD2C 8000B12C 46249182 */  mul.d      $ft1, $ft5, $ft0
    /* BD30 8000B130 0C016714 */  jal        __sinf
    /* BD34 8000B134 46203320 */   cvt.s.d   $fa0, $ft1
    /* BD38 8000B138 C6080018 */  lwc1       $ft2, 0x18($s0)
    /* BD3C 8000B13C 46080282 */  mul.s      $ft3, $fv0, $ft2
    /* BD40 8000B140 E60A0008 */  swc1       $ft3, 0x8($s0)
    /* BD44 8000B144 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8000B148:
    /* BD48 8000B148 8FB00018 */  lw         $s0, 0x18($sp)
    /* BD4C 8000B14C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* BD50 8000B150 03E00008 */  jr         $ra
    /* BD54 8000B154 00000000 */   nop
