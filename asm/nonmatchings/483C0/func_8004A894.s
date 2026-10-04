glabel func_8004A894
    /* 4B494 8004A894 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 4B498 8004A898 AFB10018 */  sw         $s1, 0x18($sp)
    /* 4B49C 8004A89C AFB00014 */  sw         $s0, 0x14($sp)
    /* 4B4A0 8004A8A0 00808025 */  or         $s0, $a0, $zero
    /* 4B4A4 8004A8A4 27B10020 */  addiu      $s1, $sp, 0x20
    /* 4B4A8 8004A8A8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4B4AC 8004A8AC 0C0157F8 */  jal        func_80055FE0
    /* 4B4B0 8004A8B0 02202025 */   or        $a0, $s1, $zero
    /* 4B4B4 8004A8B4 02202025 */  or         $a0, $s1, $zero
    /* 4B4B8 8004A8B8 8E050014 */  lw         $a1, 0x14($s0)
    /* 4B4BC 8004A8BC 8E060018 */  lw         $a2, 0x18($s0)
    /* 4B4C0 8004A8C0 0C008958 */  jal        func_80022560
    /* 4B4C4 8004A8C4 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4B4C8 8004A8C8 02202025 */  or         $a0, $s1, $zero
    /* 4B4CC 8004A8CC 0C0089B5 */  jal        func_800226D4
    /* 4B4D0 8004A8D0 8E050044 */   lw        $a1, 0x44($s0)
    /* 4B4D4 8004A8D4 02202025 */  or         $a0, $s1, $zero
    /* 4B4D8 8004A8D8 0C008A31 */  jal        func_800228C4
    /* 4B4DC 8004A8DC 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4B4E0 8004A8E0 3C018008 */  lui        $at, %hi(D_80084EFC)
    /* 4B4E4 8004A8E4 C4264EFC */  lwc1       $ft1, %lo(D_80084EFC)($at)
    /* 4B4E8 8004A8E8 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4B4EC 8004A8EC 02202025 */  or         $a0, $s1, $zero
    /* 4B4F0 8004A8F0 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4B4F4 8004A8F4 44050000 */  mfc1       $a1, $fv0
    /* 4B4F8 8004A8F8 44060000 */  mfc1       $a2, $fv0
    /* 4B4FC 8004A8FC 44070000 */  mfc1       $a3, $fv0
    /* 4B500 8004A900 0C00898C */  jal        func_80022630
    /* 4B504 8004A904 00000000 */   nop
    /* 4B508 8004A908 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4B50C 8004A90C 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4B510 8004A910 3401E060 */  ori        $at, $zero, 0xE060
    /* 4B514 8004A914 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4B518 8004A918 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4B51C 8004A91C 02202025 */  or         $a0, $s1, $zero
    /* 4B520 8004A920 0C01580C */  jal        func_80056030
    /* 4B524 8004A924 00A12821 */   addu      $a1, $a1, $at
    /* 4B528 8004A928 0C008D66 */  jal        func_80023598
    /* 4B52C 8004A92C 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4B530 8004A930 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4B534 8004A934 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4B538 8004A938 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4B53C 8004A93C 03E00008 */  jr         $ra
    /* 4B540 8004A940 27BD0060 */   addiu     $sp, $sp, 0x60
