glabel func_80056EC0
    /* 57AC0 80056EC0 C4820000 */  lwc1       $fv1, 0x0($a0)
    /* 57AC4 80056EC4 C48C0004 */  lwc1       $fa0, 0x4($a0)
    /* 57AC8 80056EC8 46021102 */  mul.s      $ft0, $fv1, $fv1
    /* 57ACC 80056ECC C48E0008 */  lwc1       $fa1, 0x8($a0)
    /* 57AD0 80056ED0 460C6182 */  mul.s      $ft1, $fa0, $fa0
    /* 57AD4 80056ED4 00000000 */  nop
    /* 57AD8 80056ED8 460E7282 */  mul.s      $ft3, $fa1, $fa1
    /* 57ADC 80056EDC 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 57AE0 80056EE0 03E00008 */  jr         $ra
    /* 57AE4 80056EE4 460A4000 */   add.s     $fv0, $ft2, $ft3
    /* 57AE8 80056EE8 00000000 */  nop
    /* 57AEC 80056EEC 00000000 */  nop
