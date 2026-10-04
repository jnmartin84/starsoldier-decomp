glabel func_8004CDCC
    /* 4D9CC 8004CDCC 27BDFFA8 */  addiu      $sp, $sp, -0x58
    /* 4D9D0 8004CDD0 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4D9D4 8004CDD4 44810000 */  mtc1       $at, $fv0
    /* 4D9D8 8004CDD8 44801000 */  mtc1       $zero, $fv1
    /* 4D9DC 8004CDDC AFBF0024 */  sw         $ra, 0x24($sp)
    /* 4D9E0 8004CDE0 AFB00020 */  sw         $s0, 0x20($sp)
    /* 4D9E4 8004CDE4 24820014 */  addiu      $v0, $a0, 0x14
    /* 4D9E8 8004CDE8 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 4D9EC 8004CDEC E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 4D9F0 8004CDF0 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 4D9F4 8004CDF4 E7A20040 */  swc1       $fv1, 0x40($sp)
    /* 4D9F8 8004CDF8 E7A20044 */  swc1       $fv1, 0x44($sp)
    /* 4D9FC 8004CDFC E7A20048 */  swc1       $fv1, 0x48($sp)
    /* 4DA00 8004CE00 8C410000 */  lw         $at, 0x0($v0)
    /* 4DA04 8004CE04 27AE004C */  addiu      $t6, $sp, 0x4C
    /* 4DA08 8004CE08 00808025 */  or         $s0, $a0, $zero
    /* 4DA0C 8004CE0C ADC10000 */  sw         $at, 0x0($t6)
    /* 4DA10 8004CE10 8C590004 */  lw         $t9, 0x4($v0)
    /* 4DA14 8004CE14 00002025 */  or         $a0, $zero, $zero
    /* 4DA18 8004CE18 2405FF9C */  addiu      $a1, $zero, -0x64
    /* 4DA1C 8004CE1C ADD90004 */  sw         $t9, 0x4($t6)
    /* 4DA20 8004CE20 8C410008 */  lw         $at, 0x8($v0)
    /* 4DA24 8004CE24 ADC10008 */  sw         $at, 0x8($t6)
    /* 4DA28 8004CE28 0C0101BA */  jal        func_800406E8
    /* 4DA2C 8004CE2C AFA2002C */   sw        $v0, 0x2C($sp)
    /* 4DA30 8004CE30 44823000 */  mtc1       $v0, $ft1
    /* 4DA34 8004CE34 C7A4004C */  lwc1       $ft0, 0x4C($sp)
    /* 4DA38 8004CE38 00002025 */  or         $a0, $zero, $zero
    /* 4DA3C 8004CE3C 46803220 */  cvt.s.w    $ft2, $ft1
    /* 4DA40 8004CE40 2405FF9C */  addiu      $a1, $zero, -0x64
    /* 4DA44 8004CE44 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4DA48 8004CE48 0C0101BA */  jal        func_800406E8
    /* 4DA4C 8004CE4C E7AA004C */   swc1      $ft3, 0x4C($sp)
    /* 4DA50 8004CE50 44829000 */  mtc1       $v0, $ft5
    /* 4DA54 8004CE54 C7B00050 */  lwc1       $ft4, 0x50($sp)
    /* 4DA58 8004CE58 00002025 */  or         $a0, $zero, $zero
    /* 4DA5C 8004CE5C 468091A0 */  cvt.s.w    $ft1, $ft5
    /* 4DA60 8004CE60 24050005 */  addiu      $a1, $zero, 0x5
    /* 4DA64 8004CE64 46068100 */  add.s      $ft0, $ft4, $ft1
    /* 4DA68 8004CE68 0C0101BA */  jal        func_800406E8
    /* 4DA6C 8004CE6C E7A40050 */   swc1      $ft0, 0x50($sp)
    /* 4DA70 8004CE70 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 4DA74 8004CE74 44814000 */  mtc1       $at, $ft2
    /* 4DA78 8004CE78 27A4004C */  addiu      $a0, $sp, 0x4C
    /* 4DA7C 8004CE7C 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4DA80 8004CE80 27A60040 */  addiu      $a2, $sp, 0x40
    /* 4DA84 8004CE84 24070000 */  addiu      $a3, $zero, 0x0
    /* 4DA88 8004CE88 AFA20014 */  sw         $v0, 0x14($sp)
    /* 4DA8C 8004CE8C 0C00416D */  jal        func_800105B4
    /* 4DA90 8004CE90 E7A80010 */   swc1      $ft2, 0x10($sp)
    /* 4DA94 8004CE94 8E090010 */  lw         $t1, 0x10($s0)
    /* 4DA98 8004CE98 8FA8002C */  lw         $t0, 0x2C($sp)
    /* 4DA9C 8004CE9C 3C048008 */  lui        $a0, %hi(D_8007E6D0)
    /* 4DAA0 8004CEA0 8D210000 */  lw         $at, 0x0($t1)
    /* 4DAA4 8004CEA4 2484E6D0 */  addiu      $a0, $a0, %lo(D_8007E6D0)
    /* 4DAA8 8004CEA8 26050038 */  addiu      $a1, $s0, 0x38
    /* 4DAAC 8004CEAC AD010000 */  sw         $at, 0x0($t0)
    /* 4DAB0 8004CEB0 8D2C0004 */  lw         $t4, 0x4($t1)
    /* 4DAB4 8004CEB4 AD0C0004 */  sw         $t4, 0x4($t0)
    /* 4DAB8 8004CEB8 8D210008 */  lw         $at, 0x8($t1)
    /* 4DABC 8004CEBC AD010008 */  sw         $at, 0x8($t0)
    /* 4DAC0 8004CEC0 0C003447 */  jal        func_8000D11C
    /* 4DAC4 8004CEC4 8E060080 */   lw        $a2, 0x80($s0)
    /* 4DAC8 8004CEC8 14400006 */  bnez       $v0, .L8004CEE4
    /* 4DACC 8004CECC 3C014000 */   lui       $at, (0x40000000 >> 16)
    /* 4DAD0 8004CED0 C60A0080 */  lwc1       $ft3, 0x80($s0)
    /* 4DAD4 8004CED4 44819000 */  mtc1       $at, $ft5
    /* 4DAD8 8004CED8 00000000 */  nop
    /* 4DADC 8004CEDC 46125400 */  add.s      $ft4, $ft3, $ft5
    /* 4DAE0 8004CEE0 E6100080 */  swc1       $ft4, 0x80($s0)
  .L8004CEE4:
    /* 4DAE4 8004CEE4 C6060038 */  lwc1       $ft1, 0x38($s0)
    /* 4DAE8 8004CEE8 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4DAEC 8004CEEC 46043202 */  mul.s      $ft2, $ft1, $ft0
    /* 4DAF0 8004CEF0 E6080038 */  swc1       $ft2, 0x38($s0)
    /* 4DAF4 8004CEF4 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 4DAF8 8004CEF8 8FB00020 */  lw         $s0, 0x20($sp)
    /* 4DAFC 8004CEFC 27BD0058 */  addiu      $sp, $sp, 0x58
    /* 4DB00 8004CF00 03E00008 */  jr         $ra
    /* 4DB04 8004CF04 00000000 */   nop
