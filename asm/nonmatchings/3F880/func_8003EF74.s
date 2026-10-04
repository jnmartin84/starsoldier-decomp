glabel func_8003EF74
    /* 3FB74 8003EF74 3C02800A */  lui        $v0, %hi(D_800A1770)
    /* 3FB78 8003EF78 00001825 */  or         $v1, $zero, $zero
    /* 3FB7C 8003EF7C 24421770 */  addiu      $v0, $v0, %lo(D_800A1770)
    /* 3FB80 8003EF80 8C4E0008 */  lw         $t6, 0x8($v0)
  .L8003EF84:
    /* 3FB84 8003EF84 8C420010 */  lw         $v0, 0x10($v0)
    /* 3FB88 8003EF88 006E1821 */  addu       $v1, $v1, $t6
    /* 3FB8C 8003EF8C 5440FFFD */  bnel       $v0, $zero, .L8003EF84
    /* 3FB90 8003EF90 8C4E0008 */   lw        $t6, 0x8($v0)
    /* 3FB94 8003EF94 03E00008 */  jr         $ra
    /* 3FB98 8003EF98 00601025 */   or        $v0, $v1, $zero
    /* 3FB9C 8003EF9C 00000000 */  nop
