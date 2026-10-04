glabel func_8002BC7C
    /* 2C87C 8002BC7C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2C880 8002BC80 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2C884 8002BC84 0C006240 */  jal        func_80018900
    /* 2C888 8002BC88 00000000 */   nop
    /* 2C88C 8002BC8C 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 2C890 8002BC90 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 2C894 8002BC94 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 2C898 8002BC98 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 2C89C 8002BC9C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2C8A0 8002BCA0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2C8A4 8002BCA4 03E00008 */  jr         $ra
    /* 2C8A8 8002BCA8 00000000 */   nop
