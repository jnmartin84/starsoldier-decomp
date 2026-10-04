glabel func_8002FB4C
    /* 3074C 8002FB4C 948E0164 */  lhu        $t6, 0x164($a0)
    /* 30750 8002FB50 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 30754 8002FB54 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 30758 8002FB58 31CFFFFE */  andi       $t7, $t6, 0xFFFE
    /* 3075C 8002FB5C A48F0164 */  sh         $t7, 0x164($a0)
    /* 30760 8002FB60 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 30764 8002FB64 03E00008 */  jr         $ra
    /* 30768 8002FB68 A738002C */   sh        $t8, 0x2C($t9)
