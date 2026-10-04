glabel func_800314A0
    /* 320A0 800314A0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 320A4 800314A4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 320A8 800314A8 0C011998 */  jal        func_80046660
    /* 320AC 800314AC 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 320B0 800314B0 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 320B4 800314B4 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 320B8 800314B8 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 320BC 800314BC A5EE002C */  sh         $t6, 0x2C($t7)
    /* 320C0 800314C0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 320C4 800314C4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 320C8 800314C8 03E00008 */  jr         $ra
    /* 320CC 800314CC 00000000 */   nop
