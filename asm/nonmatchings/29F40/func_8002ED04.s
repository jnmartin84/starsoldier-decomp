glabel func_8002ED04
    /* 2F904 8002ED04 8C8E0158 */  lw         $t6, 0x158($a0)
    /* 2F908 8002ED08 2401FEFF */  addiu      $at, $zero, -0x101
    /* 2F90C 8002ED0C 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2F910 8002ED10 01C17824 */  and        $t7, $t6, $at
    /* 2F914 8002ED14 AC8F0158 */  sw         $t7, 0x158($a0)
    /* 2F918 8002ED18 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2F91C 8002ED1C 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2F920 8002ED20 03E00008 */  jr         $ra
    /* 2F924 8002ED24 A738002C */   sh        $t8, 0x2C($t9)
