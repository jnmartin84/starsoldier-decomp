glabel func_8001BDB0
    /* 1C9B0 8001BDB0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1C9B4 8001BDB4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1C9B8 8001BDB8 3C04800A */  lui        $a0, %hi(D_8009E130)
    /* 1C9BC 8001BDBC 0C014DB6 */  jal        func_800536D8
    /* 1C9C0 8001BDC0 8C84E130 */   lw        $a0, %lo(D_8009E130)($a0)
    /* 1C9C4 8001BDC4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1C9C8 8001BDC8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1C9CC 8001BDCC 03E00008 */  jr         $ra
    /* 1C9D0 8001BDD0 00000000 */   nop
