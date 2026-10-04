glabel func_8000D4DC
    /* E0DC 8000D4DC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* E0E0 8000D4E0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* E0E4 8000D4E4 3C04800A */  lui        $a0, %hi(D_8009F800)
    /* E0E8 8000D4E8 0C014DB6 */  jal        func_800536D8
    /* E0EC 8000D4EC 8C84F800 */   lw        $a0, %lo(D_8009F800)($a0)
    /* E0F0 8000D4F0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* E0F4 8000D4F4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* E0F8 8000D4F8 03E00008 */  jr         $ra
    /* E0FC 8000D4FC 00000000 */   nop
