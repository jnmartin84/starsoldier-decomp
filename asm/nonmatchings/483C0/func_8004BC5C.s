glabel func_8004BC5C
    /* 4C85C 8004BC5C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4C860 8004BC60 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4C864 8004BC64 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4C868 8004BC68 C48C004C */  lwc1       $fa0, 0x4C($a0)
    /* 4C86C 8004BC6C 44802000 */  mtc1       $zero, $ft0
    /* 4C870 8004BC70 44807000 */  mtc1       $zero, $fa1
    /* 4C874 8004BC74 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4C878 8004BC78 460C2001 */  sub.s      $fv0, $ft0, $fa0
    /* 4C87C 8004BC7C 44818000 */  mtc1       $at, $ft4
    /* 4C880 8004BC80 00808025 */  or         $s0, $a0, $zero
    /* 4C884 8004BC84 3C014040 */  lui        $at, (0x40400000 >> 16)
    /* 4C888 8004BC88 460E003C */  c.lt.s     $fv0, $fa1
    /* 4C88C 8004BC8C 44815000 */  mtc1       $at, $ft3
    /* 4C890 8004BC90 3C048008 */  lui        $a0, %hi(D_8007E6D0)
    /* 4C894 8004BC94 3C018008 */  lui        $at, %hi(D_80084F20)
    /* 4C898 8004BC98 45000003 */  bc1f       .L8004BCA8
    /* 4C89C 8004BC9C 2484E6D0 */   addiu     $a0, $a0, %lo(D_8007E6D0)
    /* 4C8A0 8004BCA0 10000002 */  b          .L8004BCAC
    /* 4C8A4 8004BCA4 46000087 */   neg.s     $fv1, $fv0
  .L8004BCA8:
    /* 4C8A8 8004BCA8 46000086 */  mov.s      $fv1, $fv0
  .L8004BCAC:
    /* 4C8AC 8004BCAC 4602803C */  c.lt.s     $ft4, $fv1
    /* 4C8B0 8004BCB0 26050038 */  addiu      $a1, $s0, 0x38
    /* 4C8B4 8004BCB4 4502000B */  bc1fl      .L8004BCE4
    /* 4C8B8 8004BCB8 C6020068 */   lwc1      $fv1, 0x68($s0)
    /* 4C8BC 8004BCBC 460E003C */  c.lt.s     $fv0, $fa1
    /* 4C8C0 8004BCC0 24020001 */  addiu      $v0, $zero, 0x1
    /* 4C8C4 8004BCC4 45000003 */  bc1f       .L8004BCD4
    /* 4C8C8 8004BCC8 00000000 */   nop
    /* 4C8CC 8004BCCC 10000001 */  b          .L8004BCD4
    /* 4C8D0 8004BCD0 2402FFFF */   addiu     $v0, $zero, -0x1
  .L8004BCD4:
    /* 4C8D4 8004BCD4 44823000 */  mtc1       $v0, $ft1
    /* 4C8D8 8004BCD8 00000000 */  nop
    /* 4C8DC 8004BCDC 46803020 */  cvt.s.w    $fv0, $ft1
    /* 4C8E0 8004BCE0 C6020068 */  lwc1       $fv1, 0x68($s0)
  .L8004BCE4:
    /* 4C8E4 8004BCE4 46006200 */  add.s      $ft2, $fa0, $fv0
    /* 4C8E8 8004BCE8 460A103C */  c.lt.s     $fv1, $ft3
    /* 4C8EC 8004BCEC E608004C */  swc1       $ft2, 0x4C($s0)
    /* 4C8F0 8004BCF0 45020005 */  bc1fl      .L8004BD08
    /* 4C8F4 8004BCF4 8E0E0084 */   lw        $t6, 0x84($s0)
    /* 4C8F8 8004BCF8 C4324F20 */  lwc1       $ft5, %lo(D_80084F20)($at)
    /* 4C8FC 8004BCFC 46121102 */  mul.s      $ft0, $fv1, $ft5
    /* 4C900 8004BD00 E6040068 */  swc1       $ft0, 0x68($s0)
    /* 4C904 8004BD04 8E0E0084 */  lw         $t6, 0x84($s0)
  .L8004BD08:
    /* 4C908 8004BD08 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4C90C 8004BD0C 55E00019 */  bnel       $t7, $zero, .L8004BD74
    /* 4C910 8004BD10 E6100038 */   swc1      $ft4, 0x38($s0)
    /* 4C914 8004BD14 0C003447 */  jal        func_8000D11C
    /* 4C918 8004BD18 8E060080 */   lw        $a2, 0x80($s0)
    /* 4C91C 8004BD1C 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4C920 8004BD20 44818000 */  mtc1       $at, $ft4
    /* 4C924 8004BD24 14400006 */  bnez       $v0, .L8004BD40
    /* 4C928 8004BD28 26040014 */   addiu     $a0, $s0, 0x14
    /* 4C92C 8004BD2C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4C930 8004BD30 44814000 */  mtc1       $at, $ft2
    /* 4C934 8004BD34 C6060080 */  lwc1       $ft1, 0x80($s0)
    /* 4C938 8004BD38 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4C93C 8004BD3C E60A0080 */  swc1       $ft3, 0x80($s0)
  .L8004BD40:
    /* 4C940 8004BD40 44058000 */  mfc1       $a1, $ft4
    /* 4C944 8004BD44 0C009136 */  jal        func_800244D8
    /* 4C948 8004BD48 00003025 */   or        $a2, $zero, $zero
    /* 4C94C 8004BD4C 24010001 */  addiu      $at, $zero, 0x1
    /* 4C950 8004BD50 14410003 */  bne        $v0, $at, .L8004BD60
    /* 4C954 8004BD54 00000000 */   nop
    /* 4C958 8004BD58 0C01198A */  jal        func_80046628
    /* 4C95C 8004BD5C 02002025 */   or        $a0, $s0, $zero
  .L8004BD60:
    /* 4C960 8004BD60 0C0120BA */  jal        func_800482E8
    /* 4C964 8004BD64 02002025 */   or        $a0, $s0, $zero
    /* 4C968 8004BD68 10000003 */  b          .L8004BD78
    /* 4C96C 8004BD6C C6120038 */   lwc1      $ft5, 0x38($s0)
    /* 4C970 8004BD70 E6100038 */  swc1       $ft4, 0x38($s0)
  .L8004BD74:
    /* 4C974 8004BD74 C6120038 */  lwc1       $ft5, 0x38($s0)
  .L8004BD78:
    /* 4C978 8004BD78 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4C97C 8004BD7C 46049182 */  mul.s      $ft1, $ft5, $ft0
    /* 4C980 8004BD80 E6060038 */  swc1       $ft1, 0x38($s0)
    /* 4C984 8004BD84 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4C988 8004BD88 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4C98C 8004BD8C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4C990 8004BD90 03E00008 */  jr         $ra
    /* 4C994 8004BD94 00000000 */   nop
