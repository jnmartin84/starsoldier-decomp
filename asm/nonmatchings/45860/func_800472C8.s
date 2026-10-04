glabel func_800472C8
    /* 47EC8 800472C8 3C02800A */  lui        $v0, %hi(D_800A7F70)
    /* 47ECC 800472CC 24427F70 */  addiu      $v0, $v0, %lo(D_800A7F70)
    /* 47ED0 800472D0 00001825 */  or         $v1, $zero, $zero
  .L800472D4:
    /* 47ED4 800472D4 24630001 */  addiu      $v1, $v1, 0x1
    /* 47ED8 800472D8 00037400 */  sll        $t6, $v1, 16
    /* 47EDC 800472DC 000E1C03 */  sra        $v1, $t6, 16
    /* 47EE0 800472E0 28610040 */  slti       $at, $v1, 0x40
    /* 47EE4 800472E4 A4400050 */  sh         $zero, 0x50($v0)
    /* 47EE8 800472E8 1420FFFA */  bnez       $at, .L800472D4
    /* 47EEC 800472EC 24420054 */   addiu     $v0, $v0, 0x54
    /* 47EF0 800472F0 03E00008 */  jr         $ra
    /* 47EF4 800472F4 00000000 */   nop
