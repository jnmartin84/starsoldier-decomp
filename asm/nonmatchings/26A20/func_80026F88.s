glabel func_80026F88
    /* 27B88 80026F88 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 27B8C 80026F8C AFA5001C */  sw         $a1, 0x1C($sp)
    /* 27B90 80026F90 00057400 */  sll        $t6, $a1, 16
    /* 27B94 80026F94 000E2C03 */  sra        $a1, $t6, 16
    /* 27B98 80026F98 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 27B9C 80026F9C 8C980004 */  lw         $t8, 0x4($a0)
    /* 27BA0 80026FA0 0005C880 */  sll        $t9, $a1, 2
    /* 27BA4 80026FA4 0325C823 */  subu       $t9, $t9, $a1
    /* 27BA8 80026FA8 0019C880 */  sll        $t9, $t9, 2
    /* 27BAC 80026FAC 03194021 */  addu       $t0, $t8, $t9
    /* 27BB0 80026FB0 95090000 */  lhu        $t1, 0x0($t0)
    /* 27BB4 80026FB4 312A4000 */  andi       $t2, $t1, 0x4000
    /* 27BB8 80026FB8 55400004 */  bnel       $t2, $zero, .L80026FCC
    /* 27BBC 80026FBC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 27BC0 80026FC0 0C009A73 */  jal        func_800269CC
    /* 27BC4 80026FC4 00000000 */   nop
    /* 27BC8 80026FC8 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80026FCC:
    /* 27BCC 80026FCC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 27BD0 80026FD0 03E00008 */  jr         $ra
    /* 27BD4 80026FD4 00000000 */   nop
