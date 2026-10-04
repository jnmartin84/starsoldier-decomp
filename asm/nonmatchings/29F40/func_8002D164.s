glabel func_8002D164
    /* 2DD64 8002D164 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2DD68 8002D168 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2DD6C 8002D16C 944E004E */  lhu        $t6, 0x4E($v0)
    /* 2DD70 8002D170 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2DD74 8002D174 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2DD78 8002D178 31CFFF7F */  andi       $t7, $t6, 0xFF7F
    /* 2DD7C 8002D17C A44F004E */  sh         $t7, 0x4E($v0)
    /* 2DD80 8002D180 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2DD84 8002D184 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2DD88 8002D188 03E00008 */  jr         $ra
    /* 2DD8C 8002D18C A738002C */   sh        $t8, 0x2C($t9)
