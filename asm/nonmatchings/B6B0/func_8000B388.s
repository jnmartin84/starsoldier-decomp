glabel func_8000B388
    /* BF88 8000B388 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* BF8C 8000B38C 44810000 */  mtc1       $at, $fv0
    /* BF90 8000B390 C4A60000 */  lwc1       $ft1, 0x0($a1)
    /* BF94 8000B394 C4840064 */  lwc1       $ft0, 0x64($a0)
    /* BF98 8000B398 C4900068 */  lwc1       $ft4, 0x68($a0)
    /* BF9C 8000B39C 46060202 */  mul.s      $ft2, $fv0, $ft1
    /* BFA0 8000B3A0 46082280 */  add.s      $ft3, $ft0, $ft2
    /* BFA4 8000B3A4 C488006C */  lwc1       $ft2, 0x6C($a0)
    /* BFA8 8000B3A8 E48A0064 */  swc1       $ft3, 0x64($a0)
    /* BFAC 8000B3AC C4B20004 */  lwc1       $ft5, 0x4($a1)
    /* BFB0 8000B3B0 46120182 */  mul.s      $ft1, $fv0, $ft5
    /* BFB4 8000B3B4 46068100 */  add.s      $ft0, $ft4, $ft1
    /* BFB8 8000B3B8 E4840068 */  swc1       $ft0, 0x68($a0)
    /* BFBC 8000B3BC C4AA0008 */  lwc1       $ft3, 0x8($a1)
    /* BFC0 8000B3C0 460A0482 */  mul.s      $ft5, $fv0, $ft3
    /* BFC4 8000B3C4 46124400 */  add.s      $ft4, $ft2, $ft5
    /* BFC8 8000B3C8 03E00008 */  jr         $ra
    /* BFCC 8000B3CC E490006C */   swc1      $ft4, 0x6C($a0)
