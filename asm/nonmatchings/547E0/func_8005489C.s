glabel func_8005489C
    /* 5549C 8005489C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 554A0 800548A0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 554A4 800548A4 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* 554A8 800548A8 0C014DB6 */  jal        func_800536D8
    /* 554AC 800548AC 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* 554B0 800548B0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 554B4 800548B4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 554B8 800548B8 03E00008 */  jr         $ra
    /* 554BC 800548BC 00000000 */   nop
