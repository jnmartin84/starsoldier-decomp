glabel func_8004D670
    /* 4E270 8004D670 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4E274 8004D674 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4E278 8004D678 0C0121B8 */  jal        func_800486E0
    /* 4E27C 8004D67C AFA40018 */   sw        $a0, 0x18($sp)
    /* 4E280 8004D680 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 4E284 8004D684 240E0006 */  addiu      $t6, $zero, 0x6
    /* 4E288 8004D688 A5EE008C */  sh         $t6, 0x8C($t7)
    /* 4E28C 8004D68C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4E290 8004D690 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4E294 8004D694 03E00008 */  jr         $ra
    /* 4E298 8004D698 00000000 */   nop
