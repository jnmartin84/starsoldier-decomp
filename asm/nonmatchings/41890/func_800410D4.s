glabel func_800410D4
    /* 41CD4 800410D4 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41CD8 800410D8 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41CDC 800410DC 8C4E00AC */  lw         $t6, 0xAC($v0)
    /* 41CE0 800410E0 3C010040 */  lui        $at, (0x400000 >> 16)
    /* 41CE4 800410E4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 41CE8 800410E8 01C17824 */  and        $t7, $t6, $at
    /* 41CEC 800410EC 3C010020 */  lui        $at, (0x200000 >> 16)
    /* 41CF0 800410F0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41CF4 800410F4 AC4F00AC */  sw         $t7, 0xAC($v0)
    /* 41CF8 800410F8 01E1C825 */  or         $t9, $t7, $at
    /* 41CFC 800410FC 0C010421 */  jal        func_80041084
    /* 41D00 80041100 AC5900AC */   sw        $t9, 0xAC($v0)
    /* 41D04 80041104 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 41D08 80041108 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 41D0C 8004110C 03E00008 */  jr         $ra
    /* 41D10 80041110 00000000 */   nop
