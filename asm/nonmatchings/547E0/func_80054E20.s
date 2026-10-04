glabel func_80054E20
    /* 55A20 80054E20 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 55A24 80054E24 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 55A28 80054E28 3C040001 */  lui        $a0, (0x10001 >> 16)
    /* 55A2C 80054E2C 0C0082AD */  jal        func_80020AB4
    /* 55A30 80054E30 34840001 */   ori       $a0, $a0, (0x10001 & 0xFFFF)
    /* 55A34 80054E34 0C008741 */  jal        func_80021D04
    /* 55A38 80054E38 00002025 */   or        $a0, $zero, $zero
    /* 55A3C 80054E3C 0C00846F */  jal        func_800211BC
    /* 55A40 80054E40 00000000 */   nop
    /* 55A44 80054E44 0C0084CE */  jal        func_80021338
    /* 55A48 80054E48 24040001 */   addiu     $a0, $zero, 0x1
    /* 55A4C 80054E4C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 55A50 80054E50 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 55A54 80054E54 03E00008 */  jr         $ra
    /* 55A58 80054E58 00000000 */   nop
