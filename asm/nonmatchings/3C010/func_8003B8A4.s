glabel func_8003B8A4
    /* 3C4A4 8003B8A4 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 3C4A8 8003B8A8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3C4AC 8003B8AC AFB00018 */  sw         $s0, 0x18($sp)
    /* 3C4B0 8003B8B0 C4820018 */  lwc1       $fv1, 0x18($a0)
    /* 3C4B4 8003B8B4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C4B8 8003B8B8 44812000 */  mtc1       $at, $ft0
    /* 3C4BC 8003B8BC E7A20054 */  swc1       $fv1, 0x54($sp)
    /* 3C4C0 8003B8C0 E7A20050 */  swc1       $fv1, 0x50($sp)
    /* 3C4C4 8003B8C4 C482001C */  lwc1       $fv1, 0x1C($a0)
    /* 3C4C8 8003B8C8 44803000 */  mtc1       $zero, $ft1
    /* 3C4CC 8003B8CC E7A4003C */  swc1       $ft0, 0x3C($sp)
    /* 3C4D0 8003B8D0 E7A2005C */  swc1       $fv1, 0x5C($sp)
    /* 3C4D4 8003B8D4 E7A20058 */  swc1       $fv1, 0x58($sp)
    /* 3C4D8 8003B8D8 E7A60040 */  swc1       $ft1, 0x40($sp)
    /* 3C4DC 8003B8DC C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 3C4E0 8003B8E0 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C4E4 8003B8E4 44818000 */  mtc1       $at, $ft4
    /* 3C4E8 8003B8E8 E7A80044 */  swc1       $ft2, 0x44($sp)
    /* 3C4EC 8003B8EC C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3C4F0 8003B8F0 00808025 */  or         $s0, $a0, $zero
    /* 3C4F4 8003B8F4 27A40050 */  addiu      $a0, $sp, 0x50
    /* 3C4F8 8003B8F8 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C4FC 8003B8FC 27A5003C */  addiu      $a1, $sp, 0x3C
    /* 3C500 8003B900 E7B20048 */  swc1       $ft5, 0x48($sp)
    /* 3C504 8003B904 0C0032D4 */  jal        func_8000CB50
    /* 3C508 8003B908 8E060020 */   lw        $a2, 0x20($s0)
    /* 3C50C 8003B90C 3C07800A */  lui        $a3, %hi(D_800A0C30)
    /* 3C510 8003B910 24E70C30 */  addiu      $a3, $a3, %lo(D_800A0C30)
    /* 3C514 8003B914 94EE0080 */  lhu        $t6, 0x80($a3)
    /* 3C518 8003B918 E4E0011C */  swc1       $fv0, 0x11C($a3)
    /* 3C51C 8003B91C 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 3C520 8003B920 31CF0002 */  andi       $t7, $t6, 0x2
    /* 3C524 8003B924 11E00064 */  beqz       $t7, .L8003BAB8
    /* 3C528 8003B928 27B80050 */   addiu     $t8, $sp, 0x50
    /* 3C52C 8003B92C 44806000 */  mtc1       $zero, $fa0
    /* 3C530 8003B930 44811000 */  mtc1       $at, $fv1
    /* 3C534 8003B934 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C538 8003B938 E7AC0054 */  swc1       $fa0, 0x54($sp)
    /* 3C53C 8003B93C E7AC0060 */  swc1       $fa0, 0x60($sp)
    /* 3C540 8003B940 C7A40054 */  lwc1       $ft0, 0x54($sp)
    /* 3C544 8003B944 C7A60060 */  lwc1       $ft1, 0x60($sp)
    /* 3C548 8003B948 44815000 */  mtc1       $at, $ft3
    /* 3C54C 8003B94C E7A40050 */  swc1       $ft0, 0x50($sp)
    /* 3C550 8003B950 E7A6005C */  swc1       $ft1, 0x5C($sp)
    /* 3C554 8003B954 C6080028 */  lwc1       $ft2, 0x28($s0)
    /* 3C558 8003B958 E7AC0040 */  swc1       $fa0, 0x40($sp)
    /* 3C55C 8003B95C E7AA003C */  swc1       $ft3, 0x3C($sp)
    /* 3C560 8003B960 E7A80058 */  swc1       $ft2, 0x58($sp)
    /* 3C564 8003B964 C6100000 */  lwc1       $ft4, 0x0($s0)
    /* 3C568 8003B968 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C56C 8003B96C 44814000 */  mtc1       $at, $ft2
    /* 3C570 8003B970 46028482 */  mul.s      $ft5, $ft4, $fv1
    /* 3C574 8003B974 24030001 */  addiu      $v1, $zero, 0x1
    /* 3C578 8003B978 27B9003C */  addiu      $t9, $sp, 0x3C
    /* 3C57C 8003B97C E7B20044 */  swc1       $ft5, 0x44($sp)
    /* 3C580 8003B980 C6040000 */  lwc1       $ft0, 0x0($s0)
    /* 3C584 8003B984 E7A40048 */  swc1       $ft0, 0x48($sp)
    /* 3C588 8003B988 C6060000 */  lwc1       $ft1, 0x0($s0)
    /* 3C58C 8003B98C 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 3C590 8003B990 E7AA004C */  swc1       $ft3, 0x4C($sp)
    /* 3C594 8003B994 C6100000 */  lwc1       $ft4, 0x0($s0)
    /* 3C598 8003B998 C6000020 */  lwc1       $fv0, 0x20($s0)
    /* 3C59C 8003B99C 46028482 */  mul.s      $ft5, $ft4, $fv1
    /* 3C5A0 8003B9A0 44060000 */  mfc1       $a2, $fv0
    /* 3C5A4 8003B9A4 4612003C */  c.lt.s     $fv0, $ft5
    /* 3C5A8 8003B9A8 00000000 */  nop
    /* 3C5AC 8003B9AC 45000003 */  bc1f       .L8003B9BC
    /* 3C5B0 8003B9B0 00000000 */   nop
    /* 3C5B4 8003B9B4 10000001 */  b          .L8003B9BC
    /* 3C5B8 8003B9B8 00001825 */   or        $v1, $zero, $zero
  .L8003B9BC:
    /* 3C5BC 8003B9BC 00031080 */  sll        $v0, $v1, 2
    /* 3C5C0 8003B9C0 00582021 */  addu       $a0, $v0, $t8
    /* 3C5C4 8003B9C4 00592821 */  addu       $a1, $v0, $t9
    /* 3C5C8 8003B9C8 AFA50028 */  sw         $a1, 0x28($sp)
    /* 3C5CC 8003B9CC 0C0032D4 */  jal        func_8000CB50
    /* 3C5D0 8003B9D0 AFA4002C */   sw        $a0, 0x2C($sp)
    /* 3C5D4 8003B9D4 44802000 */  mtc1       $zero, $ft0
    /* 3C5D8 8003B9D8 8FA4002C */  lw         $a0, 0x2C($sp)
    /* 3C5DC 8003B9DC 8FA50028 */  lw         $a1, 0x28($sp)
    /* 3C5E0 8003B9E0 4604003C */  c.lt.s     $fv0, $ft0
    /* 3C5E4 8003B9E4 00000000 */  nop
    /* 3C5E8 8003B9E8 45000005 */  bc1f       .L8003BA00
    /* 3C5EC 8003B9EC 00000000 */   nop
    /* 3C5F0 8003B9F0 0C0032D4 */  jal        func_8000CB50
    /* 3C5F4 8003B9F4 8E060020 */   lw        $a2, 0x20($s0)
    /* 3C5F8 8003B9F8 10000004 */  b          .L8003BA0C
    /* 3C5FC 8003B9FC 46000087 */   neg.s     $fv1, $fv0
  .L8003BA00:
    /* 3C600 8003BA00 0C0032D4 */  jal        func_8000CB50
    /* 3C604 8003BA04 8E060020 */   lw        $a2, 0x20($s0)
    /* 3C608 8003BA08 46000086 */  mov.s      $fv1, $fv0
  .L8003BA0C:
    /* 3C60C 8003BA0C C606001C */  lwc1       $ft1, 0x1C($s0)
    /* 3C610 8003BA10 C60A002C */  lwc1       $ft3, 0x2C($s0)
    /* 3C614 8003BA14 24020001 */  addiu      $v0, $zero, 0x1
    /* 3C618 8003BA18 46003207 */  neg.s      $ft2, $ft1
    /* 3C61C 8003BA1C 460A403C */  c.lt.s     $ft2, $ft3
    /* 3C620 8003BA20 00000000 */  nop
    /* 3C624 8003BA24 45000003 */  bc1f       .L8003BA34
    /* 3C628 8003BA28 00000000 */   nop
    /* 3C62C 8003BA2C 10000001 */  b          .L8003BA34
    /* 3C630 8003BA30 2402FFFF */   addiu     $v0, $zero, -0x1
  .L8003BA34:
    /* 3C634 8003BA34 44828000 */  mtc1       $v0, $ft4
    /* 3C638 8003BA38 3C03800A */  lui        $v1, %hi(D_800A0C30)
    /* 3C63C 8003BA3C 24630C30 */  addiu      $v1, $v1, %lo(D_800A0C30)
    /* 3C640 8003BA40 468084A0 */  cvt.s.w    $ft5, $ft4
    /* 3C644 8003BA44 C4660078 */  lwc1       $ft1, 0x78($v1)
    /* 3C648 8003BA48 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C64C 8003BA4C 44815000 */  mtc1       $at, $ft3
    /* 3C650 8003BA50 44808000 */  mtc1       $zero, $ft4
    /* 3C654 8003BA54 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C658 8003BA58 46029102 */  mul.s      $ft0, $ft5, $fv1
    /* 3C65C 8003BA5C 27A40050 */  addiu      $a0, $sp, 0x50
    /* 3C660 8003BA60 27A5003C */  addiu      $a1, $sp, 0x3C
    /* 3C664 8003BA64 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 3C668 8003BA68 44813000 */  mtc1       $at, $ft1
    /* 3C66C 8003BA6C E468010C */  swc1       $ft2, 0x10C($v1)
    /* 3C670 8003BA70 C602002C */  lwc1       $fv1, 0x2C($s0)
    /* 3C674 8003BA74 E7A20054 */  swc1       $fv1, 0x54($sp)
    /* 3C678 8003BA78 E7A20050 */  swc1       $fv1, 0x50($sp)
    /* 3C67C 8003BA7C C602001C */  lwc1       $fv1, 0x1C($s0)
    /* 3C680 8003BA80 E7AA003C */  swc1       $ft3, 0x3C($sp)
    /* 3C684 8003BA84 E7B00040 */  swc1       $ft4, 0x40($sp)
    /* 3C688 8003BA88 46001087 */  neg.s      $fv1, $fv1
    /* 3C68C 8003BA8C E7A2005C */  swc1       $fv1, 0x5C($sp)
    /* 3C690 8003BA90 E7A20058 */  swc1       $fv1, 0x58($sp)
    /* 3C694 8003BA94 C6120000 */  lwc1       $ft5, 0x0($s0)
    /* 3C698 8003BA98 E7B20044 */  swc1       $ft5, 0x44($sp)
    /* 3C69C 8003BA9C C6040000 */  lwc1       $ft0, 0x0($s0)
    /* 3C6A0 8003BAA0 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 3C6A4 8003BAA4 E7A80048 */  swc1       $ft2, 0x48($sp)
    /* 3C6A8 8003BAA8 0C0032D4 */  jal        func_8000CB50
    /* 3C6AC 8003BAAC 8E060020 */   lw        $a2, 0x20($s0)
    /* 3C6B0 8003BAB0 3C01800A */  lui        $at, %hi(D_800A0D40)
    /* 3C6B4 8003BAB4 E4200D40 */  swc1       $fv0, %lo(D_800A0D40)($at)
  .L8003BAB8:
    /* 3C6B8 8003BAB8 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C6BC 8003BABC 44818000 */  mtc1       $at, $ft4
    /* 3C6C0 8003BAC0 C60A0020 */  lwc1       $ft3, 0x20($s0)
    /* 3C6C4 8003BAC4 C6040000 */  lwc1       $ft0, 0x0($s0)
    /* 3C6C8 8003BAC8 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C6CC 8003BACC 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C6D0 8003BAD0 E6120020 */  swc1       $ft5, 0x20($s0)
    /* 3C6D4 8003BAD4 C6060020 */  lwc1       $ft1, 0x20($s0)
    /* 3C6D8 8003BAD8 4606203C */  c.lt.s     $ft0, $ft1
    /* 3C6DC 8003BADC 00000000 */  nop
    /* 3C6E0 8003BAE0 45020005 */  bc1fl      .L8003BAF8
    /* 3C6E4 8003BAE4 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 3C6E8 8003BAE8 44814000 */  mtc1       $at, $ft2
    /* 3C6EC 8003BAEC 00000000 */  nop
    /* 3C6F0 8003BAF0 E6080000 */  swc1       $ft2, 0x0($s0)
    /* 3C6F4 8003BAF4 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8003BAF8:
    /* 3C6F8 8003BAF8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3C6FC 8003BAFC 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 3C700 8003BB00 03E00008 */  jr         $ra
    /* 3C704 8003BB04 00000000 */   nop
