glabel func_8004B8A8
    /* 4C4A8 8004B8A8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4C4AC 8004B8AC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4C4B0 8004B8B0 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4C4B4 8004B8B4 00803825 */  or         $a3, $a0, $zero
    /* 4C4B8 8004B8B8 3C048008 */  lui        $a0, %hi(D_8007E6D0)
    /* 4C4BC 8004B8BC 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4C4C0 8004B8C0 15E00013 */  bnez       $t7, .L8004B910
    /* 4C4C4 8004B8C4 3C013F80 */   lui       $at, (0x3F800000 >> 16)
    /* 4C4C8 8004B8C8 8CE60080 */  lw         $a2, 0x80($a3)
    /* 4C4CC 8004B8CC AFA70018 */  sw         $a3, 0x18($sp)
    /* 4C4D0 8004B8D0 2484E6D0 */  addiu      $a0, $a0, %lo(D_8007E6D0)
    /* 4C4D4 8004B8D4 0C003447 */  jal        func_8000D11C
    /* 4C4D8 8004B8D8 24E50038 */   addiu     $a1, $a3, 0x38
    /* 4C4DC 8004B8DC 14400007 */  bnez       $v0, .L8004B8FC
    /* 4C4E0 8004B8E0 8FA70018 */   lw        $a3, 0x18($sp)
    /* 4C4E4 8004B8E4 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4C4E8 8004B8E8 44813000 */  mtc1       $at, $ft1
    /* 4C4EC 8004B8EC C4E40080 */  lwc1       $ft0, 0x80($a3)
    /* 4C4F0 8004B8F0 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4C4F4 8004B8F4 10000009 */  b          .L8004B91C
    /* 4C4F8 8004B8F8 E4E80080 */   swc1      $ft2, 0x80($a3)
  .L8004B8FC:
    /* 4C4FC 8004B8FC 00E02025 */  or         $a0, $a3, $zero
    /* 4C500 8004B900 0C01198A */  jal        func_80046628
    /* 4C504 8004B904 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4C508 8004B908 10000004 */  b          .L8004B91C
    /* 4C50C 8004B90C 8FA70018 */   lw        $a3, 0x18($sp)
  .L8004B910:
    /* 4C510 8004B910 44815000 */  mtc1       $at, $ft3
    /* 4C514 8004B914 00000000 */  nop
    /* 4C518 8004B918 E4EA0038 */  swc1       $ft3, 0x38($a3)
  .L8004B91C:
    /* 4C51C 8004B91C C4F00038 */  lwc1       $ft4, 0x38($a3)
    /* 4C520 8004B920 C4F20070 */  lwc1       $ft5, 0x70($a3)
    /* 4C524 8004B924 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 4C528 8004B928 E4E40038 */  swc1       $ft0, 0x38($a3)
    /* 4C52C 8004B92C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4C530 8004B930 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4C534 8004B934 03E00008 */  jr         $ra
    /* 4C538 8004B938 00000000 */   nop
