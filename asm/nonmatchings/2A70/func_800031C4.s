glabel func_800031C4
    /* 3DC4 800031C4 3C0E8007 */  lui        $t6, %hi(D_8006F470)
    /* 3DC8 800031C8 8DCEF470 */  lw         $t6, %lo(D_8006F470)($t6)
    /* 3DCC 800031CC 3C0F8009 */  lui        $t7, %hi(D_800888FC)
    /* 3DD0 800031D0 15C00003 */  bnez       $t6, .L800031E0
    /* 3DD4 800031D4 00000000 */   nop
    /* 3DD8 800031D8 03E00008 */  jr         $ra
    /* 3DDC 800031DC 00001025 */   or        $v0, $zero, $zero
  .L800031E0:
    /* 3DE0 800031E0 8DEF88FC */  lw         $t7, %lo(D_800888FC)($t7)
    /* 3DE4 800031E4 85E20002 */  lh         $v0, 0x2($t7)
    /* 3DE8 800031E8 03E00008 */  jr         $ra
    /* 3DEC 800031EC 00000000 */   nop
