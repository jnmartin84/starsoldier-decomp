glabel func_8001BABC
    /* 1C6BC 8001BABC 3C02800A */  lui        $v0, %hi(D_8009E14C)
    /* 1C6C0 8001BAC0 2442E14C */  addiu      $v0, $v0, %lo(D_8009E14C)
    /* 1C6C4 8001BAC4 00001825 */  or         $v1, $zero, $zero
    /* 1C6C8 8001BAC8 2404FFFF */  addiu      $a0, $zero, -0x1
  .L8001BACC:
    /* 1C6CC 8001BACC 24630001 */  addiu      $v1, $v1, 0x1
    /* 1C6D0 8001BAD0 00037400 */  sll        $t6, $v1, 16
    /* 1C6D4 8001BAD4 000E1C03 */  sra        $v1, $t6, 16
    /* 1C6D8 8001BAD8 28610010 */  slti       $at, $v1, 0x10
    /* 1C6DC 8001BADC A444002A */  sh         $a0, 0x2A($v0)
    /* 1C6E0 8001BAE0 1420FFFA */  bnez       $at, .L8001BACC
    /* 1C6E4 8001BAE4 2442002C */   addiu     $v0, $v0, 0x2C
    /* 1C6E8 8001BAE8 03E00008 */  jr         $ra
    /* 1C6EC 8001BAEC 00000000 */   nop
