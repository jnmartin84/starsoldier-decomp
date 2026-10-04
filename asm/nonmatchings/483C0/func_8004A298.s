glabel func_8004A298
    /* 4AE98 8004A298 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4AE9C 8004A29C 00803825 */  or         $a3, $a0, $zero
    /* 4AEA0 8004A2A0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4AEA4 8004A2A4 3C040100 */  lui        $a0, (0x100065C >> 16)
    /* 4AEA8 8004A2A8 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4AEAC 8004A2AC 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4AEB0 8004A2B0 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4AEB4 8004A2B4 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4AEB8 8004A2B8 3484065C */  ori        $a0, $a0, (0x100065C & 0xFFFF)
    /* 4AEBC 8004A2BC 0C008B3C */  jal        func_80022CF0
    /* 4AEC0 8004A2C0 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4AEC4 8004A2C4 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4AEC8 8004A2C8 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4AECC 8004A2CC 44812000 */  mtc1       $at, $ft0
    /* 4AED0 8004A2D0 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4AED4 8004A2D4 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4AED8 8004A2D8 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4AEDC 8004A2DC E4E40080 */  swc1       $ft0, 0x80($a3)
    /* 4AEE0 8004A2E0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4AEE4 8004A2E4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4AEE8 8004A2E8 03E00008 */  jr         $ra
    /* 4AEEC 8004A2EC 00000000 */   nop
