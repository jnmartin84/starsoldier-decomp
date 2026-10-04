glabel func_800368CC
    /* 374CC 800368CC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 374D0 800368D0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 374D4 800368D4 0C005544 */  jal        func_80015510
    /* 374D8 800368D8 24840064 */   addiu     $a0, $a0, 0x64
    /* 374DC 800368DC 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 374E0 800368E0 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 374E4 800368E4 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 374E8 800368E8 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 374EC 800368EC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 374F0 800368F0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 374F4 800368F4 03E00008 */  jr         $ra
    /* 374F8 800368F8 00000000 */   nop
