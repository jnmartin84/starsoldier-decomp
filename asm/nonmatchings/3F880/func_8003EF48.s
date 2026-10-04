glabel func_8003EF48
    /* 3FB48 8003EF48 00C01825 */  or         $v1, $a2, $zero
    /* 3FB4C 8003EF4C 00801025 */  or         $v0, $a0, $zero
    /* 3FB50 8003EF50 10C00006 */  beqz       $a2, .L8003EF6C
    /* 3FB54 8003EF54 24C6FFFF */   addiu     $a2, $a2, -0x1
  .L8003EF58:
    /* 3FB58 8003EF58 00C01825 */  or         $v1, $a2, $zero
    /* 3FB5C 8003EF5C A0450000 */  sb         $a1, 0x0($v0)
    /* 3FB60 8003EF60 24420001 */  addiu      $v0, $v0, 0x1
    /* 3FB64 8003EF64 14C0FFFC */  bnez       $a2, .L8003EF58
    /* 3FB68 8003EF68 24C6FFFF */   addiu     $a2, $a2, -0x1
  .L8003EF6C:
    /* 3FB6C 8003EF6C 03E00008 */  jr         $ra
    /* 3FB70 8003EF70 00801025 */   or        $v0, $a0, $zero
