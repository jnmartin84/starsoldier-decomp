glabel func_8003A6BC
    /* 3B2BC 8003A6BC 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 3B2C0 8003A6C0 AFB3002C */  sw         $s3, 0x2C($sp)
    /* 3B2C4 8003A6C4 3C13800A */  lui        $s3, %hi(D_800A0C30)
    /* 3B2C8 8003A6C8 26730C30 */  addiu      $s3, $s3, %lo(D_800A0C30)
    /* 3B2CC 8003A6CC 8E6F0004 */  lw         $t7, 0x4($s3)
    /* 3B2D0 8003A6D0 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 3B2D4 8003A6D4 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 3B2D8 8003A6D8 AFB10024 */  sw         $s1, 0x24($sp)
    /* 3B2DC 8003A6DC 00817024 */  and        $t6, $a0, $at
    /* 3B2E0 8003A6E0 01CF8821 */  addu       $s1, $t6, $t7
    /* 3B2E4 8003A6E4 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 3B2E8 8003A6E8 AFB60038 */  sw         $s6, 0x38($sp)
    /* 3B2EC 8003A6EC AFB50034 */  sw         $s5, 0x34($sp)
    /* 3B2F0 8003A6F0 AFB40030 */  sw         $s4, 0x30($sp)
    /* 3B2F4 8003A6F4 AFB20028 */  sw         $s2, 0x28($sp)
    /* 3B2F8 8003A6F8 AFB00020 */  sw         $s0, 0x20($sp)
    /* 3B2FC 8003A6FC F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 3B300 8003A700 AE710014 */  sw         $s1, 0x14($s3)
    /* 3B304 8003A704 A6600086 */  sh         $zero, 0x86($s3)
    /* 3B308 8003A708 8CA10000 */  lw         $at, 0x0($a1)
    /* 3B30C 8003A70C 27B40050 */  addiu      $s4, $sp, 0x50
    /* 3B310 8003A710 2415FFFF */  addiu      $s5, $zero, -0x1
    /* 3B314 8003A714 AE810000 */  sw         $at, 0x0($s4)
    /* 3B318 8003A718 8CA80004 */  lw         $t0, 0x4($a1)
    /* 3B31C 8003A71C 4480A000 */  mtc1       $zero, $fs0
    /* 3B320 8003A720 00A08025 */  or         $s0, $a1, $zero
    /* 3B324 8003A724 AE880004 */  sw         $t0, 0x4($s4)
    /* 3B328 8003A728 8CA10008 */  lw         $at, 0x8($a1)
    /* 3B32C 8003A72C 24160028 */  addiu      $s6, $zero, 0x28
    /* 3B330 8003A730 AE810008 */  sw         $at, 0x8($s4)
    /* 3B334 8003A734 86220016 */  lh         $v0, 0x16($s1)
    /* 3B338 8003A738 52A20030 */  beql       $s5, $v0, .L8003A7FC
    /* 3B33C 8003A73C 8FBF003C */   lw        $ra, 0x3C($sp)
  .L8003A740:
    /* 3B340 8003A740 00560019 */  multu      $v0, $s6
    /* 3B344 8003A744 8E6A0010 */  lw         $t2, 0x10($s3)
    /* 3B348 8003A748 02802025 */  or         $a0, $s4, $zero
    /* 3B34C 8003A74C 02002825 */  or         $a1, $s0, $zero
    /* 3B350 8003A750 00004812 */  mflo       $t1
    /* 3B354 8003A754 012A9021 */  addu       $s2, $t1, $t2
    /* 3B358 8003A758 0C015898 */  jal        func_80056260
    /* 3B35C 8003A75C 00000000 */   nop
    /* 3B360 8003A760 0C015894 */  jal        func_80056250
    /* 3B364 8003A764 46000306 */   mov.s     $fa0, $fv0
    /* 3B368 8003A768 C624000C */  lwc1       $ft0, 0xC($s1)
    /* 3B36C 8003A76C 26310018 */  addiu      $s1, $s1, 0x18
    /* 3B370 8003A770 46040180 */  add.s      $ft1, $fv0, $ft0
    /* 3B374 8003A774 46143080 */  add.s      $fv1, $ft1, $fs0
    /* 3B378 8003A778 E622FFF8 */  swc1       $fv1, -0x8($s1)
    /* 3B37C 8003A77C 8E010000 */  lw         $at, 0x0($s0)
    /* 3B380 8003A780 46001506 */  mov.s      $fs0, $fv1
    /* 3B384 8003A784 AE810000 */  sw         $at, 0x0($s4)
    /* 3B388 8003A788 8E0C0004 */  lw         $t4, 0x4($s0)
    /* 3B38C 8003A78C AE8C0004 */  sw         $t4, 0x4($s4)
    /* 3B390 8003A790 8E010008 */  lw         $at, 0x8($s0)
    /* 3B394 8003A794 AE810008 */  sw         $at, 0x8($s4)
    /* 3B398 8003A798 8E010000 */  lw         $at, 0x0($s0)
    /* 3B39C 8003A79C AE21FFE8 */  sw         $at, -0x18($s1)
    /* 3B3A0 8003A7A0 8E0E0004 */  lw         $t6, 0x4($s0)
    /* 3B3A4 8003A7A4 AE2EFFEC */  sw         $t6, -0x14($s1)
    /* 3B3A8 8003A7A8 8E010008 */  lw         $at, 0x8($s0)
    /* 3B3AC 8003A7AC AE21FFF0 */  sw         $at, -0x10($s1)
    /* 3B3B0 8003A7B0 C6080000 */  lwc1       $ft2, 0x0($s0)
    /* 3B3B4 8003A7B4 C64A0018 */  lwc1       $ft3, 0x18($s2)
    /* 3B3B8 8003A7B8 C6120004 */  lwc1       $ft5, 0x4($s0)
    /* 3B3BC 8003A7BC 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 3B3C0 8003A7C0 C6080008 */  lwc1       $ft2, 0x8($s0)
    /* 3B3C4 8003A7C4 E6100000 */  swc1       $ft4, 0x0($s0)
    /* 3B3C8 8003A7C8 C644001C */  lwc1       $ft0, 0x1C($s2)
    /* 3B3CC 8003A7CC 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 3B3D0 8003A7D0 E6060004 */  swc1       $ft1, 0x4($s0)
    /* 3B3D4 8003A7D4 C64A0020 */  lwc1       $ft3, 0x20($s2)
    /* 3B3D8 8003A7D8 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 3B3DC 8003A7DC E6100008 */  swc1       $ft4, 0x8($s0)
    /* 3B3E0 8003A7E0 866F0086 */  lh         $t7, 0x86($s3)
    /* 3B3E4 8003A7E4 25F80001 */  addiu      $t8, $t7, 0x1
    /* 3B3E8 8003A7E8 A6780086 */  sh         $t8, 0x86($s3)
    /* 3B3EC 8003A7EC 86220016 */  lh         $v0, 0x16($s1)
    /* 3B3F0 8003A7F0 16A2FFD3 */  bne        $s5, $v0, .L8003A740
    /* 3B3F4 8003A7F4 00000000 */   nop
    /* 3B3F8 8003A7F8 8FBF003C */  lw         $ra, 0x3C($sp)
  .L8003A7FC:
    /* 3B3FC 8003A7FC D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 3B400 8003A800 8FB00020 */  lw         $s0, 0x20($sp)
    /* 3B404 8003A804 8FB10024 */  lw         $s1, 0x24($sp)
    /* 3B408 8003A808 8FB20028 */  lw         $s2, 0x28($sp)
    /* 3B40C 8003A80C 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 3B410 8003A810 8FB40030 */  lw         $s4, 0x30($sp)
    /* 3B414 8003A814 8FB50034 */  lw         $s5, 0x34($sp)
    /* 3B418 8003A818 8FB60038 */  lw         $s6, 0x38($sp)
    /* 3B41C 8003A81C 03E00008 */  jr         $ra
    /* 3B420 8003A820 27BD0068 */   addiu     $sp, $sp, 0x68
