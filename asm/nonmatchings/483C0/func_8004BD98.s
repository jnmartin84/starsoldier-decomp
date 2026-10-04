glabel func_8004BD98
    /* 4C998 8004BD98 27BDFF80 */  addiu      $sp, $sp, -0x80
    /* 4C99C 8004BD9C AFB00020 */  sw         $s0, 0x20($sp)
    /* 4C9A0 8004BDA0 00808025 */  or         $s0, $a0, $zero
    /* 4C9A4 8004BDA4 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 4C9A8 8004BDA8 24040001 */  addiu      $a0, $zero, 0x1
    /* 4C9AC 8004BDAC 0C0101BA */  jal        func_800406E8
    /* 4C9B0 8004BDB0 2405FFEC */   addiu     $a1, $zero, -0x14
    /* 4C9B4 8004BDB4 44823000 */  mtc1       $v0, $ft1
    /* 4C9B8 8004BDB8 C6040014 */  lwc1       $ft0, 0x14($s0)
    /* 4C9BC 8004BDBC 3C040100 */  lui        $a0, (0x1003D54 >> 16)
    /* 4C9C0 8004BDC0 46803220 */  cvt.s.w    $ft2, $ft1
    /* 4C9C4 8004BDC4 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C9C8 8004BDC8 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C9CC 8004BDCC 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C9D0 8004BDD0 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C9D4 8004BDD4 34843D54 */  ori        $a0, $a0, (0x1003D54 & 0xFFFF)
    /* 4C9D8 8004BDD8 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4C9DC 8004BDDC 0C008B3C */  jal        func_80022CF0
    /* 4C9E0 8004BDE0 E60A0014 */   swc1      $ft3, 0x14($s0)
    /* 4C9E4 8004BDE4 82030097 */  lb         $v1, 0x97($s0)
    /* 4C9E8 8004BDE8 82190098 */  lb         $t9, 0x98($s0)
    /* 4C9EC 8004BDEC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C9F0 8004BDF0 24780001 */  addiu      $t8, $v1, 0x1
    /* 4C9F4 8004BDF4 03190019 */  multu      $t8, $t9
    /* 4C9F8 8004BDF8 00037880 */  sll        $t7, $v1, 2
    /* 4C9FC 8004BDFC AE02009C */  sw         $v0, 0x9C($s0)
    /* 4CA00 8004BE00 A60E00AC */  sh         $t6, 0xAC($s0)
    /* 4CA04 8004BE04 A20F0099 */  sb         $t7, 0x99($s0)
    /* 4CA08 8004BE08 02002025 */  or         $a0, $s0, $zero
    /* 4CA0C 8004BE0C 00004012 */  mflo       $t0
    /* 4CA10 8004BE10 A208009A */  sb         $t0, 0x9A($s0)
    /* 4CA14 8004BE14 0C011463 */  jal        func_8004518C
    /* 4CA18 8004BE18 00000000 */   nop
    /* 4CA1C 8004BE1C 0C0157F8 */  jal        func_80055FE0
    /* 4CA20 8004BE20 27A40040 */   addiu     $a0, $sp, 0x40
    /* 4CA24 8004BE24 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CA28 8004BE28 0C008A31 */  jal        func_800228C4
    /* 4CA2C 8004BE2C 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4CA30 8004BE30 44800000 */  mtc1       $zero, $fv0
    /* 4CA34 8004BE34 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4CA38 8004BE38 44819000 */  mtc1       $at, $ft5
    /* 4CA3C 8004BE3C E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 4CA40 8004BE40 C6100068 */  lwc1       $ft4, 0x68($s0)
    /* 4CA44 8004BE44 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4CA48 8004BE48 00A03025 */  or         $a2, $a1, $zero
    /* 4CA4C 8004BE4C 46128182 */  mul.s      $ft1, $ft4, $ft5
    /* 4CA50 8004BE50 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CA54 8004BE54 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 4CA58 8004BE58 0C015974 */  jal        func_800565D0
    /* 4CA5C 8004BE5C E7A60038 */   swc1      $ft1, 0x38($sp)
    /* 4CA60 8004BE60 8E060070 */  lw         $a2, 0x70($s0)
    /* 4CA64 8004BE64 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 4CA68 8004BE68 240A0006 */  addiu      $t2, $zero, 0x6
    /* 4CA6C 8004BE6C AFAA0014 */  sw         $t2, 0x14($sp)
    /* 4CA70 8004BE70 AFA90010 */  sw         $t1, 0x10($sp)
    /* 4CA74 8004BE74 26040014 */  addiu      $a0, $s0, 0x14
    /* 4CA78 8004BE78 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4CA7C 8004BE7C 0C00433E */  jal        func_80010CF8
    /* 4CA80 8004BE80 3C073F80 */   lui       $a3, (0x3F800000 >> 16)
    /* 4CA84 8004BE84 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 4CA88 8004BE88 8FB00020 */  lw         $s0, 0x20($sp)
    /* 4CA8C 8004BE8C 27BD0080 */  addiu      $sp, $sp, 0x80
    /* 4CA90 8004BE90 03E00008 */  jr         $ra
    /* 4CA94 8004BE94 00000000 */   nop
