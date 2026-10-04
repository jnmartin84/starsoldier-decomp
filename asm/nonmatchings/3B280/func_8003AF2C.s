glabel func_8003AF2C
    /* 3BB2C 8003AF2C 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3BB30 8003AF30 AFB20020 */  sw         $s2, 0x20($sp)
    /* 3BB34 8003AF34 3C12800A */  lui        $s2, %hi(D_800A0C30)
    /* 3BB38 8003AF38 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 3BB3C 8003AF3C 8E4E000C */  lw         $t6, 0xC($s2)
    /* 3BB40 8003AF40 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3BB44 8003AF44 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3BB48 8003AF48 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3BB4C 8003AF4C 85C20018 */  lh         $v0, 0x18($t6)
    /* 3BB50 8003AF50 8E500010 */  lw         $s0, 0x10($s2)
    /* 3BB54 8003AF54 00008825 */  or         $s1, $zero, $zero
    /* 3BB58 8003AF58 1840000E */  blez       $v0, .L8003AF94
    /* 3BB5C 8003AF5C 00000000 */   nop
  .L8003AF60:
    /* 3BB60 8003AF60 8E040000 */  lw         $a0, 0x0($s0)
    /* 3BB64 8003AF64 50800006 */  beql       $a0, $zero, .L8003AF80
    /* 3BB68 8003AF68 26310001 */   addiu     $s1, $s1, 0x1
    /* 3BB6C 8003AF6C 0C008B50 */  jal        func_80022D40
    /* 3BB70 8003AF70 00000000 */   nop
    /* 3BB74 8003AF74 8E4F000C */  lw         $t7, 0xC($s2)
    /* 3BB78 8003AF78 85E20018 */  lh         $v0, 0x18($t7)
    /* 3BB7C 8003AF7C 26310001 */  addiu      $s1, $s1, 0x1
  .L8003AF80:
    /* 3BB80 8003AF80 0011C400 */  sll        $t8, $s1, 16
    /* 3BB84 8003AF84 00188C03 */  sra        $s1, $t8, 16
    /* 3BB88 8003AF88 0222082A */  slt        $at, $s1, $v0
    /* 3BB8C 8003AF8C 1420FFF4 */  bnez       $at, .L8003AF60
    /* 3BB90 8003AF90 26100028 */   addiu     $s0, $s0, 0x28
  .L8003AF94:
    /* 3BB94 8003AF94 0C014DB6 */  jal        func_800536D8
    /* 3BB98 8003AF98 8E440000 */   lw        $a0, 0x0($s2)
    /* 3BB9C 8003AF9C 0C014DB6 */  jal        func_800536D8
    /* 3BBA0 8003AFA0 8E440004 */   lw        $a0, 0x4($s2)
    /* 3BBA4 8003AFA4 8E44008C */  lw         $a0, 0x8C($s2)
    /* 3BBA8 8003AFA8 50800004 */  beql       $a0, $zero, .L8003AFBC
    /* 3BBAC 8003AFAC 8E440008 */   lw        $a0, 0x8($s2)
    /* 3BBB0 8003AFB0 0C014ED1 */  jal        func_80053B44
    /* 3BBB4 8003AFB4 00000000 */   nop
    /* 3BBB8 8003AFB8 8E440008 */  lw         $a0, 0x8($s2)
  .L8003AFBC:
    /* 3BBBC 8003AFBC 10800003 */  beqz       $a0, .L8003AFCC
    /* 3BBC0 8003AFC0 00000000 */   nop
    /* 3BBC4 8003AFC4 0C014DB6 */  jal        func_800536D8
    /* 3BBC8 8003AFC8 00000000 */   nop
  .L8003AFCC:
    /* 3BBCC 8003AFCC 0C00EA64 */  jal        func_8003A990
    /* 3BBD0 8003AFD0 00000000 */   nop
    /* 3BBD4 8003AFD4 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3BBD8 8003AFD8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3BBDC 8003AFDC 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3BBE0 8003AFE0 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3BBE4 8003AFE4 03E00008 */  jr         $ra
    /* 3BBE8 8003AFE8 27BD0028 */   addiu     $sp, $sp, 0x28
