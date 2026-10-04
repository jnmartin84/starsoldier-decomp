glabel func_8004CF08
    /* 4DB08 8004CF08 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4DB0C 8004CF0C 00803825 */  or         $a3, $a0, $zero
    /* 4DB10 8004CF10 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4DB14 8004CF14 3C040100 */  lui        $a0, (0x10047A4 >> 16)
    /* 4DB18 8004CF18 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4DB1C 8004CF1C 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4DB20 8004CF20 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4DB24 8004CF24 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4DB28 8004CF28 348447A4 */  ori        $a0, $a0, (0x10047A4 & 0xFFFF)
    /* 4DB2C 8004CF2C 0C008B3C */  jal        func_80022CF0
    /* 4DB30 8004CF30 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4DB34 8004CF34 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4DB38 8004CF38 44802000 */  mtc1       $zero, $ft0
    /* 4DB3C 8004CF3C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4DB40 8004CF40 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4DB44 8004CF44 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4DB48 8004CF48 E4E40048 */  swc1       $ft0, 0x48($a3)
    /* 4DB4C 8004CF4C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4DB50 8004CF50 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4DB54 8004CF54 03E00008 */  jr         $ra
    /* 4DB58 8004CF58 00000000 */   nop
