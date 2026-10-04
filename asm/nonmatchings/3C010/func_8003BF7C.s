glabel func_8003BF7C
    /* 3CB7C 8003BF7C 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CB80 8003BF80 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CB84 8003BF84 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CB88 8003BF88 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CB8C 8003BF8C 44811000 */  mtc1       $at, $fv1
    /* 3CB90 8003BF90 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CB94 8003BF94 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CB98 8003BF98 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CB9C 8003BF9C 00803825 */  or         $a3, $a0, $zero
    /* 3CBA0 8003BFA0 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3CBA4 8003BFA4 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CBA8 8003BFA8 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CBAC 8003BFAC C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CBB0 8003BFB0 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3CBB4 8003BFB4 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CBB8 8003BFB8 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CBBC 8003BFBC E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CBC0 8003BFC0 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CBC4 8003BFC4 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CBC8 8003BFC8 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CBCC 8003BFCC E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CBD0 8003BFD0 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CBD4 8003BFD4 AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CBD8 8003BFD8 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CBDC 8003BFDC 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CBE0 8003BFE0 0C0032D4 */  jal        func_8000CB50
    /* 3CBE4 8003BFE4 E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CBE8 8003BFE8 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3CBEC 8003BFEC 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CBF0 8003BFF0 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3CBF4 8003BFF4 E440003C */  swc1       $fv0, 0x3C($v0)
    /* 3CBF8 8003BFF8 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3CBFC 8003BFFC C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3CC00 8003C000 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CC04 8003C004 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CC08 8003C008 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CC0C 8003C00C 00000000 */  nop
    /* 3CC10 8003C010 45020006 */  bc1fl      .L8003C02C
    /* 3CC14 8003C014 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CC18 8003C018 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CC1C 8003C01C 44815000 */  mtc1       $at, $ft3
    /* 3CC20 8003C020 E448003C */  swc1       $ft2, 0x3C($v0)
    /* 3CC24 8003C024 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CC28 8003C028 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C02C:
    /* 3CC2C 8003C02C 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CC30 8003C030 03E00008 */  jr         $ra
    /* 3CC34 8003C034 00000000 */   nop
