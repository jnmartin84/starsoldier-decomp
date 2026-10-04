glabel func_8003BE04
    /* 3CA04 8003BE04 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CA08 8003BE08 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CA0C 8003BE0C C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CA10 8003BE10 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CA14 8003BE14 44811000 */  mtc1       $at, $fv1
    /* 3CA18 8003BE18 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CA1C 8003BE1C E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CA20 8003BE20 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CA24 8003BE24 00803825 */  or         $a3, $a0, $zero
    /* 3CA28 8003BE28 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3CA2C 8003BE2C E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CA30 8003BE30 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CA34 8003BE34 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CA38 8003BE38 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3CA3C 8003BE3C 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CA40 8003BE40 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CA44 8003BE44 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CA48 8003BE48 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CA4C 8003BE4C E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CA50 8003BE50 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CA54 8003BE54 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CA58 8003BE58 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CA5C 8003BE5C AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CA60 8003BE60 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CA64 8003BE64 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CA68 8003BE68 0C0032D4 */  jal        func_8000CB50
    /* 3CA6C 8003BE6C E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CA70 8003BE70 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3CA74 8003BE74 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CA78 8003BE78 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3CA7C 8003BE7C E4400034 */  swc1       $fv0, 0x34($v0)
    /* 3CA80 8003BE80 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3CA84 8003BE84 C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3CA88 8003BE88 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CA8C 8003BE8C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CA90 8003BE90 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CA94 8003BE94 00000000 */  nop
    /* 3CA98 8003BE98 45020006 */  bc1fl      .L8003BEB4
    /* 3CA9C 8003BE9C 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CAA0 8003BEA0 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CAA4 8003BEA4 44815000 */  mtc1       $at, $ft3
    /* 3CAA8 8003BEA8 E4480034 */  swc1       $ft2, 0x34($v0)
    /* 3CAAC 8003BEAC E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CAB0 8003BEB0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BEB4:
    /* 3CAB4 8003BEB4 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CAB8 8003BEB8 03E00008 */  jr         $ra
    /* 3CABC 8003BEBC 00000000 */   nop
