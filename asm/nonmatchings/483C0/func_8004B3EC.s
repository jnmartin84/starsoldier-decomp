glabel func_8004B3EC
    /* 4BFEC 8004B3EC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4BFF0 8004B3F0 00803825 */  or         $a3, $a0, $zero
    /* 4BFF4 8004B3F4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4BFF8 8004B3F8 3C040100 */  lui        $a0, (0x1006E1C >> 16)
    /* 4BFFC 8004B3FC 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C000 8004B400 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C004 8004B404 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C008 8004B408 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C00C 8004B40C 34846E1C */  ori        $a0, $a0, (0x1006E1C & 0xFFFF)
    /* 4C010 8004B410 0C008B3C */  jal        func_80022CF0
    /* 4C014 8004B414 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4C018 8004B418 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4C01C 8004B41C 44800000 */  mtc1       $zero, $fv0
    /* 4C020 8004B420 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4C024 8004B424 44812000 */  mtc1       $at, $ft0
    /* 4C028 8004B428 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C02C 8004B42C ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4C030 8004B430 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4C034 8004B434 E4E00080 */  swc1       $fv0, 0x80($a3)
    /* 4C038 8004B438 E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4C03C 8004B43C E4E0003C */  swc1       $fv0, 0x3C($a3)
    /* 4C040 8004B440 E4E00040 */  swc1       $fv0, 0x40($a3)
    /* 4C044 8004B444 E4E40070 */  swc1       $ft0, 0x70($a3)
    /* 4C048 8004B448 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4C04C 8004B44C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4C050 8004B450 03E00008 */  jr         $ra
    /* 4C054 8004B454 00000000 */   nop
