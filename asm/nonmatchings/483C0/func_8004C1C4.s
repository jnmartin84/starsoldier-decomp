glabel func_8004C1C4
    /* 4CDC4 8004C1C4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4CDC8 8004C1C8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4CDCC 8004C1CC 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4CDD0 8004C1D0 00803825 */  or         $a3, $a0, $zero
    /* 4CDD4 8004C1D4 3C048008 */  lui        $a0, %hi(D_8007E6D0)
    /* 4CDD8 8004C1D8 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4CDDC 8004C1DC 15E00013 */  bnez       $t7, .L8004C22C
    /* 4CDE0 8004C1E0 3C013F80 */   lui       $at, (0x3F800000 >> 16)
    /* 4CDE4 8004C1E4 8CE60080 */  lw         $a2, 0x80($a3)
    /* 4CDE8 8004C1E8 AFA70018 */  sw         $a3, 0x18($sp)
    /* 4CDEC 8004C1EC 2484E6D0 */  addiu      $a0, $a0, %lo(D_8007E6D0)
    /* 4CDF0 8004C1F0 0C003447 */  jal        func_8000D11C
    /* 4CDF4 8004C1F4 24E50038 */   addiu     $a1, $a3, 0x38
    /* 4CDF8 8004C1F8 14400007 */  bnez       $v0, .L8004C218
    /* 4CDFC 8004C1FC 8FA70018 */   lw        $a3, 0x18($sp)
    /* 4CE00 8004C200 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4CE04 8004C204 44813000 */  mtc1       $at, $ft1
    /* 4CE08 8004C208 C4E40080 */  lwc1       $ft0, 0x80($a3)
    /* 4CE0C 8004C20C 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4CE10 8004C210 10000009 */  b          .L8004C238
    /* 4CE14 8004C214 E4E80080 */   swc1      $ft2, 0x80($a3)
  .L8004C218:
    /* 4CE18 8004C218 00E02025 */  or         $a0, $a3, $zero
    /* 4CE1C 8004C21C 0C01198A */  jal        func_80046628
    /* 4CE20 8004C220 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4CE24 8004C224 10000004 */  b          .L8004C238
    /* 4CE28 8004C228 8FA70018 */   lw        $a3, 0x18($sp)
  .L8004C22C:
    /* 4CE2C 8004C22C 44815000 */  mtc1       $at, $ft3
    /* 4CE30 8004C230 00000000 */  nop
    /* 4CE34 8004C234 E4EA0038 */  swc1       $ft3, 0x38($a3)
  .L8004C238:
    /* 4CE38 8004C238 C4F00038 */  lwc1       $ft4, 0x38($a3)
    /* 4CE3C 8004C23C C4F20070 */  lwc1       $ft5, 0x70($a3)
    /* 4CE40 8004C240 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 4CE44 8004C244 E4E40038 */  swc1       $ft0, 0x38($a3)
    /* 4CE48 8004C248 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4CE4C 8004C24C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4CE50 8004C250 03E00008 */  jr         $ra
    /* 4CE54 8004C254 00000000 */   nop
