glabel func_8003AC70
    /* 3B870 8003AC70 3C02800A */  lui        $v0, %hi(D_800A1698)
    /* 3B874 8003AC74 24421698 */  addiu      $v0, $v0, %lo(D_800A1698)
    /* 3B878 8003AC78 00001825 */  or         $v1, $zero, $zero
  .L8003AC7C:
    /* 3B87C 8003AC7C 24630001 */  addiu      $v1, $v1, 0x1
    /* 3B880 8003AC80 00037400 */  sll        $t6, $v1, 16
    /* 3B884 8003AC84 000E1C03 */  sra        $v1, $t6, 16
    /* 3B888 8003AC88 28610003 */  slti       $at, $v1, 0x3
    /* 3B88C 8003AC8C AC400000 */  sw         $zero, 0x0($v0)
    /* 3B890 8003AC90 1420FFFA */  bnez       $at, .L8003AC7C
    /* 3B894 8003AC94 24420044 */   addiu     $v0, $v0, 0x44
    /* 3B898 8003AC98 03E00008 */  jr         $ra
    /* 3B89C 8003AC9C 00000000 */   nop
