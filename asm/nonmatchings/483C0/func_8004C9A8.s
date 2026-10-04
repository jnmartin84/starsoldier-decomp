glabel func_8004C9A8
    /* 4D5A8 8004C9A8 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* 4D5AC 8004C9AC AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4D5B0 8004C9B0 AFB00028 */  sw         $s0, 0x28($sp)
    /* 4D5B4 8004C9B4 808E0090 */  lb         $t6, 0x90($a0)
    /* 4D5B8 8004C9B8 8098009A */  lb         $t8, 0x9A($a0)
    /* 4D5BC 8004C9BC 00808025 */  or         $s0, $a0, $zero
    /* 4D5C0 8004C9C0 25CF0002 */  addiu      $t7, $t6, 0x2
    /* 4D5C4 8004C9C4 01F8001A */  div        $zero, $t7, $t8
    /* 4D5C8 8004C9C8 00001010 */  mfhi       $v0
    /* 4D5CC 8004C9CC 0002CC00 */  sll        $t9, $v0, 16
    /* 4D5D0 8004C9D0 00194403 */  sra        $t0, $t9, 16
    /* 4D5D4 8004C9D4 17000002 */  bnez       $t8, .L8004C9E0
    /* 4D5D8 8004C9D8 00000000 */   nop
    /* 4D5DC 8004C9DC 0007000D */  break      7
  .L8004C9E0:
    /* 4D5E0 8004C9E0 2401FFFF */  addiu      $at, $zero, -0x1
    /* 4D5E4 8004C9E4 17010004 */  bne        $t8, $at, .L8004C9F8
    /* 4D5E8 8004C9E8 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 4D5EC 8004C9EC 15E10002 */  bne        $t7, $at, .L8004C9F8
    /* 4D5F0 8004C9F0 00000000 */   nop
    /* 4D5F4 8004C9F4 0006000D */  break      6
  .L8004C9F8:
    /* 4D5F8 8004C9F8 8E0A000C */  lw         $t2, 0xC($s0)
    /* 4D5FC 8004C9FC 00085880 */  sll        $t3, $t0, 2
    /* 4D600 8004CA00 01685823 */  subu       $t3, $t3, $t0
    /* 4D604 8004CA04 000B5880 */  sll        $t3, $t3, 2
    /* 4D608 8004CA08 014B6021 */  addu       $t4, $t2, $t3
    /* 4D60C 8004CA0C 8D810000 */  lw         $at, 0x0($t4)
    /* 4D610 8004CA10 27A90040 */  addiu      $t1, $sp, 0x40
    /* 4D614 8004CA14 27B80034 */  addiu      $t8, $sp, 0x34
    /* 4D618 8004CA18 AD210000 */  sw         $at, 0x0($t1)
    /* 4D61C 8004CA1C 8D8F0004 */  lw         $t7, 0x4($t4)
    /* 4D620 8004CA20 00002025 */  or         $a0, $zero, $zero
    /* 4D624 8004CA24 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4D628 8004CA28 AD2F0004 */  sw         $t7, 0x4($t1)
    /* 4D62C 8004CA2C 8D810008 */  lw         $at, 0x8($t4)
    /* 4D630 8004CA30 AD210008 */  sw         $at, 0x8($t1)
    /* 4D634 8004CA34 8E010070 */  lw         $at, 0x70($s0)
    /* 4D638 8004CA38 AF010000 */  sw         $at, 0x0($t8)
    /* 4D63C 8004CA3C 8E0A0074 */  lw         $t2, 0x74($s0)
    /* 4D640 8004CA40 AF0A0004 */  sw         $t2, 0x4($t8)
    /* 4D644 8004CA44 8E010078 */  lw         $at, 0x78($s0)
    /* 4D648 8004CA48 0C0101BA */  jal        func_800406E8
    /* 4D64C 8004CA4C AF010008 */   sw        $at, 0x8($t8)
    /* 4D650 8004CA50 44823000 */  mtc1       $v0, $ft1
    /* 4D654 8004CA54 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* 4D658 8004CA58 44812000 */  mtc1       $at, $ft0
    /* 4D65C 8004CA5C 46803220 */  cvt.s.w    $ft2, $ft1
    /* 4D660 8004CA60 C7B0003C */  lwc1       $ft4, 0x3C($sp)
    /* 4D664 8004CA64 3C014200 */  lui        $at, (0x42000000 >> 16)
    /* 4D668 8004CA68 44813000 */  mtc1       $at, $ft1
    /* 4D66C 8004CA6C 3C073DCC */  lui        $a3, (0x3DCCCCCD >> 16)
    /* 4D670 8004CA70 34E7CCCD */  ori        $a3, $a3, (0x3DCCCCCD & 0xFFFF)
    /* 4D674 8004CA74 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4D678 8004CA78 E7A60010 */  swc1       $ft1, 0x10($sp)
    /* 4D67C 8004CA7C 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4D680 8004CA80 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4D684 8004CA84 460A8480 */  add.s      $ft5, $ft4, $ft3
    /* 4D688 8004CA88 3C064000 */  lui        $a2, (0x40000000 >> 16)
    /* 4D68C 8004CA8C E7B2003C */  swc1       $ft5, 0x3C($sp)
    /* 4D690 8004CA90 920B0094 */  lbu        $t3, 0x94($s0)
    /* 4D694 8004CA94 AFAB0014 */  sw         $t3, 0x14($sp)
    /* 4D698 8004CA98 920E0095 */  lbu        $t6, 0x95($s0)
    /* 4D69C 8004CA9C AFAE0018 */  sw         $t6, 0x18($sp)
    /* 4D6A0 8004CAA0 920D0096 */  lbu        $t5, 0x96($s0)
    /* 4D6A4 8004CAA4 0C004106 */  jal        func_80010418
    /* 4D6A8 8004CAA8 AFAD001C */   sw        $t5, 0x1C($sp)
    /* 4D6AC 8004CAAC 0C0121C8 */  jal        func_80048720
    /* 4D6B0 8004CAB0 02002025 */   or        $a0, $s0, $zero
    /* 4D6B4 8004CAB4 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 4D6B8 8004CAB8 8FB00028 */  lw         $s0, 0x28($sp)
    /* 4D6BC 8004CABC 27BD0050 */  addiu      $sp, $sp, 0x50
    /* 4D6C0 8004CAC0 03E00008 */  jr         $ra
    /* 4D6C4 8004CAC4 00000000 */   nop
