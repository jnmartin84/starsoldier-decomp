glabel func_8001E354
    /* 1EF54 8001E354 3C02800A */  lui        $v0, %hi(D_8009E4D1)
    /* 1EF58 8001E358 2442E4D1 */  addiu      $v0, $v0, %lo(D_8009E4D1)
    /* 1EF5C 8001E35C 00001825 */  or         $v1, $zero, $zero
  .L8001E360:
    /* 1EF60 8001E360 24630001 */  addiu      $v1, $v1, 0x1
    /* 1EF64 8001E364 00037400 */  sll        $t6, $v1, 16
    /* 1EF68 8001E368 000E1C03 */  sra        $v1, $t6, 16
    /* 1EF6C 8001E36C 28610800 */  slti       $at, $v1, 0x800
    /* 1EF70 8001E370 A0400000 */  sb         $zero, 0x0($v0)
    /* 1EF74 8001E374 1420FFFA */  bnez       $at, .L8001E360
    /* 1EF78 8001E378 24420001 */   addiu     $v0, $v0, 0x1
    /* 1EF7C 8001E37C 3C02800A */  lui        $v0, %hi(D_8009E4C8)
    /* 1EF80 8001E380 2442E4C8 */  addiu      $v0, $v0, %lo(D_8009E4C8)
    /* 1EF84 8001E384 24180014 */  addiu      $t8, $zero, 0x14
    /* 1EF88 8001E388 A4400000 */  sh         $zero, 0x0($v0)
    /* 1EF8C 8001E38C A4580002 */  sh         $t8, 0x2($v0)
    /* 1EF90 8001E390 A0400004 */  sb         $zero, 0x4($v0)
    /* 1EF94 8001E394 03E00008 */  jr         $ra
    /* 1EF98 8001E398 A0400005 */   sb        $zero, 0x5($v0)
