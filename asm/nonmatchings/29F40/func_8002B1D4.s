glabel func_8002B1D4
    /* 2BDD4 8002B1D4 3C0E800A */  lui        $t6, %hi(D_8009E10A)
    /* 2BDD8 8002B1D8 91CEE10A */  lbu        $t6, %lo(D_8009E10A)($t6)
    /* 2BDDC 8002B1DC AFA40000 */  sw         $a0, 0x0($sp)
    /* 2BDE0 8002B1E0 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 2BDE4 8002B1E4 11C00004 */  beqz       $t6, .L8002B1F8
    /* 2BDE8 8002B1E8 00000000 */   nop
    /* 2BDEC 8002B1EC 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 2BDF0 8002B1F0 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2BDF4 8002B1F4 A70F002C */  sh         $t7, 0x2C($t8)
  .L8002B1F8:
    /* 2BDF8 8002B1F8 03E00008 */  jr         $ra
    /* 2BDFC 8002B1FC 00000000 */   nop
