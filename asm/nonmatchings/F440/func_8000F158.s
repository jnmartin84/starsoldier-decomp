glabel func_8000F158
    /* FD58 8000F158 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* FD5C 8000F15C AFBF0014 */  sw         $ra, 0x14($sp)
    /* FD60 8000F160 3C04800B */  lui        $a0, %hi(D_800ABC28)
    /* FD64 8000F164 0C014DB6 */  jal        func_800536D8
    /* FD68 8000F168 8C84BC28 */   lw        $a0, %lo(D_800ABC28)($a0)
    /* FD6C 8000F16C 3C04800B */  lui        $a0, %hi(D_800ABC2C)
    /* FD70 8000F170 0C014DB6 */  jal        func_800536D8
    /* FD74 8000F174 8C84BC2C */   lw        $a0, %lo(D_800ABC2C)($a0)
    /* FD78 8000F178 8FBF0014 */  lw         $ra, 0x14($sp)
    /* FD7C 8000F17C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* FD80 8000F180 03E00008 */  jr         $ra
    /* FD84 8000F184 00000000 */   nop
