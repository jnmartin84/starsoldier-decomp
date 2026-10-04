glabel func_8004E0C0
    /* 4ECC0 8004E0C0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4ECC4 8004E0C4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4ECC8 8004E0C8 0C0121B8 */  jal        func_800486E0
    /* 4ECCC 8004E0CC AFA40018 */   sw        $a0, 0x18($sp)
    /* 4ECD0 8004E0D0 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4ECD4 8004E0D4 240E0080 */  addiu      $t6, $zero, 0x80
    /* 4ECD8 8004E0D8 A48E008A */  sh         $t6, 0x8A($a0)
    /* 4ECDC 8004E0DC A480008C */  sh         $zero, 0x8C($a0)
    /* 4ECE0 8004E0E0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4ECE4 8004E0E4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4ECE8 8004E0E8 03E00008 */  jr         $ra
    /* 4ECEC 8004E0EC 00000000 */   nop
