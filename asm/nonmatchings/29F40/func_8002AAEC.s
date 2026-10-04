glabel func_8002AAEC
    /* 2B6EC 8002AAEC 8C8E0158 */  lw         $t6, 0x158($a0)
    /* 2B6F0 8002AAF0 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2B6F4 8002AAF4 31CF0001 */  andi       $t7, $t6, 0x1
    /* 2B6F8 8002AAF8 15E00004 */  bnez       $t7, .L8002AB0C
    /* 2B6FC 8002AAFC 00000000 */   nop
    /* 2B700 8002AB00 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2B704 8002AB04 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2B708 8002AB08 A738002C */  sh         $t8, 0x2C($t9)
  .L8002AB0C:
    /* 2B70C 8002AB0C 03E00008 */  jr         $ra
    /* 2B710 8002AB10 00000000 */   nop
