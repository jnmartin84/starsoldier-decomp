glabel func_8004D010
    /* 4DC10 8004D010 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 4DC14 8004D014 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4DC18 8004D018 AFB10018 */  sw         $s1, 0x18($sp)
    /* 4DC1C 8004D01C AFB00014 */  sw         $s0, 0x14($sp)
    /* 4DC20 8004D020 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4DC24 8004D024 00808025 */  or         $s0, $a0, $zero
    /* 4DC28 8004D028 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4DC2C 8004D02C 15E00059 */  bnez       $t7, .L8004D194
    /* 4DC30 8004D030 00000000 */   nop
    /* 4DC34 8004D034 8498008C */  lh         $t8, 0x8C($a0)
    /* 4DC38 8004D038 2409000B */  addiu      $t1, $zero, 0xB
    /* 4DC3C 8004D03C 2719FFFE */  addiu      $t9, $t8, -0x2
    /* 4DC40 8004D040 A499008C */  sh         $t9, 0x8C($a0)
    /* 4DC44 8004D044 8488008C */  lh         $t0, 0x8C($a0)
    /* 4DC48 8004D048 05010052 */  bgez       $t0, .L8004D194
    /* 4DC4C 8004D04C 00000000 */   nop
    /* 4DC50 8004D050 8C810044 */  lw         $at, 0x44($a0)
    /* 4DC54 8004D054 A089008E */  sb         $t1, 0x8E($a0)
    /* 4DC58 8004D058 27AA0028 */  addiu      $t2, $sp, 0x28
    /* 4DC5C 8004D05C AD410000 */  sw         $at, 0x0($t2)
    /* 4DC60 8004D060 8C8C0048 */  lw         $t4, 0x48($a0)
    /* 4DC64 8004D064 44800000 */  mtc1       $zero, $fv0
    /* 4DC68 8004D068 26050094 */  addiu      $a1, $s0, 0x94
    /* 4DC6C 8004D06C AD4C0004 */  sw         $t4, 0x4($t2)
    /* 4DC70 8004D070 8C81004C */  lw         $at, 0x4C($a0)
    /* 4DC74 8004D074 27A40056 */  addiu      $a0, $sp, 0x56
    /* 4DC78 8004D078 24060003 */  addiu      $a2, $zero, 0x3
    /* 4DC7C 8004D07C AD410008 */  sw         $at, 0x8($t2)
    /* 4DC80 8004D080 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 4DC84 8004D084 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 4DC88 8004D088 0C016E78 */  jal        memcpy
    /* 4DC8C 8004D08C E7A00034 */   swc1      $fv0, 0x34($sp)
    /* 4DC90 8004D090 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4DC94 8004D094 2408000B */  addiu      $t0, $zero, 0xB
    /* 4DC98 8004D098 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 4DC9C 8004D09C E7A40044 */  swc1       $ft0, 0x44($sp)
    /* 4DCA0 8004D0A0 C606006C */  lwc1       $ft1, 0x6C($s0)
    /* 4DCA4 8004D0A4 E7A60040 */  swc1       $ft1, 0x40($sp)
    /* 4DCA8 8004D0A8 8E0E0084 */  lw         $t6, 0x84($s0)
    /* 4DCAC 8004D0AC 35CF0300 */  ori        $t7, $t6, 0x300
    /* 4DCB0 8004D0B0 AFAF0048 */  sw         $t7, 0x48($sp)
    /* 4DCB4 8004D0B4 86180088 */  lh         $t8, 0x88($s0)
    /* 4DCB8 8004D0B8 A7B8004C */  sh         $t8, 0x4C($sp)
    /* 4DCBC 8004D0BC 8602008A */  lh         $v0, 0x8A($s0)
    /* 4DCC0 8004D0C0 04410003 */  bgez       $v0, .L8004D0D0
    /* 4DCC4 8004D0C4 00401825 */   or        $v1, $v0, $zero
    /* 4DCC8 8004D0C8 10000001 */  b          .L8004D0D0
    /* 4DCCC 8004D0CC 00021823 */   negu      $v1, $v0
  .L8004D0D0:
    /* 4DCD0 8004D0D0 0003C823 */  negu       $t9, $v1
    /* 4DCD4 8004D0D4 A7B9004E */  sh         $t9, 0x4E($sp)
    /* 4DCD8 8004D0D8 A3A80052 */  sb         $t0, 0x52($sp)
    /* 4DCDC 8004D0DC A7A90050 */  sh         $t1, 0x50($sp)
    /* 4DCE0 8004D0E0 820B008F */  lb         $t3, 0x8F($s0)
    /* 4DCE4 8004D0E4 3C11800B */  lui        $s1, %hi(D_800A9470)
    /* 4DCE8 8004D0E8 26319470 */  addiu      $s1, $s1, %lo(D_800A9470)
    /* 4DCEC 8004D0EC A3AB0053 */  sb         $t3, 0x53($sp)
    /* 4DCF0 8004D0F0 820A0091 */  lb         $t2, 0x91($s0)
    /* 4DCF4 8004D0F4 02202025 */  or         $a0, $s1, $zero
    /* 4DCF8 8004D0F8 27A50028 */  addiu      $a1, $sp, 0x28
    /* 4DCFC 8004D0FC A3AA0054 */  sb         $t2, 0x54($sp)
    /* 4DD00 8004D100 820C0092 */  lb         $t4, 0x92($s0)
    /* 4DD04 8004D104 24060038 */  addiu      $a2, $zero, 0x38
    /* 4DD08 8004D108 A3AC0055 */  sb         $t4, 0x55($sp)
    /* 4DD0C 8004D10C 820D0097 */  lb         $t5, 0x97($s0)
    /* 4DD10 8004D110 A3AD0059 */  sb         $t5, 0x59($sp)
    /* 4DD14 8004D114 820E0098 */  lb         $t6, 0x98($s0)
    /* 4DD18 8004D118 A3AE005A */  sb         $t6, 0x5A($sp)
    /* 4DD1C 8004D11C 820F0099 */  lb         $t7, 0x99($s0)
    /* 4DD20 8004D120 A3AF005B */  sb         $t7, 0x5B($sp)
    /* 4DD24 8004D124 8218009A */  lb         $t8, 0x9A($s0)
    /* 4DD28 8004D128 0C016E78 */  jal        memcpy
    /* 4DD2C 8004D12C A3B8005C */   sb        $t8, 0x5C($sp)
    /* 4DD30 8004D130 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4DD34 8004D134 44815000 */  mtc1       $at, $ft3
    /* 4DD38 8004D138 C6280008 */  lwc1       $ft2, 0x8($s1)
    /* 4DD3C 8004D13C 26050014 */  addiu      $a1, $s0, 0x14
    /* 4DD40 8004D140 00003025 */  or         $a2, $zero, $zero
    /* 4DD44 8004D144 460A4401 */  sub.s      $ft4, $ft2, $ft3
    /* 4DD48 8004D148 00003825 */  or         $a3, $zero, $zero
    /* 4DD4C 8004D14C E6300008 */  swc1       $ft4, 0x8($s1)
    /* 4DD50 8004D150 8E040004 */  lw         $a0, 0x4($s0)
    /* 4DD54 8004D154 0C011362 */  jal        func_80044D88
    /* 4DD58 8004D158 AFA50020 */   sw        $a1, 0x20($sp)
    /* 4DD5C 8004D15C 02202025 */  or         $a0, $s1, $zero
    /* 4DD60 8004D160 27A50028 */  addiu      $a1, $sp, 0x28
    /* 4DD64 8004D164 0C016E78 */  jal        memcpy
    /* 4DD68 8004D168 24060038 */   addiu     $a2, $zero, 0x38
    /* 4DD6C 8004D16C 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4DD70 8004D170 44812000 */  mtc1       $at, $ft0
    /* 4DD74 8004D174 C6320008 */  lwc1       $ft5, 0x8($s1)
    /* 4DD78 8004D178 8FA50020 */  lw         $a1, 0x20($sp)
    /* 4DD7C 8004D17C 00003025 */  or         $a2, $zero, $zero
    /* 4DD80 8004D180 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4DD84 8004D184 00003825 */  or         $a3, $zero, $zero
    /* 4DD88 8004D188 E6260008 */  swc1       $ft1, 0x8($s1)
    /* 4DD8C 8004D18C 0C011362 */  jal        func_80044D88
    /* 4DD90 8004D190 8E040004 */   lw        $a0, 0x4($s0)
  .L8004D194:
    /* 4DD94 8004D194 0C0121C8 */  jal        func_80048720
    /* 4DD98 8004D198 02002025 */   or        $a0, $s0, $zero
    /* 4DD9C 8004D19C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4DDA0 8004D1A0 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4DDA4 8004D1A4 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4DDA8 8004D1A8 03E00008 */  jr         $ra
    /* 4DDAC 8004D1AC 27BD0060 */   addiu     $sp, $sp, 0x60
