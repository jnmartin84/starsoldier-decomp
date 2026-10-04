glabel func_8004AA1C
    /* 4B61C 8004AA1C 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4B620 8004AA20 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4B624 8004AA24 00808025 */  or         $s0, $a0, $zero
    /* 4B628 8004AA28 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4B62C 8004AA2C 0C0157F8 */  jal        func_80055FE0
    /* 4B630 8004AA30 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4B634 8004AA34 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B638 8004AA38 8E050014 */  lw         $a1, 0x14($s0)
    /* 4B63C 8004AA3C 8E060018 */  lw         $a2, 0x18($s0)
    /* 4B640 8004AA40 0C008958 */  jal        func_80022560
    /* 4B644 8004AA44 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4B648 8004AA48 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B64C 8004AA4C 0C008A31 */  jal        func_800228C4
    /* 4B650 8004AA50 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4B654 8004AA54 3C018008 */  lui        $at, %hi(D_80084F00)
    /* 4B658 8004AA58 C4264F00 */  lwc1       $ft1, %lo(D_80084F00)($at)
    /* 4B65C 8004AA5C C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4B660 8004AA60 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B664 8004AA64 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4B668 8004AA68 44050000 */  mfc1       $a1, $fv0
    /* 4B66C 8004AA6C 44060000 */  mfc1       $a2, $fv0
    /* 4B670 8004AA70 44070000 */  mfc1       $a3, $fv0
    /* 4B674 8004AA74 0C00898C */  jal        func_80022630
    /* 4B678 8004AA78 00000000 */   nop
    /* 4B67C 8004AA7C 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4B680 8004AA80 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4B684 8004AA84 3401E060 */  ori        $at, $zero, 0xE060
    /* 4B688 8004AA88 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4B68C 8004AA8C 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4B690 8004AA90 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B694 8004AA94 0C01580C */  jal        func_80056030
    /* 4B698 8004AA98 00A12821 */   addu      $a1, $a1, $at
    /* 4B69C 8004AA9C 0C008D66 */  jal        func_80023598
    /* 4B6A0 8004AAA0 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4B6A4 8004AAA4 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4B6A8 8004AAA8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4B6AC 8004AAAC 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4B6B0 8004AAB0 03E00008 */  jr         $ra
    /* 4B6B4 8004AAB4 00000000 */   nop
