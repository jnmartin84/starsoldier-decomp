glabel func_8002D02C
    /* 2DC2C 8002D02C 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2DC30 8002D030 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2DC34 8002D034 944E004C */  lhu        $t6, 0x4C($v0)
    /* 2DC38 8002D038 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2DC3C 8002D03C AFA40000 */  sw         $a0, 0x0($sp)
    /* 2DC40 8002D040 35CF0080 */  ori        $t7, $t6, 0x80
    /* 2DC44 8002D044 A44F004C */  sh         $t7, 0x4C($v0)
    /* 2DC48 8002D048 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2DC4C 8002D04C 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2DC50 8002D050 03E00008 */  jr         $ra
    /* 2DC54 8002D054 A738002C */   sh        $t8, 0x2C($t9)
