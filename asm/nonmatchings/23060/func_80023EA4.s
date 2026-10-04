glabel func_80023EA4
    /* 24AA4 80023EA4 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 24AA8 80023EA8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 24AAC 80023EAC AFB00018 */  sw         $s0, 0x18($sp)
    /* 24AB0 80023EB0 AFA60038 */  sw         $a2, 0x38($sp)
    /* 24AB4 80023EB4 44876000 */  mtc1       $a3, $fa0
    /* 24AB8 80023EB8 C4A00004 */  lwc1       $fv0, 0x4($a1)
    /* 24ABC 80023EBC 8CAF0010 */  lw         $t7, 0x10($a1)
    /* 24AC0 80023EC0 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 24AC4 80023EC4 4600603C */  c.lt.s     $fa0, $fv0
    /* 24AC8 80023EC8 8C8E0020 */  lw         $t6, 0x20($a0)
    /* 24ACC 80023ECC 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 24AD0 80023ED0 01E1C024 */  and        $t8, $t7, $at
    /* 24AD4 80023ED4 00808025 */  or         $s0, $a0, $zero
    /* 24AD8 80023ED8 4501002A */  bc1t       .L80023F84
    /* 24ADC 80023EDC 01D81821 */   addu      $v1, $t6, $t8
    /* 24AE0 80023EE0 C4A40008 */  lwc1       $ft0, 0x8($a1)
    /* 24AE4 80023EE4 46040180 */  add.s      $ft1, $fv0, $ft0
    /* 24AE8 80023EE8 460C303C */  c.lt.s     $ft1, $fa0
    /* 24AEC 80023EEC 00000000 */  nop
    /* 24AF0 80023EF0 45030025 */  bc1tl      .L80023F88
    /* 24AF4 80023EF4 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 24AF8 80023EF8 84A4000E */  lh         $a0, 0xE($a1)
    /* 24AFC 80023EFC 46006301 */  sub.s      $fa0, $fa0, $fv0
    /* 24B00 80023F00 00001025 */  or         $v0, $zero, $zero
    /* 24B04 80023F04 5880000D */  blezl      $a0, .L80023F3C
    /* 24B08 80023F08 C4680004 */   lwc1      $ft2, 0x4($v1)
  .L80023F0C:
    /* 24B0C 80023F0C C4600004 */  lwc1       $fv0, 0x4($v1)
    /* 24B10 80023F10 24420001 */  addiu      $v0, $v0, 0x1
    /* 24B14 80023F14 0002CC00 */  sll        $t9, $v0, 16
    /* 24B18 80023F18 4600603E */  c.le.s     $fa0, $fv0
    /* 24B1C 80023F1C 00191403 */  sra        $v0, $t9, 16
    /* 24B20 80023F20 0044082A */  slt        $at, $v0, $a0
    /* 24B24 80023F24 45030005 */  bc1tl      .L80023F3C
    /* 24B28 80023F28 C4680004 */   lwc1      $ft2, 0x4($v1)
    /* 24B2C 80023F2C 24630008 */  addiu      $v1, $v1, 0x8
    /* 24B30 80023F30 1420FFF6 */  bnez       $at, .L80023F0C
    /* 24B34 80023F34 46006301 */   sub.s     $fa0, $fa0, $fv0
    /* 24B38 80023F38 C4680004 */  lwc1       $ft2, 0x4($v1)
  .L80023F3C:
    /* 24B3C 80023F3C AFA30024 */  sw         $v1, 0x24($sp)
    /* 24B40 80023F40 02002025 */  or         $a0, $s0, $zero
    /* 24B44 80023F44 46086283 */  div.s      $ft3, $fa0, $ft2
    /* 24B48 80023F48 0C008EDA */  jal        func_80023B68
    /* 24B4C 80023F4C E7AA0028 */   swc1      $ft3, 0x28($sp)
    /* 24B50 80023F50 8FA30024 */  lw         $v1, 0x24($sp)
    /* 24B54 80023F54 02002025 */  or         $a0, $s0, $zero
    /* 24B58 80023F58 00003025 */  or         $a2, $zero, $zero
    /* 24B5C 80023F5C 0C008EEC */  jal        func_80023BB0
    /* 24B60 80023F60 84650000 */   lh        $a1, 0x0($v1)
    /* 24B64 80023F64 8FA30024 */  lw         $v1, 0x24($sp)
    /* 24B68 80023F68 02002025 */  or         $a0, $s0, $zero
    /* 24B6C 80023F6C 24060001 */  addiu      $a2, $zero, 0x1
    /* 24B70 80023F70 0C008EEC */  jal        func_80023BB0
    /* 24B74 80023F74 84650008 */   lh        $a1, 0x8($v1)
    /* 24B78 80023F78 02002025 */  or         $a0, $s0, $zero
    /* 24B7C 80023F7C 0C008F6F */  jal        func_80023DBC
    /* 24B80 80023F80 8FA50028 */   lw        $a1, 0x28($sp)
  .L80023F84:
    /* 24B84 80023F84 8FBF001C */  lw         $ra, 0x1C($sp)
  .L80023F88:
    /* 24B88 80023F88 8FB00018 */  lw         $s0, 0x18($sp)
    /* 24B8C 80023F8C 27BD0030 */  addiu      $sp, $sp, 0x30
    /* 24B90 80023F90 03E00008 */  jr         $ra
    /* 24B94 80023F94 00000000 */   nop
