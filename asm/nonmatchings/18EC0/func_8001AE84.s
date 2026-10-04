glabel func_8001AE84
    /* 1BA84 8001AE84 27BDFFC8 */  addiu      $sp, $sp, -0x38
    /* 1BA88 8001AE88 AFB60030 */  sw         $s6, 0x30($sp)
    /* 1BA8C 8001AE8C AFB30024 */  sw         $s3, 0x24($sp)
    /* 1BA90 8001AE90 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 1BA94 8001AE94 AFB5002C */  sw         $s5, 0x2C($sp)
    /* 1BA98 8001AE98 AFB40028 */  sw         $s4, 0x28($sp)
    /* 1BA9C 8001AE9C AFB20020 */  sw         $s2, 0x20($sp)
    /* 1BAA0 8001AEA0 3C11800A */  lui        $s1, %hi(D_8009E008)
    /* 1BAA4 8001AEA4 3C138007 */  lui        $s3, %hi(D_80070380)
    /* 1BAA8 8001AEA8 3C168007 */  lui        $s6, %hi(D_8007036C)
    /* 1BAAC 8001AEAC AFBF0034 */  sw         $ra, 0x34($sp)
    /* 1BAB0 8001AEB0 AFB00018 */  sw         $s0, 0x18($sp)
    /* 1BAB4 8001AEB4 2631E008 */  addiu      $s1, $s1, %lo(D_8009E008)
    /* 1BAB8 8001AEB8 26D6036C */  addiu      $s6, $s6, %lo(D_8007036C)
    /* 1BABC 8001AEBC 26730380 */  addiu      $s3, $s3, %lo(D_80070380)
    /* 1BAC0 8001AEC0 00009025 */  or         $s2, $zero, $zero
    /* 1BAC4 8001AEC4 2414002C */  addiu      $s4, $zero, 0x2C
    /* 1BAC8 8001AEC8 2415FFFF */  addiu      $s5, $zero, -0x1
  .L8001AECC:
    /* 1BACC 8001AECC 8E300000 */  lw         $s0, 0x0($s1)
    /* 1BAD0 8001AED0 5200003F */  beql       $s0, $zero, .L8001AFD0
    /* 1BAD4 8001AED4 26520001 */   addiu     $s2, $s2, 0x1
    /* 1BAD8 8001AED8 960E0164 */  lhu        $t6, 0x164($s0)
    /* 1BADC 8001AEDC 24070001 */  addiu      $a3, $zero, 0x1
    /* 1BAE0 8001AEE0 31CF0002 */  andi       $t7, $t6, 0x2
    /* 1BAE4 8001AEE4 51E00029 */  beql       $t7, $zero, .L8001AF8C
    /* 1BAE8 8001AEE8 86080168 */   lh        $t0, 0x168($s0)
    /* 1BAEC 8001AEEC 4458F800 */  cfc1       $t8, $31
    /* 1BAF0 8001AEF0 44C7F800 */  ctc1       $a3, $31
    /* 1BAF4 8001AEF4 C6040150 */  lwc1       $ft0, 0x150($s0)
    /* 1BAF8 8001AEF8 240400FF */  addiu      $a0, $zero, 0xFF
    /* 1BAFC 8001AEFC 240500FF */  addiu      $a1, $zero, 0xFF
    /* 1BB00 8001AF00 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 1BB04 8001AF04 240600FF */  addiu      $a2, $zero, 0xFF
    /* 1BB08 8001AF08 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1BB0C 8001AF0C 4447F800 */  cfc1       $a3, $31
    /* 1BB10 8001AF10 00000000 */  nop
    /* 1BB14 8001AF14 30E70078 */  andi       $a3, $a3, 0x78
    /* 1BB18 8001AF18 50E00013 */  beql       $a3, $zero, .L8001AF68
    /* 1BB1C 8001AF1C 44073000 */   mfc1      $a3, $ft1
    /* 1BB20 8001AF20 44813000 */  mtc1       $at, $ft1
    /* 1BB24 8001AF24 24070001 */  addiu      $a3, $zero, 0x1
    /* 1BB28 8001AF28 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 1BB2C 8001AF2C 44C7F800 */  ctc1       $a3, $31
    /* 1BB30 8001AF30 00000000 */  nop
    /* 1BB34 8001AF34 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 1BB38 8001AF38 4447F800 */  cfc1       $a3, $31
    /* 1BB3C 8001AF3C 00000000 */  nop
    /* 1BB40 8001AF40 30E70078 */  andi       $a3, $a3, 0x78
    /* 1BB44 8001AF44 14E00005 */  bnez       $a3, .L8001AF5C
    /* 1BB48 8001AF48 00000000 */   nop
    /* 1BB4C 8001AF4C 44073000 */  mfc1       $a3, $ft1
    /* 1BB50 8001AF50 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1BB54 8001AF54 10000007 */  b          .L8001AF74
    /* 1BB58 8001AF58 00E13825 */   or        $a3, $a3, $at
  .L8001AF5C:
    /* 1BB5C 8001AF5C 10000005 */  b          .L8001AF74
    /* 1BB60 8001AF60 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 1BB64 8001AF64 44073000 */  mfc1       $a3, $ft1
  .L8001AF68:
    /* 1BB68 8001AF68 00000000 */  nop
    /* 1BB6C 8001AF6C 04E0FFFB */  bltz       $a3, .L8001AF5C
    /* 1BB70 8001AF70 00000000 */   nop
  .L8001AF74:
    /* 1BB74 8001AF74 44D8F800 */  ctc1       $t8, $31
    /* 1BB78 8001AF78 30F900FF */  andi       $t9, $a3, 0xFF
    /* 1BB7C 8001AF7C 0C0081EA */  jal        func_800207A8
    /* 1BB80 8001AF80 03203825 */   or        $a3, $t9, $zero
    /* 1BB84 8001AF84 8E300000 */  lw         $s0, 0x0($s1)
    /* 1BB88 8001AF88 86080168 */  lh         $t0, 0x168($s0)
  .L8001AF8C:
    /* 1BB8C 8001AF8C 02002025 */  or         $a0, $s0, $zero
    /* 1BB90 8001AF90 01140019 */  multu      $t0, $s4
    /* 1BB94 8001AF94 00004812 */  mflo       $t1
    /* 1BB98 8001AF98 02691021 */  addu       $v0, $s3, $t1
    /* 1BB9C 8001AF9C 80430026 */  lb         $v1, 0x26($v0)
    /* 1BBA0 8001AFA0 12A30008 */  beq        $s5, $v1, .L8001AFC4
    /* 1BBA4 8001AFA4 00035080 */   sll       $t2, $v1, 2
    /* 1BBA8 8001AFA8 02CA5821 */  addu       $t3, $s6, $t2
    /* 1BBAC 8001AFAC 8D790000 */  lw         $t9, 0x0($t3)
    /* 1BBB0 8001AFB0 02002025 */  or         $a0, $s0, $zero
    /* 1BBB4 8001AFB4 0320F809 */  jalr       $t9
    /* 1BBB8 8001AFB8 00000000 */   nop
    /* 1BBBC 8001AFBC 10000004 */  b          .L8001AFD0
    /* 1BBC0 8001AFC0 26520001 */   addiu     $s2, $s2, 0x1
  .L8001AFC4:
    /* 1BBC4 8001AFC4 0C006A94 */  jal        func_8001AA50
    /* 1BBC8 8001AFC8 24050001 */   addiu     $a1, $zero, 0x1
    /* 1BBCC 8001AFCC 26520001 */  addiu      $s2, $s2, 0x1
  .L8001AFD0:
    /* 1BBD0 8001AFD0 00126400 */  sll        $t4, $s2, 16
    /* 1BBD4 8001AFD4 000C9403 */  sra        $s2, $t4, 16
    /* 1BBD8 8001AFD8 2A410040 */  slti       $at, $s2, 0x40
    /* 1BBDC 8001AFDC 1420FFBB */  bnez       $at, .L8001AECC
    /* 1BBE0 8001AFE0 26310004 */   addiu     $s1, $s1, 0x4
    /* 1BBE4 8001AFE4 8FBF0034 */  lw         $ra, 0x34($sp)
    /* 1BBE8 8001AFE8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 1BBEC 8001AFEC 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 1BBF0 8001AFF0 8FB20020 */  lw         $s2, 0x20($sp)
    /* 1BBF4 8001AFF4 8FB30024 */  lw         $s3, 0x24($sp)
    /* 1BBF8 8001AFF8 8FB40028 */  lw         $s4, 0x28($sp)
    /* 1BBFC 8001AFFC 8FB5002C */  lw         $s5, 0x2C($sp)
    /* 1BC00 8001B000 8FB60030 */  lw         $s6, 0x30($sp)
    /* 1BC04 8001B004 03E00008 */  jr         $ra
    /* 1BC08 8001B008 27BD0038 */   addiu     $sp, $sp, 0x38
