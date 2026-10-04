glabel func_8004B28C
    /* 4BE8C 8004B28C 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 4BE90 8004B290 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4BE94 8004B294 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4BE98 8004B298 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4BE9C 8004B29C 00808025 */  or         $s0, $a0, $zero
    /* 4BEA0 8004B2A0 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4BEA4 8004B2A4 55E00043 */  bnel       $t7, $zero, .L8004B3B4
    /* 4BEA8 8004B2A8 3C014200 */   lui       $at, (0x42000000 >> 16)
    /* 4BEAC 8004B2AC 8C820010 */  lw         $v0, 0x10($a0)
    /* 4BEB0 8004B2B0 C4840050 */  lwc1       $ft0, 0x50($a0)
    /* 4BEB4 8004B2B4 C48A0054 */  lwc1       $ft3, 0x54($a0)
    /* 4BEB8 8004B2B8 C4460000 */  lwc1       $ft1, 0x0($v0)
    /* 4BEBC 8004B2BC 3C0141A0 */  lui        $at, (0x41A00000 >> 16)
    /* 4BEC0 8004B2C0 44810000 */  mtc1       $at, $fv0
    /* 4BEC4 8004B2C4 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4BEC8 8004B2C8 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4BECC 8004B2CC C4840058 */  lwc1       $ft0, 0x58($a0)
    /* 4BED0 8004B2D0 E4880014 */  swc1       $ft2, 0x14($a0)
    /* 4BED4 8004B2D4 C4500004 */  lwc1       $ft4, 0x4($v0)
    /* 4BED8 8004B2D8 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4BEDC 8004B2DC 44818000 */  mtc1       $at, $ft4
    /* 4BEE0 8004B2E0 C48A0070 */  lwc1       $ft3, 0x70($a0)
    /* 4BEE4 8004B2E4 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4BEE8 8004B2E8 E4920018 */  swc1       $ft5, 0x18($a0)
    /* 4BEEC 8004B2EC 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4BEF0 8004B2F0 C4460008 */  lwc1       $ft1, 0x8($v0)
    /* 4BEF4 8004B2F4 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4BEF8 8004B2F8 E4920070 */  swc1       $ft5, 0x70($a0)
    /* 4BEFC 8004B2FC C4840070 */  lwc1       $ft0, 0x70($a0)
    /* 4BF00 8004B300 E488001C */  swc1       $ft2, 0x1C($a0)
    /* 4BF04 8004B304 4604003C */  c.lt.s     $fv0, $ft0
    /* 4BF08 8004B308 00000000 */  nop
    /* 4BF0C 8004B30C 45020029 */  bc1fl      .L8004B3B4
    /* 4BF10 8004B310 3C014200 */   lui       $at, (0x42000000 >> 16)
    /* 4BF14 8004B314 C4860080 */  lwc1       $ft1, 0x80($a0)
    /* 4BF18 8004B318 44814000 */  mtc1       $at, $ft2
    /* 4BF1C 8004B31C 44809000 */  mtc1       $zero, $ft5
    /* 4BF20 8004B320 E4800070 */  swc1       $fv0, 0x70($a0)
    /* 4BF24 8004B324 46083281 */  sub.s      $ft3, $ft1, $ft2
    /* 4BF28 8004B328 3C014080 */  lui        $at, (0x40800000 >> 16)
    /* 4BF2C 8004B32C E48A0080 */  swc1       $ft3, 0x80($a0)
    /* 4BF30 8004B330 C4900080 */  lwc1       $ft4, 0x80($a0)
    /* 4BF34 8004B334 4612803C */  c.lt.s     $ft4, $ft5
    /* 4BF38 8004B338 00000000 */  nop
    /* 4BF3C 8004B33C 4502001D */  bc1fl      .L8004B3B4
    /* 4BF40 8004B340 3C014200 */   lui       $at, (0x42000000 >> 16)
    /* 4BF44 8004B344 44812000 */  mtc1       $at, $ft0
    /* 4BF48 8004B348 00000000 */  nop
    /* 4BF4C 8004B34C E4840080 */  swc1       $ft0, 0x80($a0)
    /* 4BF50 8004B350 0C00035C */  jal        func_80000D70
    /* 4BF54 8004B354 24040041 */   addiu     $a0, $zero, 0x41
    /* 4BF58 8004B358 3C048008 */  lui        $a0, %hi(D_8007E650)
    /* 4BF5C 8004B35C 0C0061E7 */  jal        func_8001879C
    /* 4BF60 8004B360 2484E650 */   addiu     $a0, $a0, %lo(D_8007E650)
    /* 4BF64 8004B364 10400012 */  beqz       $v0, .L8004B3B0
    /* 4BF68 8004B368 24040041 */   addiu     $a0, $zero, 0x41
    /* 4BF6C 8004B36C 0C00035C */  jal        func_80000D70
    /* 4BF70 8004B370 AFA20024 */   sw        $v0, 0x24($sp)
    /* 4BF74 8004B374 8FA30024 */  lw         $v1, 0x24($sp)
    /* 4BF78 8004B378 8E010014 */  lw         $at, 0x14($s0)
    /* 4BF7C 8004B37C 24040001 */  addiu      $a0, $zero, 0x1
    /* 4BF80 8004B380 2405FFD8 */  addiu      $a1, $zero, -0x28
    /* 4BF84 8004B384 AC610064 */  sw         $at, 0x64($v1)
    /* 4BF88 8004B388 8E080018 */  lw         $t0, 0x18($s0)
    /* 4BF8C 8004B38C AC680068 */  sw         $t0, 0x68($v1)
    /* 4BF90 8004B390 8E01001C */  lw         $at, 0x1C($s0)
    /* 4BF94 8004B394 0C0101BA */  jal        func_800406E8
    /* 4BF98 8004B398 AC61006C */   sw        $at, 0x6C($v1)
    /* 4BF9C 8004B39C 44823000 */  mtc1       $v0, $ft1
    /* 4BFA0 8004B3A0 8FA30024 */  lw         $v1, 0x24($sp)
    /* 4BFA4 8004B3A4 46803020 */  cvt.s.w    $fv0, $ft1
    /* 4BFA8 8004B3A8 E4600090 */  swc1       $fv0, 0x90($v1)
    /* 4BFAC 8004B3AC E4600084 */  swc1       $fv0, 0x84($v1)
  .L8004B3B0:
    /* 4BFB0 8004B3B0 3C014200 */  lui        $at, (0x42000000 >> 16)
  .L8004B3B4:
    /* 4BFB4 8004B3B4 44815000 */  mtc1       $at, $ft3
    /* 4BFB8 8004B3B8 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* 4BFBC 8004B3BC C6080038 */  lwc1       $ft2, 0x38($s0)
    /* 4BFC0 8004B3C0 44812000 */  mtc1       $at, $ft0
    /* 4BFC4 8004B3C4 C612003C */  lwc1       $ft5, 0x3C($s0)
    /* 4BFC8 8004B3C8 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 4BFCC 8004B3CC 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4BFD0 8004B3D0 E6100038 */  swc1       $ft4, 0x38($s0)
    /* 4BFD4 8004B3D4 E606003C */  swc1       $ft1, 0x3C($s0)
    /* 4BFD8 8004B3D8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4BFDC 8004B3DC 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4BFE0 8004B3E0 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 4BFE4 8004B3E4 03E00008 */  jr         $ra
    /* 4BFE8 8004B3E8 00000000 */   nop
