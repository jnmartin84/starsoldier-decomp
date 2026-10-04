glabel func_800387B4
    /* 393B4 800387B4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 393B8 800387B8 AFA40018 */  sw         $a0, 0x18($sp)
    /* 393BC 800387BC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 393C0 800387C0 3C04800A */  lui        $a0, %hi(D_8009E108)
    /* 393C4 800387C4 2484E108 */  addiu      $a0, $a0, %lo(D_8009E108)
    /* 393C8 800387C8 00002825 */  or         $a1, $zero, $zero
    /* 393CC 800387CC 0C00FBD2 */  jal        func_8003EF48
    /* 393D0 800387D0 24060003 */   addiu     $a2, $zero, 0x3
    /* 393D4 800387D4 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 393D8 800387D8 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 393DC 800387DC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 393E0 800387E0 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 393E4 800387E4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 393E8 800387E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 393EC 800387EC 03E00008 */  jr         $ra
    /* 393F0 800387F0 00000000 */   nop
