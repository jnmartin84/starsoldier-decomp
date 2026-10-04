glabel func_8003AD08
    /* 3B908 8003AD08 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3B90C 8003AD0C AFB20020 */  sw         $s2, 0x20($sp)
    /* 3B910 8003AD10 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3B914 8003AD14 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3B918 8003AD18 3C10800A */  lui        $s0, %hi(D_800A1720)
    /* 3B91C 8003AD1C 3C12800A */  lui        $s2, %hi(D_8009F868)
    /* 3B920 8003AD20 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3B924 8003AD24 26101720 */  addiu      $s0, $s0, %lo(D_800A1720)
    /* 3B928 8003AD28 2652F868 */  addiu      $s2, $s2, %lo(D_8009F868)
    /* 3B92C 8003AD2C 24110003 */  addiu      $s1, $zero, 0x3
  .L8003AD30:
    /* 3B930 8003AD30 8E0E0000 */  lw         $t6, 0x0($s0)
    /* 3B934 8003AD34 02402025 */  or         $a0, $s2, $zero
    /* 3B938 8003AD38 26050004 */  addiu      $a1, $s0, 0x4
    /* 3B93C 8003AD3C 51C00006 */  beql       $t6, $zero, .L8003AD58
    /* 3B940 8003AD40 2631FFFF */   addiu     $s1, $s1, -0x1
    /* 3B944 8003AD44 0C016E78 */  jal        memcpy
    /* 3B948 8003AD48 24060040 */   addiu     $a2, $zero, 0x40
    /* 3B94C 8003AD4C 0C008D66 */  jal        func_80023598
    /* 3B950 8003AD50 8E040000 */   lw        $a0, 0x0($s0)
    /* 3B954 8003AD54 2631FFFF */  addiu      $s1, $s1, -0x1
  .L8003AD58:
    /* 3B958 8003AD58 00117C00 */  sll        $t7, $s1, 16
    /* 3B95C 8003AD5C 000F8C03 */  sra        $s1, $t7, 16
    /* 3B960 8003AD60 1E20FFF3 */  bgtz       $s1, .L8003AD30
    /* 3B964 8003AD64 2610FFBC */   addiu     $s0, $s0, -0x44
    /* 3B968 8003AD68 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3B96C 8003AD6C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3B970 8003AD70 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3B974 8003AD74 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3B978 8003AD78 03E00008 */  jr         $ra
    /* 3B97C 8003AD7C 27BD0028 */   addiu     $sp, $sp, 0x28
