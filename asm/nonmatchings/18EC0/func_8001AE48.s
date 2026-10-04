glabel func_8001AE48
    /* 1BA48 8001AE48 3C02800A */  lui        $v0, %hi(D_8009E008)
    /* 1BA4C 8001AE4C 2442E008 */  addiu      $v0, $v0, %lo(D_8009E008)
    /* 1BA50 8001AE50 00001825 */  or         $v1, $zero, $zero
  .L8001AE54:
    /* 1BA54 8001AE54 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 1BA58 8001AE58 24630001 */  addiu      $v1, $v1, 0x1
    /* 1BA5C 8001AE5C 00037C00 */  sll        $t7, $v1, 16
    /* 1BA60 8001AE60 15C00003 */  bnez       $t6, .L8001AE70
    /* 1BA64 8001AE64 000F1C03 */   sra       $v1, $t7, 16
    /* 1BA68 8001AE68 03E00008 */  jr         $ra
    /* 1BA6C 8001AE6C AC440000 */   sw        $a0, 0x0($v0)
  .L8001AE70:
    /* 1BA70 8001AE70 28610040 */  slti       $at, $v1, 0x40
    /* 1BA74 8001AE74 1420FFF7 */  bnez       $at, .L8001AE54
    /* 1BA78 8001AE78 24420004 */   addiu     $v0, $v0, 0x4
    /* 1BA7C 8001AE7C 03E00008 */  jr         $ra
    /* 1BA80 8001AE80 00000000 */   nop
