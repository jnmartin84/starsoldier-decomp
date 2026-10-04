glabel func_8002CB14
    /* 2D714 8002CB14 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2D718 8002CB18 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2D71C 8002CB1C 944E004C */  lhu        $t6, 0x4C($v0)
    /* 2D720 8002CB20 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2D724 8002CB24 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2D728 8002CB28 31CFFDFF */  andi       $t7, $t6, 0xFDFF
    /* 2D72C 8002CB2C A44F004C */  sh         $t7, 0x4C($v0)
    /* 2D730 8002CB30 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2D734 8002CB34 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2D738 8002CB38 03E00008 */  jr         $ra
    /* 2D73C 8002CB3C A738002C */   sh        $t8, 0x2C($t9)
