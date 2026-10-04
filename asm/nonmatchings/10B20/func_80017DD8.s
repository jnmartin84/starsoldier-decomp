glabel func_80017DD8
    /* 189D8 80017DD8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 189DC 80017DDC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 189E0 80017DE0 AFA5001C */  sw         $a1, 0x1C($sp)
    /* 189E4 80017DE4 908F0040 */  lbu        $t7, 0x40($a0)
    /* 189E8 80017DE8 00803025 */  or         $a2, $a0, $zero
    /* 189EC 80017DEC 30AEFFFF */  andi       $t6, $a1, 0xFFFF
    /* 189F0 80017DF0 35F80002 */  ori        $t8, $t7, 0x2
    /* 189F4 80017DF4 A0980040 */  sb         $t8, 0x40($a0)
    /* 189F8 80017DF8 AFA60018 */  sw         $a2, 0x18($sp)
    /* 189FC 80017DFC 0C00FB2D */  jal        func_8003ECB4
    /* 18A00 80017E00 000E2100 */   sll       $a0, $t6, 4
    /* 18A04 80017E04 8FA60018 */  lw         $a2, 0x18($sp)
    /* 18A08 80017E08 ACC20000 */  sw         $v0, 0x0($a2)
    /* 18A0C 80017E0C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 18A10 80017E10 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 18A14 80017E14 03E00008 */  jr         $ra
    /* 18A18 80017E18 00000000 */   nop
