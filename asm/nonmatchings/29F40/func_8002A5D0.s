glabel func_8002A5D0
    /* 2B1D0 8002A5D0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B1D4 8002A5D4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B1D8 8002A5D8 0C0078D5 */  jal        func_8001E354
    /* 2B1DC 8002A5DC AFA40018 */   sw        $a0, 0x18($sp)
    /* 2B1E0 8002A5E0 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 2B1E4 8002A5E4 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 2B1E8 8002A5E8 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 2B1EC 8002A5EC A5EE002C */  sh         $t6, 0x2C($t7)
    /* 2B1F0 8002A5F0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B1F4 8002A5F4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B1F8 8002A5F8 03E00008 */  jr         $ra
    /* 2B1FC 8002A5FC 00000000 */   nop
