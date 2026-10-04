glabel func_8000F0C4
    /* FCC4 8000F0C4 240E0012 */  addiu      $t6, $zero, 0x12
    /* FCC8 8000F0C8 3C01800B */  lui        $at, %hi(D_800AB920)
    /* FCCC 8000F0CC A42EB920 */  sh         $t6, %lo(D_800AB920)($at)
    /* FCD0 8000F0D0 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* FCD4 8000F0D4 44812000 */  mtc1       $at, $ft0
    /* FCD8 8000F0D8 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* FCDC 8000F0DC 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* FCE0 8000F0E0 44813000 */  mtc1       $at, $ft1
    /* FCE4 8000F0E4 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* FCE8 8000F0E8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* FCEC 8000F0EC AFBF0014 */  sw         $ra, 0x14($sp)
    /* FCF0 8000F0F0 3C040071 */  lui        $a0, %hi(D_7159B0)
    /* FCF4 8000F0F4 3C050072 */  lui        $a1, %hi(D_71A790)
    /* FCF8 8000F0F8 A0400010 */  sb         $zero, 0x10($v0)
    /* FCFC 8000F0FC 24A5A790 */  addiu      $a1, $a1, %lo(D_71A790)
    /* FD00 8000F100 248459B0 */  addiu      $a0, $a0, %lo(D_7159B0)
    /* FD04 8000F104 E4440008 */  swc1       $ft0, 0x8($v0)
    /* FD08 8000F108 0C014E41 */  jal        func_80053904
    /* FD0C 8000F10C E446000C */   swc1      $ft1, 0xC($v0)
    /* FD10 8000F110 3C01800B */  lui        $at, %hi(D_800ABC28)
    /* FD14 8000F114 3C040071 */  lui        $a0, %hi(D_714610)
    /* FD18 8000F118 3C050071 */  lui        $a1, %hi(D_7159B0)
    /* FD1C 8000F11C AC22BC28 */  sw         $v0, %lo(D_800ABC28)($at)
    /* FD20 8000F120 24A559B0 */  addiu      $a1, $a1, %lo(D_7159B0)
    /* FD24 8000F124 0C014E41 */  jal        func_80053904
    /* FD28 8000F128 24844610 */   addiu     $a0, $a0, %lo(D_714610)
    /* FD2C 8000F12C 3C01800B */  lui        $at, %hi(D_800ABC2C)
    /* FD30 8000F130 AC22BC2C */  sw         $v0, %lo(D_800ABC2C)($at)
    /* FD34 8000F134 0C00035C */  jal        func_80000D70
    /* FD38 8000F138 240402E5 */   addiu     $a0, $zero, 0x2E5
    /* FD3C 8000F13C 3C048007 */  lui        $a0, %hi(D_800769C8)
    /* FD40 8000F140 0C00745D */  jal        func_8001D174
    /* FD44 8000F144 248469C8 */   addiu     $a0, $a0, %lo(D_800769C8)
    /* FD48 8000F148 8FBF0014 */  lw         $ra, 0x14($sp)
    /* FD4C 8000F14C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* FD50 8000F150 03E00008 */  jr         $ra
    /* FD54 8000F154 00000000 */   nop
