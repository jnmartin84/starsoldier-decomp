glabel func_8004B064
    /* 4BC64 8004B064 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4BC68 8004B068 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4BC6C 8004B06C AFB00018 */  sw         $s0, 0x18($sp)
    /* 4BC70 8004B070 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4BC74 8004B074 44813000 */  mtc1       $at, $ft1
    /* 4BC78 8004B078 C4840080 */  lwc1       $ft0, 0x80($a0)
    /* 4BC7C 8004B07C 44808000 */  mtc1       $zero, $ft4
    /* 4BC80 8004B080 00808025 */  or         $s0, $a0, $zero
    /* 4BC84 8004B084 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4BC88 8004B088 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4BC8C 8004B08C E4880080 */  swc1       $ft2, 0x80($a0)
    /* 4BC90 8004B090 C48A0080 */  lwc1       $ft3, 0x80($a0)
    /* 4BC94 8004B094 460A803E */  c.le.s     $ft4, $ft3
    /* 4BC98 8004B098 00000000 */  nop
    /* 4BC9C 8004B09C 45020007 */  bc1fl      .L8004B0BC
    /* 4BCA0 8004B0A0 3C014200 */   lui       $at, (0x42000000 >> 16)
    /* 4BCA4 8004B0A4 C4920070 */  lwc1       $ft5, 0x70($a0)
    /* 4BCA8 8004B0A8 44812000 */  mtc1       $at, $ft0
    /* 4BCAC 8004B0AC 00000000 */  nop
    /* 4BCB0 8004B0B0 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4BCB4 8004B0B4 E4860070 */  swc1       $ft1, 0x70($a0)
    /* 4BCB8 8004B0B8 3C014200 */  lui        $at, (0x42000000 >> 16)
  .L8004B0BC:
    /* 4BCBC 8004B0BC 44815000 */  mtc1       $at, $ft3
    /* 4BCC0 8004B0C0 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* 4BCC4 8004B0C4 C6080038 */  lwc1       $ft2, 0x38($s0)
    /* 4BCC8 8004B0C8 44812000 */  mtc1       $at, $ft0
    /* 4BCCC 8004B0CC C612003C */  lwc1       $ft5, 0x3C($s0)
    /* 4BCD0 8004B0D0 8E0E0084 */  lw         $t6, 0x84($s0)
    /* 4BCD4 8004B0D4 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 4BCD8 8004B0D8 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4BCDC 8004B0DC 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4BCE0 8004B0E0 E6100038 */  swc1       $ft4, 0x38($s0)
    /* 4BCE4 8004B0E4 11E00005 */  beqz       $t7, .L8004B0FC
    /* 4BCE8 8004B0E8 E606003C */   swc1      $ft1, 0x3C($s0)
    /* 4BCEC 8004B0EC 0C01179C */  jal        func_80045E70
    /* 4BCF0 8004B0F0 02002025 */   or        $a0, $s0, $zero
    /* 4BCF4 8004B0F4 10000004 */  b          .L8004B108
    /* 4BCF8 8004B0F8 8E020084 */   lw        $v0, 0x84($s0)
  .L8004B0FC:
    /* 4BCFC 8004B0FC 0C0120BA */  jal        func_800482E8
    /* 4BD00 8004B100 02002025 */   or        $a0, $s0, $zero
    /* 4BD04 8004B104 8E020084 */  lw         $v0, 0x84($s0)
  .L8004B108:
    /* 4BD08 8004B108 30580008 */  andi       $t8, $v0, 0x8
    /* 4BD0C 8004B10C 1700000B */  bnez       $t8, .L8004B13C
    /* 4BD10 8004B110 30590010 */   andi      $t9, $v0, 0x10
    /* 4BD14 8004B114 17200009 */  bnez       $t9, .L8004B13C
    /* 4BD18 8004B118 26040014 */   addiu     $a0, $s0, 0x14
    /* 4BD1C 8004B11C 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4BD20 8004B120 0C009136 */  jal        func_800244D8
    /* 4BD24 8004B124 00003025 */   or        $a2, $zero, $zero
    /* 4BD28 8004B128 24010001 */  addiu      $at, $zero, 0x1
    /* 4BD2C 8004B12C 54410004 */  bnel       $v0, $at, .L8004B140
    /* 4BD30 8004B130 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 4BD34 8004B134 0C01198A */  jal        func_80046628
    /* 4BD38 8004B138 02002025 */   or        $a0, $s0, $zero
  .L8004B13C:
    /* 4BD3C 8004B13C 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8004B140:
    /* 4BD40 8004B140 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4BD44 8004B144 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4BD48 8004B148 03E00008 */  jr         $ra
    /* 4BD4C 8004B14C 00000000 */   nop
