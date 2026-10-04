glabel func_8002D190
    /* 2DD90 8002D190 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2DD94 8002D194 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2DD98 8002D198 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2DD9C 8002D19C 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DDA0 8002D1A0 3C03800B */  lui        $v1, %hi(D_800A94B0)
    /* 2DDA4 8002D1A4 246394B0 */  addiu      $v1, $v1, %lo(D_800A94B0)
    /* 2DDA8 8002D1A8 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2DDAC 8002D1AC 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2DDB0 8002D1B0 C5C40000 */  lwc1       $ft0, 0x0($t6)
    /* 2DDB4 8002D1B4 E4640030 */  swc1       $ft0, 0x30($v1)
    /* 2DDB8 8002D1B8 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 2DDBC 8002D1BC 25F80004 */  addiu      $t8, $t7, 0x4
    /* 2DDC0 8002D1C0 AC580000 */  sw         $t8, 0x0($v0)
    /* 2DDC4 8002D1C4 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DDC8 8002D1C8 8C590000 */  lw         $t9, 0x0($v0)
    /* 2DDCC 8002D1CC C7260000 */  lwc1       $ft1, 0x0($t9)
    /* 2DDD0 8002D1D0 E4660034 */  swc1       $ft1, 0x34($v1)
    /* 2DDD4 8002D1D4 8C480000 */  lw         $t0, 0x0($v0)
    /* 2DDD8 8002D1D8 25090004 */  addiu      $t1, $t0, 0x4
    /* 2DDDC 8002D1DC AC490000 */  sw         $t1, 0x0($v0)
    /* 2DDE0 8002D1E0 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DDE4 8002D1E4 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2DDE8 8002D1E8 C5480000 */  lwc1       $ft2, 0x0($t2)
    /* 2DDEC 8002D1EC E4680038 */  swc1       $ft2, 0x38($v1)
    /* 2DDF0 8002D1F0 8C4B0000 */  lw         $t3, 0x0($v0)
    /* 2DDF4 8002D1F4 256C0004 */  addiu      $t4, $t3, 0x4
    /* 2DDF8 8002D1F8 AC4C0000 */  sw         $t4, 0x0($v0)
    /* 2DDFC 8002D1FC 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DE00 8002D200 8C4D0000 */  lw         $t5, 0x0($v0)
    /* 2DE04 8002D204 C5AA0000 */  lwc1       $ft3, 0x0($t5)
    /* 2DE08 8002D208 444DF800 */  cfc1       $t5, $31
    /* 2DE0C 8002D20C E46A003C */  swc1       $ft3, 0x3C($v1)
    /* 2DE10 8002D210 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2DE14 8002D214 25CF0004 */  addiu      $t7, $t6, 0x4
    /* 2DE18 8002D218 AC4F0000 */  sw         $t7, 0x0($v0)
    /* 2DE1C 8002D21C 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DE20 8002D220 240E0001 */  addiu      $t6, $zero, 0x1
    /* 2DE24 8002D224 44CEF800 */  ctc1       $t6, $31
    /* 2DE28 8002D228 8C580000 */  lw         $t8, 0x0($v0)
    /* 2DE2C 8002D22C C7100000 */  lwc1       $ft4, 0x0($t8)
    /* 2DE30 8002D230 E4700040 */  swc1       $ft4, 0x40($v1)
    /* 2DE34 8002D234 8C590000 */  lw         $t9, 0x0($v0)
    /* 2DE38 8002D238 27280004 */  addiu      $t0, $t9, 0x4
    /* 2DE3C 8002D23C AC480000 */  sw         $t0, 0x0($v0)
    /* 2DE40 8002D240 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DE44 8002D244 8C490000 */  lw         $t1, 0x0($v0)
    /* 2DE48 8002D248 C5320000 */  lwc1       $ft5, 0x0($t1)
    /* 2DE4C 8002D24C E4720044 */  swc1       $ft5, 0x44($v1)
    /* 2DE50 8002D250 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2DE54 8002D254 254B0004 */  addiu      $t3, $t2, 0x4
    /* 2DE58 8002D258 AC4B0000 */  sw         $t3, 0x0($v0)
    /* 2DE5C 8002D25C 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DE60 8002D260 8C4C0000 */  lw         $t4, 0x0($v0)
    /* 2DE64 8002D264 C5840000 */  lwc1       $ft0, 0x0($t4)
    /* 2DE68 8002D268 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2DE6C 8002D26C 444EF800 */  cfc1       $t6, $31
    /* 2DE70 8002D270 00000000 */  nop
    /* 2DE74 8002D274 31CE0078 */  andi       $t6, $t6, 0x78
    /* 2DE78 8002D278 51C00013 */  beql       $t6, $zero, .L8002D2C8
    /* 2DE7C 8002D27C 440E3000 */   mfc1      $t6, $ft1
    /* 2DE80 8002D280 44813000 */  mtc1       $at, $ft1
    /* 2DE84 8002D284 240E0001 */  addiu      $t6, $zero, 0x1
    /* 2DE88 8002D288 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2DE8C 8002D28C 44CEF800 */  ctc1       $t6, $31
    /* 2DE90 8002D290 00000000 */  nop
    /* 2DE94 8002D294 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2DE98 8002D298 444EF800 */  cfc1       $t6, $31
    /* 2DE9C 8002D29C 00000000 */  nop
    /* 2DEA0 8002D2A0 31CE0078 */  andi       $t6, $t6, 0x78
    /* 2DEA4 8002D2A4 15C00005 */  bnez       $t6, .L8002D2BC
    /* 2DEA8 8002D2A8 00000000 */   nop
    /* 2DEAC 8002D2AC 440E3000 */  mfc1       $t6, $ft1
    /* 2DEB0 8002D2B0 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2DEB4 8002D2B4 10000007 */  b          .L8002D2D4
    /* 2DEB8 8002D2B8 01C17025 */   or        $t6, $t6, $at
  .L8002D2BC:
    /* 2DEBC 8002D2BC 10000005 */  b          .L8002D2D4
    /* 2DEC0 8002D2C0 240EFFFF */   addiu     $t6, $zero, -0x1
    /* 2DEC4 8002D2C4 440E3000 */  mfc1       $t6, $ft1
  .L8002D2C8:
    /* 2DEC8 8002D2C8 00000000 */  nop
    /* 2DECC 8002D2CC 05C0FFFB */  bltz       $t6, .L8002D2BC
    /* 2DED0 8002D2D0 00000000 */   nop
  .L8002D2D4:
    /* 2DED4 8002D2D4 A06E006C */  sb         $t6, 0x6C($v1)
    /* 2DED8 8002D2D8 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 2DEDC 8002D2DC 44CDF800 */  ctc1       $t5, $31
    /* 2DEE0 8002D2E0 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2DEE4 8002D2E4 25F80004 */  addiu      $t8, $t7, 0x4
    /* 2DEE8 8002D2E8 AC580000 */  sw         $t8, 0x0($v0)
    /* 2DEEC 8002D2EC 9479004E */  lhu        $t9, 0x4E($v1)
    /* 2DEF0 8002D2F0 8C8A0000 */  lw         $t2, 0x0($a0)
    /* 2DEF4 8002D2F4 37280100 */  ori        $t0, $t9, 0x100
    /* 2DEF8 8002D2F8 A468004E */  sh         $t0, 0x4E($v1)
    /* 2DEFC 8002D2FC 03E00008 */  jr         $ra
    /* 2DF00 8002D300 A549002C */   sh        $t1, 0x2C($t2)
