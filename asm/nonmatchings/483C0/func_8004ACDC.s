glabel func_8004ACDC
    /* 4B8DC 8004ACDC 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4B8E0 8004ACE0 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4B8E4 8004ACE4 00808025 */  or         $s0, $a0, $zero
    /* 4B8E8 8004ACE8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4B8EC 8004ACEC 9207008B */  lbu        $a3, 0x8B($s0)
    /* 4B8F0 8004ACF0 240400FF */  addiu      $a0, $zero, 0xFF
    /* 4B8F4 8004ACF4 240500FF */  addiu      $a1, $zero, 0xFF
    /* 4B8F8 8004ACF8 0C0081EA */  jal        func_800207A8
    /* 4B8FC 8004ACFC 240600FF */   addiu     $a2, $zero, 0xFF
    /* 4B900 8004AD00 0C0157F8 */  jal        func_80055FE0
    /* 4B904 8004AD04 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4B908 8004AD08 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B90C 8004AD0C 8E050014 */  lw         $a1, 0x14($s0)
    /* 4B910 8004AD10 8E060018 */  lw         $a2, 0x18($s0)
    /* 4B914 8004AD14 0C008958 */  jal        func_80022560
    /* 4B918 8004AD18 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4B91C 8004AD1C 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B920 8004AD20 0C008A31 */  jal        func_800228C4
    /* 4B924 8004AD24 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4B928 8004AD28 3C018008 */  lui        $at, %hi(D_80084F08)
    /* 4B92C 8004AD2C C4264F08 */  lwc1       $ft1, %lo(D_80084F08)($at)
    /* 4B930 8004AD30 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4B934 8004AD34 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B938 8004AD38 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4B93C 8004AD3C 44050000 */  mfc1       $a1, $fv0
    /* 4B940 8004AD40 44060000 */  mfc1       $a2, $fv0
    /* 4B944 8004AD44 44070000 */  mfc1       $a3, $fv0
    /* 4B948 8004AD48 0C00898C */  jal        func_80022630
    /* 4B94C 8004AD4C 00000000 */   nop
    /* 4B950 8004AD50 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4B954 8004AD54 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4B958 8004AD58 3401E060 */  ori        $at, $zero, 0xE060
    /* 4B95C 8004AD5C 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4B960 8004AD60 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4B964 8004AD64 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B968 8004AD68 0C01580C */  jal        func_80056030
    /* 4B96C 8004AD6C 00A12821 */   addu      $a1, $a1, $at
    /* 4B970 8004AD70 0C008D66 */  jal        func_80023598
    /* 4B974 8004AD74 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4B978 8004AD78 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4B97C 8004AD7C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4B980 8004AD80 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4B984 8004AD84 03E00008 */  jr         $ra
    /* 4B988 8004AD88 00000000 */   nop
