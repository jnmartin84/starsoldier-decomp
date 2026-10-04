glabel func_8002F9C0
    /* 305C0 8002F9C0 3C01800A */  lui        $at, %hi(D_800A35C4)
    /* 305C4 8002F9C4 C42635C4 */  lwc1       $ft1, %lo(D_800A35C4)($at)
    /* 305C8 8002F9C8 C4840070 */  lwc1       $ft0, 0x70($a0)
    /* 305CC 8002F9CC 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 305D0 8002F9D0 4606203C */  c.lt.s     $ft0, $ft1
    /* 305D4 8002F9D4 00000000 */  nop
    /* 305D8 8002F9D8 45000004 */  bc1f       .L8002F9EC
    /* 305DC 8002F9DC 00000000 */   nop
    /* 305E0 8002F9E0 8C8E0158 */  lw         $t6, 0x158($a0)
    /* 305E4 8002F9E4 39CF0040 */  xori       $t7, $t6, 0x40
    /* 305E8 8002F9E8 AC8F0158 */  sw         $t7, 0x158($a0)
  .L8002F9EC:
    /* 305EC 8002F9EC 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 305F0 8002F9F0 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 305F4 8002F9F4 03E00008 */  jr         $ra
    /* 305F8 8002F9F8 A738002C */   sh        $t8, 0x2C($t9)
