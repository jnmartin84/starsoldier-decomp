glabel func_800349B0
    /* 355B0 800349B0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 355B4 800349B4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 355B8 800349B8 0C004971 */  jal        func_800125C4
    /* 355BC 800349BC 24840064 */   addiu     $a0, $a0, 0x64
    /* 355C0 800349C0 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 355C4 800349C4 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 355C8 800349C8 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 355CC 800349CC A5EE002C */  sh         $t6, 0x2C($t7)
    /* 355D0 800349D0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 355D4 800349D4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 355D8 800349D8 03E00008 */  jr         $ra
    /* 355DC 800349DC 00000000 */   nop
