glabel func_80053A8C
    /* 5468C 80053A8C 3C02800B */  lui        $v0, %hi(D_800AA920)
    /* 54690 80053A90 2442A920 */  addiu      $v0, $v0, %lo(D_800AA920)
    /* 54694 80053A94 00001825 */  or         $v1, $zero, $zero
    /* 54698 80053A98 2404FFFF */  addiu      $a0, $zero, -0x1
  .L80053A9C:
    /* 5469C 80053A9C 24630001 */  addiu      $v1, $v1, 0x1
    /* 546A0 80053AA0 00037400 */  sll        $t6, $v1, 16
    /* 546A4 80053AA4 000E1C03 */  sra        $v1, $t6, 16
    /* 546A8 80053AA8 28610200 */  slti       $at, $v1, 0x200
    /* 546AC 80053AAC 24420008 */  addiu      $v0, $v0, 0x8
    /* 546B0 80053AB0 AC40FFF8 */  sw         $zero, -0x8($v0)
    /* 546B4 80053AB4 1420FFF9 */  bnez       $at, .L80053A9C
    /* 546B8 80053AB8 A044FFFC */   sb        $a0, -0x4($v0)
    /* 546BC 80053ABC 03E00008 */  jr         $ra
    /* 546C0 80053AC0 00000000 */   nop
