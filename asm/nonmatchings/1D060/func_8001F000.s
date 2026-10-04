glabel func_8001F000
    /* 1FC00 8001F000 27BDFF58 */  addiu      $sp, $sp, -0xA8
    /* 1FC04 8001F004 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1FC08 8001F008 90860000 */  lbu        $a2, 0x0($a0)
    /* 1FC0C 8001F00C 00802825 */  or         $a1, $a0, $zero
    /* 1FC10 8001F010 27A30024 */  addiu      $v1, $sp, 0x24
    /* 1FC14 8001F014 10C00016 */  beqz       $a2, .L8001F070
    /* 1FC18 8001F018 00C01025 */   or        $v0, $a2, $zero
    /* 1FC1C 8001F01C 3C088007 */  lui        $t0, %hi(D_80075010)
    /* 1FC20 8001F020 25085010 */  addiu      $t0, $t0, %lo(D_80075010)
    /* 1FC24 8001F024 2407000A */  addiu      $a3, $zero, 0xA
  .L8001F028:
    /* 1FC28 8001F028 14E20005 */  bne        $a3, $v0, .L8001F040
    /* 1FC2C 8001F02C 24CEFFE0 */   addiu     $t6, $a2, -0x20
    /* 1FC30 8001F030 A0660000 */  sb         $a2, 0x0($v1)
    /* 1FC34 8001F034 24630001 */  addiu      $v1, $v1, 0x1
    /* 1FC38 8001F038 1000000A */  b          .L8001F064
    /* 1FC3C 8001F03C 24A50001 */   addiu     $a1, $a1, 0x1
  .L8001F040:
    /* 1FC40 8001F040 000E7840 */  sll        $t7, $t6, 1
    /* 1FC44 8001F044 31F8FFFF */  andi       $t8, $t7, 0xFFFF
    /* 1FC48 8001F048 01182021 */  addu       $a0, $t0, $t8
    /* 1FC4C 8001F04C 90990000 */  lbu        $t9, 0x0($a0)
    /* 1FC50 8001F050 24A50001 */  addiu      $a1, $a1, 0x1
    /* 1FC54 8001F054 24630002 */  addiu      $v1, $v1, 0x2
    /* 1FC58 8001F058 A079FFFE */  sb         $t9, -0x2($v1)
    /* 1FC5C 8001F05C 90890001 */  lbu        $t1, 0x1($a0)
    /* 1FC60 8001F060 A069FFFF */  sb         $t1, -0x1($v1)
  .L8001F064:
    /* 1FC64 8001F064 90A60000 */  lbu        $a2, 0x0($a1)
    /* 1FC68 8001F068 14C0FFEF */  bnez       $a2, .L8001F028
    /* 1FC6C 8001F06C 00C01025 */   or        $v0, $a2, $zero
  .L8001F070:
    /* 1FC70 8001F070 3C04800A */  lui        $a0, %hi(D_8009E430)
    /* 1FC74 8001F074 A0600000 */  sb         $zero, 0x0($v1)
    /* 1FC78 8001F078 2484E430 */  addiu      $a0, $a0, %lo(D_8009E430)
    /* 1FC7C 8001F07C 27A50024 */  addiu      $a1, $sp, 0x24
    /* 1FC80 8001F080 0C016E78 */  jal        memcpy
    /* 1FC84 8001F084 24060080 */   addiu     $a2, $zero, 0x80
    /* 1FC88 8001F088 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1FC8C 8001F08C 27BD00A8 */  addiu      $sp, $sp, 0xA8
    /* 1FC90 8001F090 03E00008 */  jr         $ra
    /* 1FC94 8001F094 00000000 */   nop
    /* 1FC98 8001F098 00000000 */  nop
    /* 1FC9C 8001F09C 00000000 */  nop
