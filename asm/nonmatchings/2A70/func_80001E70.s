glabel func_80001E70
    /* 2A70 80001E70 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 2A74 80001E74 3C0E800B */  lui        $t6, %hi(D_800AA0C8)
    /* 2A78 80001E78 3C0F8009 */  lui        $t7, %hi(D_800888C8)
    /* 2A7C 80001E7C AFBF0024 */  sw         $ra, 0x24($sp)
    /* 2A80 80001E80 25EF88C8 */  addiu      $t7, $t7, %lo(D_800888C8)
    /* 2A84 80001E84 25CEA0C8 */  addiu      $t6, $t6, %lo(D_800AA0C8)
    /* 2A88 80001E88 24180001 */  addiu      $t8, $zero, 0x1
    /* 2A8C 80001E8C AFB80018 */  sw         $t8, 0x18($sp)
    /* 2A90 80001E90 AFAE0010 */  sw         $t6, 0x10($sp)
    /* 2A94 80001E94 AFAF0014 */  sw         $t7, 0x14($sp)
    /* 2A98 80001E98 0C014D35 */  jal        func_800534D4
    /* 2A9C 80001E9C 00003825 */   or        $a3, $zero, $zero
    /* 2AA0 80001EA0 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 2AA4 80001EA4 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 2AA8 80001EA8 03E00008 */  jr         $ra
    /* 2AAC 80001EAC 00000000 */   nop
