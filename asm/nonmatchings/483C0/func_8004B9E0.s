glabel func_8004B9E0
    /* 4C5E0 8004B9E0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4C5E4 8004B9E4 00803825 */  or         $a3, $a0, $zero
    /* 4C5E8 8004B9E8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4C5EC 8004B9EC 3C040100 */  lui        $a0, (0x10054A4 >> 16)
    /* 4C5F0 8004B9F0 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C5F4 8004B9F4 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C5F8 8004B9F8 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C5FC 8004B9FC 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C600 8004BA00 348454A4 */  ori        $a0, $a0, (0x10054A4 & 0xFFFF)
    /* 4C604 8004BA04 0C008B3C */  jal        func_80022CF0
    /* 4C608 8004BA08 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4C60C 8004BA0C 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4C610 8004BA10 44800000 */  mtc1       $zero, $fv0
    /* 4C614 8004BA14 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4C618 8004BA18 44812000 */  mtc1       $at, $ft0
    /* 4C61C 8004BA1C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C620 8004BA20 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4C624 8004BA24 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4C628 8004BA28 E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4C62C 8004BA2C E4E00080 */  swc1       $fv0, 0x80($a3)
    /* 4C630 8004BA30 E4E4003C */  swc1       $ft0, 0x3C($a3)
    /* 4C634 8004BA34 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4C638 8004BA38 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4C63C 8004BA3C 03E00008 */  jr         $ra
    /* 4C640 8004BA40 00000000 */   nop
