glabel func_80056DD0
    /* 579D0 80056DD0 27BDFFA8 */  addiu      $sp, $sp, -0x58
    /* 579D4 80056DD4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 579D8 80056DD8 AFA40058 */  sw         $a0, 0x58($sp)
    /* 579DC 80056DDC 0C015C74 */  jal        func_800571D0
    /* 579E0 80056DE0 27A40018 */   addiu     $a0, $sp, 0x18
    /* 579E4 80056DE4 8FA50058 */  lw         $a1, 0x58($sp)
    /* 579E8 80056DE8 0C01599C */  jal        func_80056670
    /* 579EC 80056DEC 27A40018 */   addiu     $a0, $sp, 0x18
    /* 579F0 80056DF0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 579F4 80056DF4 27BD0058 */  addiu      $sp, $sp, 0x58
    /* 579F8 80056DF8 03E00008 */  jr         $ra
    /* 579FC 80056DFC 00000000 */   nop
