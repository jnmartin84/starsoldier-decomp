glabel func_8003BEC0
    /* 3CAC0 8003BEC0 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CAC4 8003BEC4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CAC8 8003BEC8 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CACC 8003BECC 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CAD0 8003BED0 44811000 */  mtc1       $at, $fv1
    /* 3CAD4 8003BED4 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CAD8 8003BED8 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CADC 8003BEDC C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CAE0 8003BEE0 00803825 */  or         $a3, $a0, $zero
    /* 3CAE4 8003BEE4 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3CAE8 8003BEE8 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CAEC 8003BEEC E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CAF0 8003BEF0 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CAF4 8003BEF4 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3CAF8 8003BEF8 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CAFC 8003BEFC 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CB00 8003BF00 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CB04 8003BF04 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CB08 8003BF08 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CB0C 8003BF0C C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CB10 8003BF10 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CB14 8003BF14 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CB18 8003BF18 AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CB1C 8003BF1C 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CB20 8003BF20 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CB24 8003BF24 0C0032D4 */  jal        func_8000CB50
    /* 3CB28 8003BF28 E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CB2C 8003BF2C 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3CB30 8003BF30 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CB34 8003BF34 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3CB38 8003BF38 E4400038 */  swc1       $fv0, 0x38($v0)
    /* 3CB3C 8003BF3C 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3CB40 8003BF40 C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3CB44 8003BF44 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CB48 8003BF48 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CB4C 8003BF4C 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CB50 8003BF50 00000000 */  nop
    /* 3CB54 8003BF54 45020006 */  bc1fl      .L8003BF70
    /* 3CB58 8003BF58 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CB5C 8003BF5C C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CB60 8003BF60 44815000 */  mtc1       $at, $ft3
    /* 3CB64 8003BF64 E4480038 */  swc1       $ft2, 0x38($v0)
    /* 3CB68 8003BF68 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CB6C 8003BF6C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BF70:
    /* 3CB70 8003BF70 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CB74 8003BF74 03E00008 */  jr         $ra
    /* 3CB78 8003BF78 00000000 */   nop
