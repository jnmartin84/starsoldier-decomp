glabel func_8004C2FC
    /* 4CEFC 8004C2FC 27BDFF78 */  addiu      $sp, $sp, -0x88
    /* 4CF00 8004C300 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4CF04 8004C304 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4CF08 8004C308 C4840068 */  lwc1       $ft0, 0x68($a0)
    /* 4CF0C 8004C30C 00808025 */  or         $s0, $a0, $zero
    /* 4CF10 8004C310 26050038 */  addiu      $a1, $s0, 0x38
    /* 4CF14 8004C314 E484003C */  swc1       $ft0, 0x3C($a0)
    /* 4CF18 8004C318 3C048008 */  lui        $a0, %hi(D_8007E6A0)
    /* 4CF1C 8004C31C 2484E6A0 */  addiu      $a0, $a0, %lo(D_8007E6A0)
    /* 4CF20 8004C320 0C003447 */  jal        func_8000D11C
    /* 4CF24 8004C324 8E060080 */   lw        $a2, 0x80($s0)
    /* 4CF28 8004C328 14400006 */  bnez       $v0, .L8004C344
    /* 4CF2C 8004C32C 3C014000 */   lui       $at, (0x40000000 >> 16)
    /* 4CF30 8004C330 C6060080 */  lwc1       $ft1, 0x80($s0)
    /* 4CF34 8004C334 44814000 */  mtc1       $at, $ft2
    /* 4CF38 8004C338 00000000 */  nop
    /* 4CF3C 8004C33C 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4CF40 8004C340 E60A0080 */  swc1       $ft3, 0x80($s0)
  .L8004C344:
    /* 4CF44 8004C344 C6100038 */  lwc1       $ft4, 0x38($s0)
    /* 4CF48 8004C348 C6120070 */  lwc1       $ft5, 0x70($s0)
    /* 4CF4C 8004C34C 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CF50 8004C350 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 4CF54 8004C354 E6040038 */  swc1       $ft0, 0x38($s0)
    /* 4CF58 8004C358 C6060038 */  lwc1       $ft1, 0x38($s0)
    /* 4CF5C 8004C35C 0C0157F8 */  jal        func_80055FE0
    /* 4CF60 8004C360 E6060040 */   swc1      $ft1, 0x40($s0)
    /* 4CF64 8004C364 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CF68 8004C368 0C008A31 */  jal        func_800228C4
    /* 4CF6C 8004C36C 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4CF70 8004C370 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CF74 8004C374 0C0089B5 */  jal        func_800226D4
    /* 4CF78 8004C378 8E050044 */   lw        $a1, 0x44($s0)
    /* 4CF7C 8004C37C 44800000 */  mtc1       $zero, $fv0
    /* 4CF80 8004C380 27A50028 */  addiu      $a1, $sp, 0x28
    /* 4CF84 8004C384 00A03025 */  or         $a2, $a1, $zero
    /* 4CF88 8004C388 E7A00028 */  swc1       $fv0, 0x28($sp)
    /* 4CF8C 8004C38C C608003C */  lwc1       $ft2, 0x3C($s0)
    /* 4CF90 8004C390 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CF94 8004C394 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 4CF98 8004C398 46004287 */  neg.s      $ft3, $ft2
    /* 4CF9C 8004C39C 0C015974 */  jal        func_800565D0
    /* 4CFA0 8004C3A0 E7AA002C */   swc1      $ft3, 0x2C($sp)
    /* 4CFA4 8004C3A4 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CFA8 8004C3A8 26050050 */  addiu      $a1, $s0, 0x50
    /* 4CFAC 8004C3AC 0C015974 */  jal        func_800565D0
    /* 4CFB0 8004C3B0 27A60034 */   addiu     $a2, $sp, 0x34
    /* 4CFB4 8004C3B4 8E050010 */  lw         $a1, 0x10($s0)
    /* 4CFB8 8004C3B8 C7B20034 */  lwc1       $ft5, 0x34($sp)
    /* 4CFBC 8004C3BC 960E008C */  lhu        $t6, 0x8C($s0)
    /* 4CFC0 8004C3C0 C4B00000 */  lwc1       $ft4, 0x0($a1)
    /* 4CFC4 8004C3C4 8E020008 */  lw         $v0, 0x8($s0)
    /* 4CFC8 8004C3C8 25CF0080 */  addiu      $t7, $t6, 0x80
    /* 4CFCC 8004C3CC 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 4CFD0 8004C3D0 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* 4CFD4 8004C3D4 00002025 */  or         $a0, $zero, $zero
    /* 4CFD8 8004C3D8 244301F0 */  addiu      $v1, $v0, 0x1F0
    /* 4CFDC 8004C3DC E6040014 */  swc1       $ft0, 0x14($s0)
    /* 4CFE0 8004C3E0 C7A80038 */  lwc1       $ft2, 0x38($sp)
    /* 4CFE4 8004C3E4 C4A60004 */  lwc1       $ft1, 0x4($a1)
    /* 4CFE8 8004C3E8 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4CFEC 8004C3EC C6060014 */  lwc1       $ft1, 0x14($s0)
    /* 4CFF0 8004C3F0 E60A0018 */  swc1       $ft3, 0x18($s0)
    /* 4CFF4 8004C3F4 C7B2003C */  lwc1       $ft5, 0x3C($sp)
    /* 4CFF8 8004C3F8 C4B00008 */  lwc1       $ft4, 0x8($a1)
    /* 4CFFC 8004C3FC 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 4D000 8004C400 C6100018 */  lwc1       $ft4, 0x18($s0)
    /* 4D004 8004C404 E604001C */  swc1       $ft0, 0x1C($s0)
    /* 4D008 8004C408 C7A80028 */  lwc1       $ft2, 0x28($sp)
    /* 4D00C 8004C40C 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4D010 8004C410 C606001C */  lwc1       $ft1, 0x1C($s0)
    /* 4D014 8004C414 E60A0020 */  swc1       $ft3, 0x20($s0)
    /* 4D018 8004C418 C7B2002C */  lwc1       $ft5, 0x2C($sp)
    /* 4D01C 8004C41C 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 4D020 8004C420 E6040024 */  swc1       $ft0, 0x24($s0)
    /* 4D024 8004C424 C7A80030 */  lwc1       $ft2, 0x30($sp)
    /* 4D028 8004C428 A618008C */  sh         $t8, 0x8C($s0)
    /* 4D02C 8004C42C 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4D030 8004C430 E60A0028 */  swc1       $ft3, 0x28($s0)
  .L8004C434:
    /* 4D034 8004C434 8479000A */  lh         $t9, 0xA($v1)
    /* 4D038 8004C438 9608008C */  lhu        $t0, 0x8C($s0)
    /* 4D03C 8004C43C 24840001 */  addiu      $a0, $a0, 0x1
    /* 4D040 8004C440 00045400 */  sll        $t2, $a0, 16
    /* 4D044 8004C444 000A2403 */  sra        $a0, $t2, 16
    /* 4D048 8004C448 2881001F */  slti       $at, $a0, 0x1F
    /* 4D04C 8004C44C 03284821 */  addu       $t1, $t9, $t0
    /* 4D050 8004C450 A449000A */  sh         $t1, 0xA($v0)
    /* 4D054 8004C454 24420010 */  addiu      $v0, $v0, 0x10
    /* 4D058 8004C458 1420FFF6 */  bnez       $at, .L8004C434
    /* 4D05C 8004C45C 24630010 */   addiu     $v1, $v1, 0x10
    /* 4D060 8004C460 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4D064 8004C464 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4D068 8004C468 27BD0088 */  addiu      $sp, $sp, 0x88
    /* 4D06C 8004C46C 03E00008 */  jr         $ra
    /* 4D070 8004C470 00000000 */   nop
