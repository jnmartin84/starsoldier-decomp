glabel func_8004A144
    /* 4AD44 8004A144 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4AD48 8004A148 AFB10018 */  sw         $s1, 0x18($sp)
    /* 4AD4C 8004A14C AFB00014 */  sw         $s0, 0x14($sp)
    /* 4AD50 8004A150 00808025 */  or         $s0, $a0, $zero
    /* 4AD54 8004A154 27B10028 */  addiu      $s1, $sp, 0x28
    /* 4AD58 8004A158 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4AD5C 8004A15C 0C0157F8 */  jal        func_80055FE0
    /* 4AD60 8004A160 02202025 */   or        $a0, $s1, $zero
    /* 4AD64 8004A164 02202025 */  or         $a0, $s1, $zero
    /* 4AD68 8004A168 8E050014 */  lw         $a1, 0x14($s0)
    /* 4AD6C 8004A16C 8E060018 */  lw         $a2, 0x18($s0)
    /* 4AD70 8004A170 0C008958 */  jal        func_80022560
    /* 4AD74 8004A174 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4AD78 8004A178 02202025 */  or         $a0, $s1, $zero
    /* 4AD7C 8004A17C 0C0089B5 */  jal        func_800226D4
    /* 4AD80 8004A180 8E050044 */   lw        $a1, 0x44($s0)
    /* 4AD84 8004A184 860E008C */  lh         $t6, 0x8C($s0)
    /* 4AD88 8004A188 55C00004 */  bnel       $t6, $zero, .L8004A19C
    /* 4AD8C 8004A18C 44800000 */   mtc1      $zero, $fv0
    /* 4AD90 8004A190 10000003 */  b          .L8004A1A0
    /* 4AD94 8004A194 C6000040 */   lwc1      $fv0, 0x40($s0)
    /* 4AD98 8004A198 44800000 */  mtc1       $zero, $fv0
  .L8004A19C:
    /* 4AD9C 8004A19C 00000000 */  nop
  .L8004A1A0:
    /* 4ADA0 8004A1A0 C604004C */  lwc1       $ft0, 0x4C($s0)
    /* 4ADA4 8004A1A4 02202025 */  or         $a0, $s1, $zero
    /* 4ADA8 8004A1A8 46040180 */  add.s      $ft1, $fv0, $ft0
    /* 4ADAC 8004A1AC 44053000 */  mfc1       $a1, $ft1
    /* 4ADB0 8004A1B0 0C008A31 */  jal        func_800228C4
    /* 4ADB4 8004A1B4 00000000 */   nop
    /* 4ADB8 8004A1B8 3C018008 */  lui        $at, %hi(D_80084EE0)
    /* 4ADBC 8004A1BC C42A4EE0 */  lwc1       $ft3, %lo(D_80084EE0)($at)
    /* 4ADC0 8004A1C0 C6080070 */  lwc1       $ft2, 0x70($s0)
    /* 4ADC4 8004A1C4 02202025 */  or         $a0, $s1, $zero
    /* 4ADC8 8004A1C8 460A4002 */  mul.s      $fv0, $ft2, $ft3
    /* 4ADCC 8004A1CC 44050000 */  mfc1       $a1, $fv0
    /* 4ADD0 8004A1D0 44060000 */  mfc1       $a2, $fv0
    /* 4ADD4 8004A1D4 44070000 */  mfc1       $a3, $fv0
    /* 4ADD8 8004A1D8 0C00898C */  jal        func_80022630
    /* 4ADDC 8004A1DC 00000000 */   nop
    /* 4ADE0 8004A1E0 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4ADE4 8004A1E4 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4ADE8 8004A1E8 3401E060 */  ori        $at, $zero, 0xE060
    /* 4ADEC 8004A1EC 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4ADF0 8004A1F0 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4ADF4 8004A1F4 02202025 */  or         $a0, $s1, $zero
    /* 4ADF8 8004A1F8 0C01580C */  jal        func_80056030
    /* 4ADFC 8004A1FC 00A12821 */   addu      $a1, $a1, $at
    /* 4AE00 8004A200 0C008D66 */  jal        func_80023598
    /* 4AE04 8004A204 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4AE08 8004A208 0C011E0B */  jal        func_8004782C
    /* 4AE0C 8004A20C 02002025 */   or        $a0, $s0, $zero
    /* 4AE10 8004A210 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4AE14 8004A214 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4AE18 8004A218 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4AE1C 8004A21C 03E00008 */  jr         $ra
    /* 4AE20 8004A220 27BD0068 */   addiu     $sp, $sp, 0x68
