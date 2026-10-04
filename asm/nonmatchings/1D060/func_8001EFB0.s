glabel func_8001EFB0
    /* 1FBB0 8001EFB0 90820000 */  lbu        $v0, 0x0($a0)
    /* 1FBB4 8001EFB4 00001825 */  or         $v1, $zero, $zero
    /* 1FBB8 8001EFB8 2405000A */  addiu      $a1, $zero, 0xA
    /* 1FBBC 8001EFBC 1040000E */  beqz       $v0, .L8001EFF8
    /* 1FBC0 8001EFC0 00000000 */   nop
    /* 1FBC4 8001EFC4 10A2000C */  beq        $a1, $v0, .L8001EFF8
    /* 1FBC8 8001EFC8 2406005C */   addiu     $a2, $zero, 0x5C
  .L8001EFCC:
    /* 1FBCC 8001EFCC 50C20005 */  beql       $a2, $v0, .L8001EFE4
    /* 1FBD0 8001EFD0 90820001 */   lbu       $v0, 0x1($a0)
    /* 1FBD4 8001EFD4 24630001 */  addiu      $v1, $v1, 0x1
    /* 1FBD8 8001EFD8 00037400 */  sll        $t6, $v1, 16
    /* 1FBDC 8001EFDC 000E1C03 */  sra        $v1, $t6, 16
    /* 1FBE0 8001EFE0 90820001 */  lbu        $v0, 0x1($a0)
  .L8001EFE4:
    /* 1FBE4 8001EFE4 24840001 */  addiu      $a0, $a0, 0x1
    /* 1FBE8 8001EFE8 10400003 */  beqz       $v0, .L8001EFF8
    /* 1FBEC 8001EFEC 00000000 */   nop
    /* 1FBF0 8001EFF0 14A2FFF6 */  bne        $a1, $v0, .L8001EFCC
    /* 1FBF4 8001EFF4 00000000 */   nop
  .L8001EFF8:
    /* 1FBF8 8001EFF8 03E00008 */  jr         $ra
    /* 1FBFC 8001EFFC 00601025 */   or        $v0, $v1, $zero
