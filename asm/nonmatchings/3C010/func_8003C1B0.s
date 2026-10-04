glabel func_8003C1B0
    /* 3CDB0 8003C1B0 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CDB4 8003C1B4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CDB8 8003C1B8 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CDBC 8003C1BC 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CDC0 8003C1C0 44811000 */  mtc1       $at, $fv1
    /* 3CDC4 8003C1C4 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CDC8 8003C1C8 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CDCC 8003C1CC C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CDD0 8003C1D0 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CDD4 8003C1D4 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CDD8 8003C1D8 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CDDC 8003C1DC E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CDE0 8003C1E0 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CDE4 8003C1E4 00803825 */  or         $a3, $a0, $zero
    /* 3CDE8 8003C1E8 8C460070 */  lw         $a2, 0x70($v0)
    /* 3CDEC 8003C1EC 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CDF0 8003C1F0 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CDF4 8003C1F4 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CDF8 8003C1F8 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CDFC 8003C1FC E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CE00 8003C200 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CE04 8003C204 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CE08 8003C208 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CE0C 8003C20C AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CE10 8003C210 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CE14 8003C214 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CE18 8003C218 0C0032D4 */  jal        func_8000CB50
    /* 3CE1C 8003C21C E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CE20 8003C220 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CE24 8003C224 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CE28 8003C228 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CE2C 8003C22C E44000F0 */  swc1       $fv0, 0xF0($v0)
    /* 3CE30 8003C230 C4460070 */  lwc1       $ft1, 0x70($v0)
    /* 3CE34 8003C234 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CE38 8003C238 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CE3C 8003C23C 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CE40 8003C240 00000000 */  nop
    /* 3CE44 8003C244 45020006 */  bc1fl      .L8003C260
    /* 3CE48 8003C248 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CE4C 8003C24C C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CE50 8003C250 44815000 */  mtc1       $at, $ft3
    /* 3CE54 8003C254 E44800F0 */  swc1       $ft2, 0xF0($v0)
    /* 3CE58 8003C258 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CE5C 8003C25C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C260:
    /* 3CE60 8003C260 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CE64 8003C264 03E00008 */  jr         $ra
    /* 3CE68 8003C268 00000000 */   nop
