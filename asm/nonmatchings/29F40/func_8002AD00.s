glabel func_8002AD00
    /* 2B900 8002AD00 3C0E800B */  lui        $t6, %hi(D_800A94FC)
    /* 2B904 8002AD04 95CE94FC */  lhu        $t6, %lo(D_800A94FC)($t6)
    /* 2B908 8002AD08 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2B90C 8002AD0C 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2B910 8002AD10 31CF0008 */  andi       $t7, $t6, 0x8
    /* 2B914 8002AD14 15E00004 */  bnez       $t7, .L8002AD28
    /* 2B918 8002AD18 00000000 */   nop
    /* 2B91C 8002AD1C 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2B920 8002AD20 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2B924 8002AD24 A738002C */  sh         $t8, 0x2C($t9)
  .L8002AD28:
    /* 2B928 8002AD28 03E00008 */  jr         $ra
    /* 2B92C 8002AD2C 00000000 */   nop
