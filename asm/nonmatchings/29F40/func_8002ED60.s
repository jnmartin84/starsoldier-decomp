glabel func_8002ED60
    /* 2F960 8002ED60 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2F964 8002ED64 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2F968 8002ED68 00802825 */  or         $a1, $a0, $zero
    /* 2F96C 8002ED6C AFA50018 */  sw         $a1, 0x18($sp)
    /* 2F970 8002ED70 0C00FB2D */  jal        func_8003ECB4
    /* 2F974 8002ED74 2404000C */   addiu     $a0, $zero, 0xC
    /* 2F978 8002ED78 8FA50018 */  lw         $a1, 0x18($sp)
    /* 2F97C 8002ED7C 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2F980 8002ED80 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2F984 8002ED84 ACA20010 */  sw         $v0, 0x10($a1)
    /* 2F988 8002ED88 8C8E0000 */  lw         $t6, 0x0($a0)
    /* 2F98C 8002ED8C 4458F800 */  cfc1       $t8, $31
    /* 2F990 8002ED90 24190001 */  addiu      $t9, $zero, 0x1
    /* 2F994 8002ED94 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 2F998 8002ED98 44D9F800 */  ctc1       $t9, $31
    /* 2F99C 8002ED9C 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2F9A0 8002EDA0 C5E40000 */  lwc1       $ft0, 0x0($t7)
    /* 2F9A4 8002EDA4 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2F9A8 8002EDA8 4459F800 */  cfc1       $t9, $31
    /* 2F9AC 8002EDAC 00000000 */  nop
    /* 2F9B0 8002EDB0 33390078 */  andi       $t9, $t9, 0x78
    /* 2F9B4 8002EDB4 53200013 */  beql       $t9, $zero, .L8002EE04
    /* 2F9B8 8002EDB8 44193000 */   mfc1      $t9, $ft1
    /* 2F9BC 8002EDBC 44813000 */  mtc1       $at, $ft1
    /* 2F9C0 8002EDC0 24190001 */  addiu      $t9, $zero, 0x1
    /* 2F9C4 8002EDC4 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2F9C8 8002EDC8 44D9F800 */  ctc1       $t9, $31
    /* 2F9CC 8002EDCC 00000000 */  nop
    /* 2F9D0 8002EDD0 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2F9D4 8002EDD4 4459F800 */  cfc1       $t9, $31
    /* 2F9D8 8002EDD8 00000000 */  nop
    /* 2F9DC 8002EDDC 33390078 */  andi       $t9, $t9, 0x78
    /* 2F9E0 8002EDE0 17200005 */  bnez       $t9, .L8002EDF8
    /* 2F9E4 8002EDE4 00000000 */   nop
    /* 2F9E8 8002EDE8 44193000 */  mfc1       $t9, $ft1
    /* 2F9EC 8002EDEC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2F9F0 8002EDF0 10000007 */  b          .L8002EE10
    /* 2F9F4 8002EDF4 0321C825 */   or        $t9, $t9, $at
  .L8002EDF8:
    /* 2F9F8 8002EDF8 10000005 */  b          .L8002EE10
    /* 2F9FC 8002EDFC 2419FFFF */   addiu     $t9, $zero, -0x1
    /* 2FA00 8002EE00 44193000 */  mfc1       $t9, $ft1
  .L8002EE04:
    /* 2FA04 8002EE04 00000000 */  nop
    /* 2FA08 8002EE08 0720FFFB */  bltz       $t9, .L8002EDF8
    /* 2FA0C 8002EE0C 00000000 */   nop
  .L8002EE10:
    /* 2FA10 8002EE10 A0590008 */  sb         $t9, 0x8($v0)
    /* 2FA14 8002EE14 8C830000 */  lw         $v1, 0x0($a0)
    /* 2FA18 8002EE18 44D8F800 */  ctc1       $t8, $31
    /* 2FA1C 8002EE1C 240D0001 */  addiu      $t5, $zero, 0x1
    /* 2FA20 8002EE20 8C680000 */  lw         $t0, 0x0($v1)
    /* 2FA24 8002EE24 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2FA28 8002EE28 444CF800 */  cfc1       $t4, $31
    /* 2FA2C 8002EE2C 25090004 */  addiu      $t1, $t0, 0x4
    /* 2FA30 8002EE30 AC690000 */  sw         $t1, 0x0($v1)
    /* 2FA34 8002EE34 8C8A0000 */  lw         $t2, 0x0($a0)
    /* 2FA38 8002EE38 44CDF800 */  ctc1       $t5, $31
    /* 2FA3C 8002EE3C 8D4B0000 */  lw         $t3, 0x0($t2)
    /* 2FA40 8002EE40 C5680000 */  lwc1       $ft2, 0x0($t3)
    /* 2FA44 8002EE44 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2FA48 8002EE48 444DF800 */  cfc1       $t5, $31
    /* 2FA4C 8002EE4C 00000000 */  nop
    /* 2FA50 8002EE50 31AD0078 */  andi       $t5, $t5, 0x78
    /* 2FA54 8002EE54 51A00013 */  beql       $t5, $zero, .L8002EEA4
    /* 2FA58 8002EE58 440D5000 */   mfc1      $t5, $ft3
    /* 2FA5C 8002EE5C 44815000 */  mtc1       $at, $ft3
    /* 2FA60 8002EE60 240D0001 */  addiu      $t5, $zero, 0x1
    /* 2FA64 8002EE64 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2FA68 8002EE68 44CDF800 */  ctc1       $t5, $31
    /* 2FA6C 8002EE6C 00000000 */  nop
    /* 2FA70 8002EE70 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2FA74 8002EE74 444DF800 */  cfc1       $t5, $31
    /* 2FA78 8002EE78 00000000 */  nop
    /* 2FA7C 8002EE7C 31AD0078 */  andi       $t5, $t5, 0x78
    /* 2FA80 8002EE80 15A00005 */  bnez       $t5, .L8002EE98
    /* 2FA84 8002EE84 00000000 */   nop
    /* 2FA88 8002EE88 440D5000 */  mfc1       $t5, $ft3
    /* 2FA8C 8002EE8C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2FA90 8002EE90 10000007 */  b          .L8002EEB0
    /* 2FA94 8002EE94 01A16825 */   or        $t5, $t5, $at
  .L8002EE98:
    /* 2FA98 8002EE98 10000005 */  b          .L8002EEB0
    /* 2FA9C 8002EE9C 240DFFFF */   addiu     $t5, $zero, -0x1
    /* 2FAA0 8002EEA0 440D5000 */  mfc1       $t5, $ft3
  .L8002EEA4:
    /* 2FAA4 8002EEA4 00000000 */  nop
    /* 2FAA8 8002EEA8 05A0FFFB */  bltz       $t5, .L8002EE98
    /* 2FAAC 8002EEAC 00000000 */   nop
  .L8002EEB0:
    /* 2FAB0 8002EEB0 8CAE0010 */  lw         $t6, 0x10($a1)
    /* 2FAB4 8002EEB4 44CCF800 */  ctc1       $t4, $31
    /* 2FAB8 8002EEB8 240A0001 */  addiu      $t2, $zero, 0x1
    /* 2FABC 8002EEBC A1CD0009 */  sb         $t5, 0x9($t6)
    /* 2FAC0 8002EEC0 8C830000 */  lw         $v1, 0x0($a0)
    /* 2FAC4 8002EEC4 4449F800 */  cfc1       $t1, $31
    /* 2FAC8 8002EEC8 44CAF800 */  ctc1       $t2, $31
    /* 2FACC 8002EECC 8C6F0000 */  lw         $t7, 0x0($v1)
    /* 2FAD0 8002EED0 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2FAD4 8002EED4 25F80004 */  addiu      $t8, $t7, 0x4
    /* 2FAD8 8002EED8 AC780000 */  sw         $t8, 0x0($v1)
    /* 2FADC 8002EEDC 8C990000 */  lw         $t9, 0x0($a0)
    /* 2FAE0 8002EEE0 8F280000 */  lw         $t0, 0x0($t9)
    /* 2FAE4 8002EEE4 C5100000 */  lwc1       $ft4, 0x0($t0)
    /* 2FAE8 8002EEE8 460084A4 */  cvt.w.s    $ft5, $ft4
    /* 2FAEC 8002EEEC 444AF800 */  cfc1       $t2, $31
    /* 2FAF0 8002EEF0 00000000 */  nop
    /* 2FAF4 8002EEF4 314A0078 */  andi       $t2, $t2, 0x78
    /* 2FAF8 8002EEF8 51400013 */  beql       $t2, $zero, .L8002EF48
    /* 2FAFC 8002EEFC 440A9000 */   mfc1      $t2, $ft5
    /* 2FB00 8002EF00 44819000 */  mtc1       $at, $ft5
    /* 2FB04 8002EF04 240A0001 */  addiu      $t2, $zero, 0x1
    /* 2FB08 8002EF08 46128481 */  sub.s      $ft5, $ft4, $ft5
    /* 2FB0C 8002EF0C 44CAF800 */  ctc1       $t2, $31
    /* 2FB10 8002EF10 00000000 */  nop
    /* 2FB14 8002EF14 460094A4 */  cvt.w.s    $ft5, $ft5
    /* 2FB18 8002EF18 444AF800 */  cfc1       $t2, $31
    /* 2FB1C 8002EF1C 00000000 */  nop
    /* 2FB20 8002EF20 314A0078 */  andi       $t2, $t2, 0x78
    /* 2FB24 8002EF24 15400005 */  bnez       $t2, .L8002EF3C
    /* 2FB28 8002EF28 00000000 */   nop
    /* 2FB2C 8002EF2C 440A9000 */  mfc1       $t2, $ft5
    /* 2FB30 8002EF30 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2FB34 8002EF34 10000007 */  b          .L8002EF54
    /* 2FB38 8002EF38 01415025 */   or        $t2, $t2, $at
  .L8002EF3C:
    /* 2FB3C 8002EF3C 10000005 */  b          .L8002EF54
    /* 2FB40 8002EF40 240AFFFF */   addiu     $t2, $zero, -0x1
    /* 2FB44 8002EF44 440A9000 */  mfc1       $t2, $ft5
  .L8002EF48:
    /* 2FB48 8002EF48 00000000 */  nop
    /* 2FB4C 8002EF4C 0540FFFB */  bltz       $t2, .L8002EF3C
    /* 2FB50 8002EF50 00000000 */   nop
  .L8002EF54:
    /* 2FB54 8002EF54 8CAB0010 */  lw         $t3, 0x10($a1)
    /* 2FB58 8002EF58 44802000 */  mtc1       $zero, $ft0
    /* 2FB5C 8002EF5C 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2FB60 8002EF60 AD6A0004 */  sw         $t2, 0x4($t3)
    /* 2FB64 8002EF64 8C830000 */  lw         $v1, 0x0($a0)
    /* 2FB68 8002EF68 44C9F800 */  ctc1       $t1, $31
    /* 2FB6C 8002EF6C 8C6C0000 */  lw         $t4, 0x0($v1)
    /* 2FB70 8002EF70 258D0004 */  addiu      $t5, $t4, 0x4
    /* 2FB74 8002EF74 AC6D0000 */  sw         $t5, 0x0($v1)
    /* 2FB78 8002EF78 8CAE0010 */  lw         $t6, 0x10($a1)
    /* 2FB7C 8002EF7C A1C0000A */  sb         $zero, 0xA($t6)
    /* 2FB80 8002EF80 8CAF0010 */  lw         $t7, 0x10($a1)
    /* 2FB84 8002EF84 A1E0000B */  sb         $zero, 0xB($t7)
    /* 2FB88 8002EF88 8CB80010 */  lw         $t8, 0x10($a1)
    /* 2FB8C 8002EF8C E7040000 */  swc1       $ft0, 0x0($t8)
    /* 2FB90 8002EF90 8C880000 */  lw         $t0, 0x0($a0)
    /* 2FB94 8002EF94 A519002C */  sh         $t9, 0x2C($t0)
    /* 2FB98 8002EF98 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2FB9C 8002EF9C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2FBA0 8002EFA0 03E00008 */  jr         $ra
    /* 2FBA4 8002EFA4 00000000 */   nop
