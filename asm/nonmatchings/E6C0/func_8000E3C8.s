glabel func_8000E3C8
    /* EFC8 8000E3C8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* EFCC 8000E3CC AFBF0014 */  sw         $ra, 0x14($sp)
    /* EFD0 8000E3D0 0C000C7F */  jal        func_800031FC
    /* EFD4 8000E3D4 00000000 */   nop
    /* EFD8 8000E3D8 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* EFDC 8000E3DC 0C014DB6 */  jal        func_800536D8
    /* EFE0 8000E3E0 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* EFE4 8000E3E4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* EFE8 8000E3E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* EFEC 8000E3EC 03E00008 */  jr         $ra
    /* EFF0 8000E3F0 00000000 */   nop
