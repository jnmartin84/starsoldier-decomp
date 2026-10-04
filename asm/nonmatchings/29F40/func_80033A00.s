glabel func_80033A00
    /* 34600 80033A00 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 34604 80033A04 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 34608 80033A08 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3460C 80033A0C 0C00EA9C */  jal        func_8003AA70
    /* 34610 80033A10 00002025 */   or        $a0, $zero, $zero
    /* 34614 80033A14 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 34618 80033A18 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 3461C 80033A1C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 34620 80033A20 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 34624 80033A24 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 34628 80033A28 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3462C 80033A2C 03E00008 */  jr         $ra
    /* 34630 80033A30 00000000 */   nop
