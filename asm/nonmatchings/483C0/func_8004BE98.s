glabel func_8004BE98
    /* 4CA98 8004BE98 27BDFF68 */  addiu      $sp, $sp, -0x98
    /* 4CA9C 8004BE9C AFBF0024 */  sw         $ra, 0x24($sp)
    /* 4CAA0 8004BEA0 AFB00020 */  sw         $s0, 0x20($sp)
    /* 4CAA4 8004BEA4 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4CAA8 8004BEA8 00808025 */  or         $s0, $a0, $zero
    /* 4CAAC 8004BEAC 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4CAB0 8004BEB0 11E00005 */  beqz       $t7, .L8004BEC8
    /* 4CAB4 8004BEB4 00000000 */   nop
    /* 4CAB8 8004BEB8 0C01179C */  jal        func_80045E70
    /* 4CABC 8004BEBC 00000000 */   nop
    /* 4CAC0 8004BEC0 10000003 */  b          .L8004BED0
    /* 4CAC4 8004BEC4 00000000 */   nop
  .L8004BEC8:
    /* 4CAC8 8004BEC8 0C0120BA */  jal        func_800482E8
    /* 4CACC 8004BECC 02002025 */   or        $a0, $s0, $zero
  .L8004BED0:
    /* 4CAD0 8004BED0 0C0157F8 */  jal        func_80055FE0
    /* 4CAD4 8004BED4 27A40040 */   addiu     $a0, $sp, 0x40
    /* 4CAD8 8004BED8 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CADC 8004BEDC 0C008A31 */  jal        func_800228C4
    /* 4CAE0 8004BEE0 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4CAE4 8004BEE4 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CAE8 8004BEE8 0C0089B5 */  jal        func_800226D4
    /* 4CAEC 8004BEEC 8E050044 */   lw        $a1, 0x44($s0)
    /* 4CAF0 8004BEF0 44801000 */  mtc1       $zero, $fv1
    /* 4CAF4 8004BEF4 3C018008 */  lui        $at, %hi(D_80084F24)
    /* 4CAF8 8004BEF8 C4264F24 */  lwc1       $ft1, %lo(D_80084F24)($at)
    /* 4CAFC 8004BEFC E7A20034 */  swc1       $fv1, 0x34($sp)
    /* 4CB00 8004BF00 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4CB04 8004BF04 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4CB08 8004BF08 00A03025 */  or         $a2, $a1, $zero
    /* 4CB0C 8004BF0C 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 4CB10 8004BF10 27A40040 */  addiu      $a0, $sp, 0x40
    /* 4CB14 8004BF14 E7A2003C */  swc1       $fv1, 0x3C($sp)
    /* 4CB18 8004BF18 0C015974 */  jal        func_800565D0
    /* 4CB1C 8004BF1C E7A80038 */   swc1      $ft2, 0x38($sp)
    /* 4CB20 8004BF20 C60A0014 */  lwc1       $ft3, 0x14($s0)
    /* 4CB24 8004BF24 C7B00034 */  lwc1       $ft4, 0x34($sp)
    /* 4CB28 8004BF28 C7A60038 */  lwc1       $ft1, 0x38($sp)
    /* 4CB2C 8004BF2C 44801000 */  mtc1       $zero, $fv1
    /* 4CB30 8004BF30 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4CB34 8004BF34 C7B0003C */  lwc1       $ft4, 0x3C($sp)
    /* 4CB38 8004BF38 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 4CB3C 8004BF3C 2419000C */  addiu      $t9, $zero, 0xC
    /* 4CB40 8004BF40 E7B2008C */  swc1       $ft5, 0x8C($sp)
    /* 4CB44 8004BF44 C6040018 */  lwc1       $ft0, 0x18($s0)
    /* 4CB48 8004BF48 27A4008C */  addiu      $a0, $sp, 0x8C
    /* 4CB4C 8004BF4C 27A50080 */  addiu      $a1, $sp, 0x80
    /* 4CB50 8004BF50 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4CB54 8004BF54 3C073F80 */  lui        $a3, (0x3F800000 >> 16)
    /* 4CB58 8004BF58 E7A80090 */  swc1       $ft2, 0x90($sp)
    /* 4CB5C 8004BF5C C60A001C */  lwc1       $ft3, 0x1C($s0)
    /* 4CB60 8004BF60 E7A20088 */  swc1       $fv1, 0x88($sp)
    /* 4CB64 8004BF64 E7A20084 */  swc1       $fv1, 0x84($sp)
    /* 4CB68 8004BF68 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4CB6C 8004BF6C E7A20080 */  swc1       $fv1, 0x80($sp)
    /* 4CB70 8004BF70 E7B20094 */  swc1       $ft5, 0x94($sp)
    /* 4CB74 8004BF74 C6000070 */  lwc1       $fv0, 0x70($s0)
    /* 4CB78 8004BF78 AFB90014 */  sw         $t9, 0x14($sp)
    /* 4CB7C 8004BF7C AFB80010 */  sw         $t8, 0x10($sp)
    /* 4CB80 8004BF80 46000100 */  add.s      $ft0, $fv0, $fv0
    /* 4CB84 8004BF84 44062000 */  mfc1       $a2, $ft0
    /* 4CB88 8004BF88 0C00433E */  jal        func_80010CF8
    /* 4CB8C 8004BF8C 00000000 */   nop
    /* 4CB90 8004BF90 82080090 */  lb         $t0, 0x90($s0)
    /* 4CB94 8004BF94 820A009A */  lb         $t2, 0x9A($s0)
    /* 4CB98 8004BF98 8E0C000C */  lw         $t4, 0xC($s0)
    /* 4CB9C 8004BF9C 25090001 */  addiu      $t1, $t0, 0x1
    /* 4CBA0 8004BFA0 012A001A */  div        $zero, $t1, $t2
    /* 4CBA4 8004BFA4 00005810 */  mfhi       $t3
    /* 4CBA8 8004BFA8 A20B0090 */  sb         $t3, 0x90($s0)
    /* 4CBAC 8004BFAC 15400002 */  bnez       $t2, .L8004BFB8
    /* 4CBB0 8004BFB0 00000000 */   nop
    /* 4CBB4 8004BFB4 0007000D */  break      7
  .L8004BFB8:
    /* 4CBB8 8004BFB8 2401FFFF */  addiu      $at, $zero, -0x1
    /* 4CBBC 8004BFBC 15410004 */  bne        $t2, $at, .L8004BFD0
    /* 4CBC0 8004BFC0 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 4CBC4 8004BFC4 15210002 */  bne        $t1, $at, .L8004BFD0
    /* 4CBC8 8004BFC8 00000000 */   nop
    /* 4CBCC 8004BFCC 0006000D */  break      6
  .L8004BFD0:
    /* 4CBD0 8004BFD0 820D0090 */  lb         $t5, 0x90($s0)
    /* 4CBD4 8004BFD4 26040014 */  addiu      $a0, $s0, 0x14
    /* 4CBD8 8004BFD8 8C810000 */  lw         $at, 0x0($a0)
    /* 4CBDC 8004BFDC 000D7080 */  sll        $t6, $t5, 2
    /* 4CBE0 8004BFE0 01CD7023 */  subu       $t6, $t6, $t5
    /* 4CBE4 8004BFE4 000E7080 */  sll        $t6, $t6, 2
    /* 4CBE8 8004BFE8 018E7821 */  addu       $t7, $t4, $t6
    /* 4CBEC 8004BFEC ADE10000 */  sw         $at, 0x0($t7)
    /* 4CBF0 8004BFF0 8C990004 */  lw         $t9, 0x4($a0)
    /* 4CBF4 8004BFF4 ADF90004 */  sw         $t9, 0x4($t7)
    /* 4CBF8 8004BFF8 8C810008 */  lw         $at, 0x8($a0)
    /* 4CBFC 8004BFFC ADE10008 */  sw         $at, 0x8($t7)
    /* 4CC00 8004C000 8E020084 */  lw         $v0, 0x84($s0)
    /* 4CC04 8004C004 30480008 */  andi       $t0, $v0, 0x8
    /* 4CC08 8004C008 1500000A */  bnez       $t0, .L8004C034
    /* 4CC0C 8004C00C 30490010 */   andi      $t1, $v0, 0x10
    /* 4CC10 8004C010 15200008 */  bnez       $t1, .L8004C034
    /* 4CC14 8004C014 3C053F80 */   lui       $a1, (0x3F800000 >> 16)
    /* 4CC18 8004C018 0C009136 */  jal        func_800244D8
    /* 4CC1C 8004C01C 00003025 */   or        $a2, $zero, $zero
    /* 4CC20 8004C020 24010001 */  addiu      $at, $zero, 0x1
    /* 4CC24 8004C024 54410004 */  bnel       $v0, $at, .L8004C038
    /* 4CC28 8004C028 8FBF0024 */   lw        $ra, 0x24($sp)
    /* 4CC2C 8004C02C 0C01198A */  jal        func_80046628
    /* 4CC30 8004C030 02002025 */   or        $a0, $s0, $zero
  .L8004C034:
    /* 4CC34 8004C034 8FBF0024 */  lw         $ra, 0x24($sp)
  .L8004C038:
    /* 4CC38 8004C038 8FB00020 */  lw         $s0, 0x20($sp)
    /* 4CC3C 8004C03C 27BD0098 */  addiu      $sp, $sp, 0x98
    /* 4CC40 8004C040 03E00008 */  jr         $ra
    /* 4CC44 8004C044 00000000 */   nop
