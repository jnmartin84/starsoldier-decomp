glabel func_8004B93C
    /* 4C53C 8004B93C 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4C540 8004B940 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4C544 8004B944 00808025 */  or         $s0, $a0, $zero
    /* 4C548 8004B948 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4C54C 8004B94C 9207008B */  lbu        $a3, 0x8B($s0)
    /* 4C550 8004B950 240400FF */  addiu      $a0, $zero, 0xFF
    /* 4C554 8004B954 240500FF */  addiu      $a1, $zero, 0xFF
    /* 4C558 8004B958 0C0081EA */  jal        func_800207A8
    /* 4C55C 8004B95C 240600FF */   addiu     $a2, $zero, 0xFF
    /* 4C560 8004B960 0C0157F8 */  jal        func_80055FE0
    /* 4C564 8004B964 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4C568 8004B968 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C56C 8004B96C 8E050014 */  lw         $a1, 0x14($s0)
    /* 4C570 8004B970 8E060018 */  lw         $a2, 0x18($s0)
    /* 4C574 8004B974 0C008958 */  jal        func_80022560
    /* 4C578 8004B978 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4C57C 8004B97C 3C018008 */  lui        $at, %hi(D_80084F1C)
    /* 4C580 8004B980 C4264F1C */  lwc1       $ft1, %lo(D_80084F1C)($at)
    /* 4C584 8004B984 C6040038 */  lwc1       $ft0, 0x38($s0)
    /* 4C588 8004B988 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C58C 8004B98C 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4C590 8004B990 44050000 */  mfc1       $a1, $fv0
    /* 4C594 8004B994 44060000 */  mfc1       $a2, $fv0
    /* 4C598 8004B998 44070000 */  mfc1       $a3, $fv0
    /* 4C59C 8004B99C 0C00898C */  jal        func_80022630
    /* 4C5A0 8004B9A0 00000000 */   nop
    /* 4C5A4 8004B9A4 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4C5A8 8004B9A8 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4C5AC 8004B9AC 3401E060 */  ori        $at, $zero, 0xE060
    /* 4C5B0 8004B9B0 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4C5B4 8004B9B4 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4C5B8 8004B9B8 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C5BC 8004B9BC 0C01580C */  jal        func_80056030
    /* 4C5C0 8004B9C0 00A12821 */   addu      $a1, $a1, $at
    /* 4C5C4 8004B9C4 0C008D66 */  jal        func_80023598
    /* 4C5C8 8004B9C8 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4C5CC 8004B9CC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4C5D0 8004B9D0 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4C5D4 8004B9D4 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4C5D8 8004B9D8 03E00008 */  jr         $ra
    /* 4C5DC 8004B9DC 00000000 */   nop
