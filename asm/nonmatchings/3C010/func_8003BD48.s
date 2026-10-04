glabel func_8003BD48
    /* 3C948 8003BD48 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3C94C 8003BD4C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3C950 8003BD50 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3C954 8003BD54 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C958 8003BD58 44811000 */  mtc1       $at, $fv1
    /* 3C95C 8003BD5C E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3C960 8003BD60 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3C964 8003BD64 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3C968 8003BD68 00803825 */  or         $a3, $a0, $zero
    /* 3C96C 8003BD6C 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3C970 8003BD70 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3C974 8003BD74 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3C978 8003BD78 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3C97C 8003BD7C 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3C980 8003BD80 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3C984 8003BD84 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3C988 8003BD88 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3C98C 8003BD8C C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3C990 8003BD90 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3C994 8003BD94 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3C998 8003BD98 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3C99C 8003BD9C C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3C9A0 8003BDA0 AFA70040 */  sw         $a3, 0x40($sp)
    /* 3C9A4 8003BDA4 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3C9A8 8003BDA8 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3C9AC 8003BDAC 0C0032D4 */  jal        func_8000CB50
    /* 3C9B0 8003BDB0 E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3C9B4 8003BDB4 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3C9B8 8003BDB8 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3C9BC 8003BDBC 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3C9C0 8003BDC0 E4400030 */  swc1       $fv0, 0x30($v0)
    /* 3C9C4 8003BDC4 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3C9C8 8003BDC8 C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3C9CC 8003BDCC C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3C9D0 8003BDD0 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C9D4 8003BDD4 4606203C */  c.lt.s     $ft0, $ft1
    /* 3C9D8 8003BDD8 00000000 */  nop
    /* 3C9DC 8003BDDC 45020006 */  bc1fl      .L8003BDF8
    /* 3C9E0 8003BDE0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3C9E4 8003BDE4 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3C9E8 8003BDE8 44815000 */  mtc1       $at, $ft3
    /* 3C9EC 8003BDEC E4480030 */  swc1       $ft2, 0x30($v0)
    /* 3C9F0 8003BDF0 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3C9F4 8003BDF4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BDF8:
    /* 3C9F8 8003BDF8 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3C9FC 8003BDFC 03E00008 */  jr         $ra
    /* 3CA00 8003BE00 00000000 */   nop
