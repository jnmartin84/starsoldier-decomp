glabel func_8004AB7C
    /* 4B77C 8004AB7C 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4B780 8004AB80 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4B784 8004AB84 00808025 */  or         $s0, $a0, $zero
    /* 4B788 8004AB88 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4B78C 8004AB8C 0C0157F8 */  jal        func_80055FE0
    /* 4B790 8004AB90 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4B794 8004AB94 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B798 8004AB98 8E050014 */  lw         $a1, 0x14($s0)
    /* 4B79C 8004AB9C 8E060018 */  lw         $a2, 0x18($s0)
    /* 4B7A0 8004ABA0 0C008958 */  jal        func_80022560
    /* 4B7A4 8004ABA4 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4B7A8 8004ABA8 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B7AC 8004ABAC 0C008A31 */  jal        func_800228C4
    /* 4B7B0 8004ABB0 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4B7B4 8004ABB4 3C018008 */  lui        $at, %hi(D_80084F04)
    /* 4B7B8 8004ABB8 C4264F04 */  lwc1       $ft1, %lo(D_80084F04)($at)
    /* 4B7BC 8004ABBC C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4B7C0 8004ABC0 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B7C4 8004ABC4 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4B7C8 8004ABC8 44050000 */  mfc1       $a1, $fv0
    /* 4B7CC 8004ABCC 44060000 */  mfc1       $a2, $fv0
    /* 4B7D0 8004ABD0 44070000 */  mfc1       $a3, $fv0
    /* 4B7D4 8004ABD4 0C00898C */  jal        func_80022630
    /* 4B7D8 8004ABD8 00000000 */   nop
    /* 4B7DC 8004ABDC 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4B7E0 8004ABE0 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4B7E4 8004ABE4 3401E060 */  ori        $at, $zero, 0xE060
    /* 4B7E8 8004ABE8 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4B7EC 8004ABEC 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4B7F0 8004ABF0 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B7F4 8004ABF4 0C01580C */  jal        func_80056030
    /* 4B7F8 8004ABF8 00A12821 */   addu      $a1, $a1, $at
    /* 4B7FC 8004ABFC 0C008D66 */  jal        func_80023598
    /* 4B800 8004AC00 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4B804 8004AC04 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4B808 8004AC08 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4B80C 8004AC0C 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4B810 8004AC10 03E00008 */  jr         $ra
    /* 4B814 8004AC14 00000000 */   nop
