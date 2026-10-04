glabel func_8001AE18
    /* 1BA18 8001AE18 3C02800A */  lui        $v0, %hi(D_8009E008)
    /* 1BA1C 8001AE1C 2442E008 */  addiu      $v0, $v0, %lo(D_8009E008)
    /* 1BA20 8001AE20 00001825 */  or         $v1, $zero, $zero
  .L8001AE24:
    /* 1BA24 8001AE24 24630001 */  addiu      $v1, $v1, 0x1
    /* 1BA28 8001AE28 00037400 */  sll        $t6, $v1, 16
    /* 1BA2C 8001AE2C 000E1C03 */  sra        $v1, $t6, 16
    /* 1BA30 8001AE30 28610040 */  slti       $at, $v1, 0x40
    /* 1BA34 8001AE34 AC400000 */  sw         $zero, 0x0($v0)
    /* 1BA38 8001AE38 1420FFFA */  bnez       $at, .L8001AE24
    /* 1BA3C 8001AE3C 24420004 */   addiu     $v0, $v0, 0x4
    /* 1BA40 8001AE40 03E00008 */  jr         $ra
    /* 1BA44 8001AE44 00000000 */   nop
