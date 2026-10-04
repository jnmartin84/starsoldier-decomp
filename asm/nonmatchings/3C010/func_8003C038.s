glabel func_8003C038
    /* 3CC38 8003C038 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CC3C 8003C03C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CC40 8003C040 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CC44 8003C044 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CC48 8003C048 44811000 */  mtc1       $at, $fv1
    /* 3CC4C 8003C04C E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CC50 8003C050 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CC54 8003C054 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CC58 8003C058 00803825 */  or         $a3, $a0, $zero
    /* 3CC5C 8003C05C 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3CC60 8003C060 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CC64 8003C064 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CC68 8003C068 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CC6C 8003C06C 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3CC70 8003C070 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CC74 8003C074 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CC78 8003C078 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CC7C 8003C07C C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CC80 8003C080 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CC84 8003C084 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CC88 8003C088 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CC8C 8003C08C C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CC90 8003C090 AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CC94 8003C094 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CC98 8003C098 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CC9C 8003C09C 0C0032D4 */  jal        func_8000CB50
    /* 3CCA0 8003C0A0 E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CCA4 8003C0A4 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3CCA8 8003C0A8 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CCAC 8003C0AC 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3CCB0 8003C0B0 E4400040 */  swc1       $fv0, 0x40($v0)
    /* 3CCB4 8003C0B4 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3CCB8 8003C0B8 C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3CCBC 8003C0BC C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CCC0 8003C0C0 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CCC4 8003C0C4 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CCC8 8003C0C8 00000000 */  nop
    /* 3CCCC 8003C0CC 45020006 */  bc1fl      .L8003C0E8
    /* 3CCD0 8003C0D0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CCD4 8003C0D4 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CCD8 8003C0D8 44815000 */  mtc1       $at, $ft3
    /* 3CCDC 8003C0DC E4480040 */  swc1       $ft2, 0x40($v0)
    /* 3CCE0 8003C0E0 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CCE4 8003C0E4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C0E8:
    /* 3CCE8 8003C0E8 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CCEC 8003C0EC 03E00008 */  jr         $ra
    /* 3CCF0 8003C0F0 00000000 */   nop
