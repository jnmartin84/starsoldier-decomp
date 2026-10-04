glabel func_8002ACD0
    /* 2B8D0 8002ACD0 3C0E800B */  lui        $t6, %hi(D_800A94FC)
    /* 2B8D4 8002ACD4 95CE94FC */  lhu        $t6, %lo(D_800A94FC)($t6)
    /* 2B8D8 8002ACD8 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2B8DC 8002ACDC 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2B8E0 8002ACE0 31CF0006 */  andi       $t7, $t6, 0x6
    /* 2B8E4 8002ACE4 15E00004 */  bnez       $t7, .L8002ACF8
    /* 2B8E8 8002ACE8 00000000 */   nop
    /* 2B8EC 8002ACEC 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2B8F0 8002ACF0 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2B8F4 8002ACF4 A738002C */  sh         $t8, 0x2C($t9)
  .L8002ACF8:
    /* 2B8F8 8002ACF8 03E00008 */  jr         $ra
    /* 2B8FC 8002ACFC 00000000 */   nop
