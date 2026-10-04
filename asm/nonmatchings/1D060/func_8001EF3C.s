glabel func_8001EF3C
    /* 1FB3C 8001EF3C 90850000 */  lbu        $a1, 0x0($a0)
    /* 1FB40 8001EF40 00001825 */  or         $v1, $zero, $zero
    /* 1FB44 8001EF44 00001025 */  or         $v0, $zero, $zero
    /* 1FB48 8001EF48 10A00011 */  beqz       $a1, .L8001EF90
    /* 1FB4C 8001EF4C 2406000A */   addiu     $a2, $zero, 0xA
  .L8001EF50:
    /* 1FB50 8001EF50 14C50008 */  bne        $a2, $a1, .L8001EF74
    /* 1FB54 8001EF54 0062082A */   slt       $at, $v1, $v0
    /* 1FB58 8001EF58 10200004 */  beqz       $at, .L8001EF6C
    /* 1FB5C 8001EF5C 00000000 */   nop
    /* 1FB60 8001EF60 00021C00 */  sll        $v1, $v0, 16
    /* 1FB64 8001EF64 00037403 */  sra        $t6, $v1, 16
    /* 1FB68 8001EF68 01C01825 */  or         $v1, $t6, $zero
  .L8001EF6C:
    /* 1FB6C 8001EF6C 10000004 */  b          .L8001EF80
    /* 1FB70 8001EF70 00001025 */   or        $v0, $zero, $zero
  .L8001EF74:
    /* 1FB74 8001EF74 24420001 */  addiu      $v0, $v0, 0x1
    /* 1FB78 8001EF78 00027C00 */  sll        $t7, $v0, 16
    /* 1FB7C 8001EF7C 000F1403 */  sra        $v0, $t7, 16
  .L8001EF80:
    /* 1FB80 8001EF80 90850001 */  lbu        $a1, 0x1($a0)
    /* 1FB84 8001EF84 24840001 */  addiu      $a0, $a0, 0x1
    /* 1FB88 8001EF88 14A0FFF1 */  bnez       $a1, .L8001EF50
    /* 1FB8C 8001EF8C 00000000 */   nop
  .L8001EF90:
    /* 1FB90 8001EF90 0062082A */  slt        $at, $v1, $v0
    /* 1FB94 8001EF94 10200004 */  beqz       $at, .L8001EFA8
    /* 1FB98 8001EF98 00000000 */   nop
    /* 1FB9C 8001EF9C 00021C00 */  sll        $v1, $v0, 16
    /* 1FBA0 8001EFA0 0003CC03 */  sra        $t9, $v1, 16
    /* 1FBA4 8001EFA4 03201825 */  or         $v1, $t9, $zero
  .L8001EFA8:
    /* 1FBA8 8001EFA8 03E00008 */  jr         $ra
    /* 1FBAC 8001EFAC 00601025 */   or        $v0, $v1, $zero
