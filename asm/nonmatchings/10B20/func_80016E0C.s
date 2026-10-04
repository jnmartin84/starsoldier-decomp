glabel func_80016E0C
    /* 17A0C 80016E0C 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 17A10 80016E10 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 17A14 80016E14 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 17A18 80016E18 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 17A1C 80016E1C C4860014 */  lwc1       $ft1, 0x14($a0)
    /* 17A20 80016E20 C4440014 */  lwc1       $ft0, 0x14($v0)
    /* 17A24 80016E24 C44A0018 */  lwc1       $ft3, 0x18($v0)
    /* 17A28 80016E28 00802825 */  or         $a1, $a0, $zero
    /* 17A2C 80016E2C 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 17A30 80016E30 C444001C */  lwc1       $ft0, 0x1C($v0)
    /* 17A34 80016E34 E7A80034 */  swc1       $ft2, 0x34($sp)
    /* 17A38 80016E38 C4900018 */  lwc1       $ft4, 0x18($a0)
    /* 17A3C 80016E3C 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 17A40 80016E40 C7AA0034 */  lwc1       $ft3, 0x34($sp)
    /* 17A44 80016E44 E7B20038 */  swc1       $ft5, 0x38($sp)
    /* 17A48 80016E48 C486001C */  lwc1       $ft1, 0x1C($a0)
    /* 17A4C 80016E4C 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 17A50 80016E50 C7A40038 */  lwc1       $ft0, 0x38($sp)
    /* 17A54 80016E54 E7A8003C */  swc1       $ft2, 0x3C($sp)
    /* 17A58 80016E58 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 17A5C 80016E5C 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 17A60 80016E60 C7B0003C */  lwc1       $ft4, 0x3C($sp)
    /* 17A64 80016E64 E7B2001C */  swc1       $ft5, 0x1C($sp)
    /* 17A68 80016E68 C486000C */  lwc1       $ft1, 0xC($a0)
    /* 17A6C 80016E6C 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 17A70 80016E70 E7A80020 */  swc1       $ft2, 0x20($sp)
    /* 17A74 80016E74 C4920010 */  lwc1       $ft5, 0x10($a0)
    /* 17A78 80016E78 C4480008 */  lwc1       $ft2, 0x8($v0)
    /* 17A7C 80016E7C AFA50040 */  sw         $a1, 0x40($sp)
    /* 17A80 80016E80 46128181 */  sub.s      $ft1, $ft4, $ft5
    /* 17A84 80016E84 27A4001C */  addiu      $a0, $sp, 0x1C
    /* 17A88 80016E88 46085481 */  sub.s      $ft5, $ft3, $ft2
    /* 17A8C 80016E8C E7A60024 */  swc1       $ft1, 0x24($sp)
    /* 17A90 80016E90 C446000C */  lwc1       $ft1, 0xC($v0)
    /* 17A94 80016E94 C4480010 */  lwc1       $ft2, 0x10($v0)
    /* 17A98 80016E98 E7B20028 */  swc1       $ft5, 0x28($sp)
    /* 17A9C 80016E9C 46062281 */  sub.s      $ft3, $ft0, $ft1
    /* 17AA0 80016EA0 46088481 */  sub.s      $ft5, $ft4, $ft2
    /* 17AA4 80016EA4 E7AA002C */  swc1       $ft3, 0x2C($sp)
    /* 17AA8 80016EA8 0C015874 */  jal        func_800561D0
    /* 17AAC 80016EAC E7B20030 */   swc1      $ft5, 0x30($sp)
    /* 17AB0 80016EB0 0C015874 */  jal        func_800561D0
    /* 17AB4 80016EB4 27A40028 */   addiu     $a0, $sp, 0x28
    /* 17AB8 80016EB8 C7A4001C */  lwc1       $ft0, 0x1C($sp)
    /* 17ABC 80016EBC C7A60028 */  lwc1       $ft1, 0x28($sp)
    /* 17AC0 80016EC0 C7B00020 */  lwc1       $ft4, 0x20($sp)
    /* 17AC4 80016EC4 C7A8002C */  lwc1       $ft2, 0x2C($sp)
    /* 17AC8 80016EC8 46062282 */  mul.s      $ft3, $ft0, $ft1
    /* 17ACC 80016ECC C7A60024 */  lwc1       $ft1, 0x24($sp)
    /* 17AD0 80016ED0 44801000 */  mtc1       $zero, $fv1
    /* 17AD4 80016ED4 46088482 */  mul.s      $ft5, $ft4, $ft2
    /* 17AD8 80016ED8 C7B00030 */  lwc1       $ft4, 0x30($sp)
    /* 17ADC 80016EDC 8FA50040 */  lw         $a1, 0x40($sp)
    /* 17AE0 80016EE0 3C014340 */  lui        $at, (0x43400000 >> 16)
    /* 17AE4 80016EE4 46103202 */  mul.s      $ft2, $ft1, $ft4
    /* 17AE8 80016EE8 46125100 */  add.s      $ft0, $ft3, $ft5
    /* 17AEC 80016EEC 46082000 */  add.s      $fv0, $ft0, $ft2
    /* 17AF0 80016EF0 4600103E */  c.le.s     $fv1, $fv0
    /* 17AF4 80016EF4 00000000 */  nop
    /* 17AF8 80016EF8 45020004 */  bc1fl      .L80016F0C
    /* 17AFC 80016EFC 44819000 */   mtc1      $at, $ft5
    /* 17B00 80016F00 10000005 */  b          .L80016F18
    /* 17B04 80016F04 E4A20038 */   swc1      $fv1, 0x38($a1)
    /* 17B08 80016F08 44819000 */  mtc1       $at, $ft5
  .L80016F0C:
    /* 17B0C 80016F0C 46000287 */  neg.s      $ft3, $fv0
    /* 17B10 80016F10 46125182 */  mul.s      $ft1, $ft3, $ft5
    /* 17B14 80016F14 E4A60038 */  swc1       $ft1, 0x38($a1)
  .L80016F18:
    /* 17B18 80016F18 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 17B1C 80016F1C 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 17B20 80016F20 03E00008 */  jr         $ra
    /* 17B24 80016F24 00000000 */   nop
