glabel func_800369BC
    /* 375BC 800369BC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 375C0 800369C0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 375C4 800369C4 0C005683 */  jal        func_80015A0C
    /* 375C8 800369C8 24840070 */   addiu     $a0, $a0, 0x70
    /* 375CC 800369CC 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 375D0 800369D0 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 375D4 800369D4 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 375D8 800369D8 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 375DC 800369DC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 375E0 800369E0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 375E4 800369E4 03E00008 */  jr         $ra
    /* 375E8 800369E8 00000000 */   nop
