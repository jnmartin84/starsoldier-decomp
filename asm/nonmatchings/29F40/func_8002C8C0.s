glabel func_8002C8C0
    /* 2D4C0 8002C8C0 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2D4C4 8002C8C4 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2D4C8 8002C8C8 944E004C */  lhu        $t6, 0x4C($v0)
    /* 2D4CC 8002C8CC 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2D4D0 8002C8D0 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2D4D4 8002C8D4 31CFFEFF */  andi       $t7, $t6, 0xFEFF
    /* 2D4D8 8002C8D8 A44F004C */  sh         $t7, 0x4C($v0)
    /* 2D4DC 8002C8DC 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2D4E0 8002C8E0 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2D4E4 8002C8E4 03E00008 */  jr         $ra
    /* 2D4E8 8002C8E8 A738002C */   sh        $t8, 0x2C($t9)
