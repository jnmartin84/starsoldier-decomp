glabel func_8001A348
    /* 1AF48 8001A348 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 1AF4C 8001A34C AFB40030 */  sw         $s4, 0x30($sp)
    /* 1AF50 8001A350 AFB00020 */  sw         $s0, 0x20($sp)
    /* 1AF54 8001A354 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 1AF58 8001A358 3C015F80 */  lui        $at, (0x5F800000 >> 16)
    /* 1AF5C 8001A35C AFB60038 */  sw         $s6, 0x38($sp)
    /* 1AF60 8001A360 AFB50034 */  sw         $s5, 0x34($sp)
    /* 1AF64 8001A364 AFB3002C */  sw         $s3, 0x2C($sp)
    /* 1AF68 8001A368 AFB20028 */  sw         $s2, 0x28($sp)
    /* 1AF6C 8001A36C AFB10024 */  sw         $s1, 0x24($sp)
    /* 1AF70 8001A370 3C108009 */  lui        $s0, %hi(D_80090C08)
    /* 1AF74 8001A374 3C14C008 */  lui        $s4, (0xC0083008 >> 16)
    /* 1AF78 8001A378 4481A000 */  mtc1       $at, $fs0
    /* 1AF7C 8001A37C 00809025 */  or         $s2, $a0, $zero
    /* 1AF80 8001A380 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 1AF84 8001A384 2416FFFF */  addiu      $s6, $zero, -0x1
    /* 1AF88 8001A388 26100C08 */  addiu      $s0, $s0, %lo(D_80090C08)
    /* 1AF8C 8001A38C 36943008 */  ori        $s4, $s4, (0xC0083008 & 0xFFFF)
    /* 1AF90 8001A390 00008825 */  or         $s1, $zero, $zero
    /* 1AF94 8001A394 3C13C000 */  lui        $s3, (0xC0000000 >> 16)
    /* 1AF98 8001A398 27B50048 */  addiu      $s5, $sp, 0x48
  .L8001A39C:
    /* 1AF9C 8001A39C 8E0E0158 */  lw         $t6, 0x158($s0)
    /* 1AFA0 8001A3A0 01D47824 */  and        $t7, $t6, $s4
    /* 1AFA4 8001A3A4 566F0018 */  bnel       $s3, $t7, .L8001A408
    /* 1AFA8 8001A3A8 26310001 */   addiu     $s1, $s1, 0x1
    /* 1AFAC 8001A3AC C6440000 */  lwc1       $ft0, 0x0($s2)
    /* 1AFB0 8001A3B0 C6060070 */  lwc1       $ft1, 0x70($s0)
    /* 1AFB4 8001A3B4 02A02025 */  or         $a0, $s5, $zero
    /* 1AFB8 8001A3B8 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 1AFBC 8001A3BC E7A80048 */  swc1       $ft2, 0x48($sp)
    /* 1AFC0 8001A3C0 C6100074 */  lwc1       $ft4, 0x74($s0)
    /* 1AFC4 8001A3C4 C64A0004 */  lwc1       $ft3, 0x4($s2)
    /* 1AFC8 8001A3C8 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 1AFCC 8001A3CC E7B2004C */  swc1       $ft5, 0x4C($sp)
    /* 1AFD0 8001A3D0 C6060078 */  lwc1       $ft1, 0x78($s0)
    /* 1AFD4 8001A3D4 C6440008 */  lwc1       $ft0, 0x8($s2)
    /* 1AFD8 8001A3D8 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 1AFDC 8001A3DC 0C015868 */  jal        func_800561A0
    /* 1AFE0 8001A3E0 E7A80050 */   swc1      $ft2, 0x50($sp)
    /* 1AFE4 8001A3E4 4614003C */  c.lt.s     $fv0, $fs0
    /* 1AFE8 8001A3E8 00000000 */  nop
    /* 1AFEC 8001A3EC 45020006 */  bc1fl      .L8001A408
    /* 1AFF0 8001A3F0 26310001 */   addiu     $s1, $s1, 0x1
    /* 1AFF4 8001A3F4 0011B400 */  sll        $s6, $s1, 16
    /* 1AFF8 8001A3F8 0016C403 */  sra        $t8, $s6, 16
    /* 1AFFC 8001A3FC 0300B025 */  or         $s6, $t8, $zero
    /* 1B000 8001A400 46000506 */  mov.s      $fs0, $fv0
    /* 1B004 8001A404 26310001 */  addiu      $s1, $s1, 0x1
  .L8001A408:
    /* 1B008 8001A408 0011CC00 */  sll        $t9, $s1, 16
    /* 1B00C 8001A40C 00198C03 */  sra        $s1, $t9, 16
    /* 1B010 8001A410 2A210040 */  slti       $at, $s1, 0x40
    /* 1B014 8001A414 1420FFE1 */  bnez       $at, .L8001A39C
    /* 1B018 8001A418 26100350 */   addiu     $s0, $s0, 0x350
    /* 1B01C 8001A41C 8FBF003C */  lw         $ra, 0x3C($sp)
    /* 1B020 8001A420 00161600 */  sll        $v0, $s6, 24
    /* 1B024 8001A424 00024E03 */  sra        $t1, $v0, 24
    /* 1B028 8001A428 8FB60038 */  lw         $s6, 0x38($sp)
    /* 1B02C 8001A42C D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1B030 8001A430 8FB00020 */  lw         $s0, 0x20($sp)
    /* 1B034 8001A434 8FB10024 */  lw         $s1, 0x24($sp)
    /* 1B038 8001A438 8FB20028 */  lw         $s2, 0x28($sp)
    /* 1B03C 8001A43C 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 1B040 8001A440 8FB40030 */  lw         $s4, 0x30($sp)
    /* 1B044 8001A444 8FB50034 */  lw         $s5, 0x34($sp)
    /* 1B048 8001A448 27BD0060 */  addiu      $sp, $sp, 0x60
    /* 1B04C 8001A44C 03E00008 */  jr         $ra
    /* 1B050 8001A450 01201025 */   or        $v0, $t1, $zero
