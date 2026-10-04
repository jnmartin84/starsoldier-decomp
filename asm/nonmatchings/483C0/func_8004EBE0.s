glabel func_8004EBE0
    /* 4F7E0 8004EBE0 3C03800B */  lui        $v1, %hi(D_800ABC28)
    /* 4F7E4 8004EBE4 2463BC28 */  addiu      $v1, $v1, %lo(D_800ABC28)
    /* 4F7E8 8004EBE8 9062001A */  lbu        $v0, 0x1A($v1)
    /* 4F7EC 8004EBEC 24010002 */  addiu      $at, $zero, 0x2
    /* 4F7F0 8004EBF0 AFA50004 */  sw         $a1, 0x4($sp)
    /* 4F7F4 8004EBF4 1441000B */  bne        $v0, $at, .L8004EC24
    /* 4F7F8 8004EBF8 00000000 */   nop
    /* 4F7FC 8004EBFC 906E0019 */  lbu        $t6, 0x19($v1)
    /* 4F800 8004EC00 908F000C */  lbu        $t7, 0xC($a0)
    /* 4F804 8004EC04 24180003 */  addiu      $t8, $zero, 0x3
    /* 4F808 8004EC08 01CF082A */  slt        $at, $t6, $t7
    /* 4F80C 8004EC0C 10200005 */  beqz       $at, .L8004EC24
    /* 4F810 8004EC10 3C01437F */   lui       $at, (0x437F0000 >> 16)
    /* 4F814 8004EC14 44812000 */  mtc1       $at, $ft0
    /* 4F818 8004EC18 A078001A */  sb         $t8, 0x1A($v1)
    /* 4F81C 8004EC1C 03E00008 */  jr         $ra
    /* 4F820 8004EC20 E4640014 */   swc1      $ft0, 0x14($v1)
  .L8004EC24:
    /* 4F824 8004EC24 1440000C */  bnez       $v0, .L8004EC58
    /* 4F828 8004EC28 00000000 */   nop
    /* 4F82C 8004EC2C 90790019 */  lbu        $t9, 0x19($v1)
    /* 4F830 8004EC30 9088000C */  lbu        $t0, 0xC($a0)
    /* 4F834 8004EC34 0328082A */  slt        $at, $t9, $t0
    /* 4F838 8004EC38 10200007 */  beqz       $at, .L8004EC58
    /* 4F83C 8004EC3C 00000000 */   nop
    /* 4F840 8004EC40 44803000 */  mtc1       $zero, $ft1
    /* 4F844 8004EC44 24090001 */  addiu      $t1, $zero, 0x1
    /* 4F848 8004EC48 A069001A */  sb         $t1, 0x1A($v1)
    /* 4F84C 8004EC4C E4660014 */  swc1       $ft1, 0x14($v1)
    /* 4F850 8004EC50 908A000C */  lbu        $t2, 0xC($a0)
    /* 4F854 8004EC54 A06A0019 */  sb         $t2, 0x19($v1)
  .L8004EC58:
    /* 4F858 8004EC58 03E00008 */  jr         $ra
    /* 4F85C 8004EC5C 00000000 */   nop
