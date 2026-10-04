glabel func_80017E1C
    /* 18A1C 80017E1C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 18A20 80017E20 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 18A24 80017E24 AFA5001C */  sw         $a1, 0x1C($sp)
    /* 18A28 80017E28 908E0040 */  lbu        $t6, 0x40($a0)
    /* 18A2C 80017E2C 00803825 */  or         $a3, $a0, $zero
    /* 18A30 80017E30 00C02825 */  or         $a1, $a2, $zero
    /* 18A34 80017E34 35CF0004 */  ori        $t7, $t6, 0x4
    /* 18A38 80017E38 A08F0040 */  sb         $t7, 0x40($a0)
    /* 18A3C 80017E3C AFA70018 */  sw         $a3, 0x18($sp)
    /* 18A40 80017E40 0C014E41 */  jal        func_80053904
    /* 18A44 80017E44 8FA4001C */   lw        $a0, 0x1C($sp)
    /* 18A48 80017E48 8FA70018 */  lw         $a3, 0x18($sp)
    /* 18A4C 80017E4C ACE20000 */  sw         $v0, 0x0($a3)
    /* 18A50 80017E50 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 18A54 80017E54 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 18A58 80017E58 03E00008 */  jr         $ra
    /* 18A5C 80017E5C 00000000 */   nop
