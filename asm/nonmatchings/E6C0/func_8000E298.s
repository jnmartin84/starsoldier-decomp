glabel func_8000E298
    /* EE98 8000E298 3C028009 */  lui        $v0, %hi(D_800899D0)
    /* EE9C 8000E29C 244299D0 */  addiu      $v0, $v0, %lo(D_800899D0)
    /* EEA0 8000E2A0 944E0074 */  lhu        $t6, 0x74($v0)
    /* EEA4 8000E2A4 01C47825 */  or         $t7, $t6, $a0
    /* EEA8 8000E2A8 03E00008 */  jr         $ra
    /* EEAC 8000E2AC A44F0074 */   sh        $t7, 0x74($v0)
