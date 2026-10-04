glabel func_8003DA38
    /* 3E638 8003DA38 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3E63C 8003DA3C 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3E640 8003DA40 C44601D0 */  lwc1       $ft1, 0x1D0($v0)
    /* 3E644 8003DA44 C4840074 */  lwc1       $ft0, 0x74($a0)
    /* 3E648 8003DA48 C48A0068 */  lwc1       $ft3, 0x68($a0)
    /* 3E64C 8003DA4C C4920078 */  lwc1       $ft5, 0x78($a0)
    /* 3E650 8003DA50 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 3E654 8003DA54 46085400 */  add.s      $ft4, $ft3, $ft2
    /* 3E658 8003DA58 C48A006C */  lwc1       $ft3, 0x6C($a0)
    /* 3E65C 8003DA5C E4900068 */  swc1       $ft4, 0x68($a0)
    /* 3E660 8003DA60 C44401D0 */  lwc1       $ft0, 0x1D0($v0)
    /* 3E664 8003DA64 C490007C */  lwc1       $ft4, 0x7C($a0)
    /* 3E668 8003DA68 46049182 */  mul.s      $ft1, $ft5, $ft0
    /* 3E66C 8003DA6C 46065200 */  add.s      $ft2, $ft3, $ft1
    /* 3E670 8003DA70 C48A0070 */  lwc1       $ft3, 0x70($a0)
    /* 3E674 8003DA74 E488006C */  swc1       $ft2, 0x6C($a0)
    /* 3E678 8003DA78 C45201D0 */  lwc1       $ft5, 0x1D0($v0)
    /* 3E67C 8003DA7C 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 3E680 8003DA80 46045180 */  add.s      $ft1, $ft3, $ft0
    /* 3E684 8003DA84 03E00008 */  jr         $ra
    /* 3E688 8003DA88 E4860070 */   swc1      $ft1, 0x70($a0)
