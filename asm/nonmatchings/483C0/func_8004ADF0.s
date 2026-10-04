glabel func_8004ADF0
    /* 4B9F0 8004ADF0 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 4B9F4 8004ADF4 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 4B9F8 8004ADF8 AFB40038 */  sw         $s4, 0x38($sp)
    /* 4B9FC 8004ADFC AFB30034 */  sw         $s3, 0x34($sp)
    /* 4BA00 8004AE00 AFB20030 */  sw         $s2, 0x30($sp)
    /* 4BA04 8004AE04 AFB1002C */  sw         $s1, 0x2C($sp)
    /* 4BA08 8004AE08 AFB00028 */  sw         $s0, 0x28($sp)
    /* 4BA0C 8004AE0C F7B60020 */  sdc1       $fs1, 0x20($sp)
    /* 4BA10 8004AE10 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 4BA14 8004AE14 3C018008 */  lui        $at, %hi(D_80084F0C)
    /* 4BA18 8004AE18 C4264F0C */  lwc1       $ft1, %lo(D_80084F0C)($at)
    /* 4BA1C 8004AE1C C4840070 */  lwc1       $ft0, 0x70($a0)
    /* 4BA20 8004AE20 3C014100 */  lui        $at, (0x41000000 >> 16)
    /* 4BA24 8004AE24 44818000 */  mtc1       $at, $ft4
    /* 4BA28 8004AE28 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4BA2C 8004AE2C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4BA30 8004AE30 44813000 */  mtc1       $at, $ft1
    /* 4BA34 8004AE34 C4840080 */  lwc1       $ft0, 0x80($a0)
    /* 4BA38 8004AE38 E4880070 */  swc1       $ft2, 0x70($a0)
    /* 4BA3C 8004AE3C 44801000 */  mtc1       $zero, $fv1
    /* 4BA40 8004AE40 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4BA44 8004AE44 C48A004C */  lwc1       $ft3, 0x4C($a0)
    /* 4BA48 8004AE48 00809025 */  or         $s2, $a0, $zero
    /* 4BA4C 8004AE4C E4880080 */  swc1       $ft2, 0x80($a0)
    /* 4BA50 8004AE50 C4800080 */  lwc1       $fv0, 0x80($a0)
    /* 4BA54 8004AE54 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4BA58 8004AE58 4602003C */  c.lt.s     $fv0, $fv1
    /* 4BA5C 8004AE5C E492004C */  swc1       $ft5, 0x4C($a0)
    /* 4BA60 8004AE60 45020006 */  bc1fl      .L8004AE7C
    /* 4BA64 8004AE64 46001032 */   c.eq.s    $fv1, $fv0
    /* 4BA68 8004AE68 0C011418 */  jal        func_80045060
    /* 4BA6C 8004AE6C 00002825 */   or        $a1, $zero, $zero
    /* 4BA70 8004AE70 1000002F */  b          .L8004AF30
    /* 4BA74 8004AE74 8FBF003C */   lw        $ra, 0x3C($sp)
    /* 4BA78 8004AE78 46001032 */  c.eq.s     $fv1, $fv0
  .L8004AE7C:
    /* 4BA7C 8004AE7C 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4BA80 8004AE80 45010007 */  bc1t       .L8004AEA0
    /* 4BA84 8004AE84 00000000 */   nop
    /* 4BA88 8004AE88 44815000 */  mtc1       $at, $ft3
    /* 4BA8C 8004AE8C 00000000 */  nop
    /* 4BA90 8004AE90 46005032 */  c.eq.s     $ft3, $fv0
    /* 4BA94 8004AE94 00000000 */  nop
    /* 4BA98 8004AE98 45020025 */  bc1fl      .L8004AF30
    /* 4BA9C 8004AE9C 8FBF003C */   lw        $ra, 0x3C($sp)
  .L8004AEA0:
    /* 4BAA0 8004AEA0 0C00035C */  jal        func_80000D70
    /* 4BAA4 8004AEA4 24040254 */   addiu     $a0, $zero, 0x254
    /* 4BAA8 8004AEA8 3C014010 */  lui        $at, (0x40100000 >> 16)
    /* 4BAAC 8004AEAC 4481B000 */  mtc1       $at, $fs1
    /* 4BAB0 8004AEB0 3C014234 */  lui        $at, (0x42340000 >> 16)
    /* 4BAB4 8004AEB4 3C148008 */  lui        $s4, %hi(D_8007E618)
    /* 4BAB8 8004AEB8 3C11800B */  lui        $s1, %hi(D_800A9470)
    /* 4BABC 8004AEBC 4481A000 */  mtc1       $at, $fs0
    /* 4BAC0 8004AEC0 26319470 */  addiu      $s1, $s1, %lo(D_800A9470)
    /* 4BAC4 8004AEC4 2694E618 */  addiu      $s4, $s4, %lo(D_8007E618)
    /* 4BAC8 8004AEC8 00008025 */  or         $s0, $zero, $zero
    /* 4BACC 8004AECC 26530014 */  addiu      $s3, $s2, 0x14
    /* 4BAD0 8004AED0 02202025 */  or         $a0, $s1, $zero
  .L8004AED4:
    /* 4BAD4 8004AED4 02802825 */  or         $a1, $s4, $zero
    /* 4BAD8 8004AED8 0C016E78 */  jal        memcpy
    /* 4BADC 8004AEDC 24060038 */   addiu     $a2, $zero, 0x38
    /* 4BAE0 8004AEE0 44908000 */  mtc1       $s0, $ft4
    /* 4BAE4 8004AEE4 C6460080 */  lwc1       $ft1, 0x80($s2)
    /* 4BAE8 8004AEE8 02602825 */  or         $a1, $s3, $zero
    /* 4BAEC 8004AEEC 468084A0 */  cvt.s.w    $ft5, $ft4
    /* 4BAF0 8004AEF0 00003025 */  or         $a2, $zero, $zero
    /* 4BAF4 8004AEF4 00003825 */  or         $a3, $zero, $zero
    /* 4BAF8 8004AEF8 46149102 */  mul.s      $ft0, $ft5, $fs0
    /* 4BAFC 8004AEFC 00000000 */  nop
    /* 4BB00 8004AF00 46163202 */  mul.s      $ft2, $ft1, $fs1
    /* 4BB04 8004AF04 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4BB08 8004AF08 E62A0008 */  swc1       $ft3, 0x8($s1)
    /* 4BB0C 8004AF0C 0C011362 */  jal        func_80044D88
    /* 4BB10 8004AF10 8E440004 */   lw        $a0, 0x4($s2)
    /* 4BB14 8004AF14 26100001 */  addiu      $s0, $s0, 0x1
    /* 4BB18 8004AF18 00107400 */  sll        $t6, $s0, 16
    /* 4BB1C 8004AF1C 000E8403 */  sra        $s0, $t6, 16
    /* 4BB20 8004AF20 2A010008 */  slti       $at, $s0, 0x8
    /* 4BB24 8004AF24 5420FFEB */  bnel       $at, $zero, .L8004AED4
    /* 4BB28 8004AF28 02202025 */   or        $a0, $s1, $zero
    /* 4BB2C 8004AF2C 8FBF003C */  lw         $ra, 0x3C($sp)
  .L8004AF30:
    /* 4BB30 8004AF30 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 4BB34 8004AF34 D7B60020 */  ldc1       $fs1, 0x20($sp)
    /* 4BB38 8004AF38 8FB00028 */  lw         $s0, 0x28($sp)
    /* 4BB3C 8004AF3C 8FB1002C */  lw         $s1, 0x2C($sp)
    /* 4BB40 8004AF40 8FB20030 */  lw         $s2, 0x30($sp)
    /* 4BB44 8004AF44 8FB30034 */  lw         $s3, 0x34($sp)
    /* 4BB48 8004AF48 8FB40038 */  lw         $s4, 0x38($sp)
    /* 4BB4C 8004AF4C 03E00008 */  jr         $ra
    /* 4BB50 8004AF50 27BD0040 */   addiu     $sp, $sp, 0x40
