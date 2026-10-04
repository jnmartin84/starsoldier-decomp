glabel func_8000FF20
    /* 10B20 8000FF20 3C028009 */  lui        $v0, %hi(D_8008B66C)
    /* 10B24 8000FF24 2442B66C */  addiu      $v0, $v0, %lo(D_8008B66C)
    /* 10B28 8000FF28 00001825 */  or         $v1, $zero, $zero
    /* 10B2C 8000FF2C 2404FFFF */  addiu      $a0, $zero, -0x1
  .L8000FF30:
    /* 10B30 8000FF30 24630001 */  addiu      $v1, $v1, 0x1
    /* 10B34 8000FF34 00037400 */  sll        $t6, $v1, 16
    /* 10B38 8000FF38 000E1C03 */  sra        $v1, $t6, 16
    /* 10B3C 8000FF3C 28610060 */  slti       $at, $v1, 0x60
    /* 10B40 8000FF40 A444001C */  sh         $a0, 0x1C($v0)
    /* 10B44 8000FF44 1420FFFA */  bnez       $at, .L8000FF30
    /* 10B48 8000FF48 24420024 */   addiu     $v0, $v0, 0x24
    /* 10B4C 8000FF4C 03E00008 */  jr         $ra
    /* 10B50 8000FF50 00000000 */   nop
