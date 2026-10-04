glabel func_8002C61C
    /* 2D21C 8002C61C 8C8E0158 */  lw         $t6, 0x158($a0)
    /* 2D220 8002C620 A480016C */  sh         $zero, 0x16C($a0)
    /* 2D224 8002C624 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2D228 8002C628 35CF0001 */  ori        $t7, $t6, 0x1
    /* 2D22C 8002C62C AC8F0158 */  sw         $t7, 0x158($a0)
    /* 2D230 8002C630 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2D234 8002C634 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2D238 8002C638 03E00008 */  jr         $ra
    /* 2D23C 8002C63C A738002C */   sh        $t8, 0x2C($t9)
