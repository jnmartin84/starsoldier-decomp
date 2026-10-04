glabel func_8004AF54
    /* 4BB54 8004AF54 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4BB58 8004AF58 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4BB5C 8004AF5C 00808025 */  or         $s0, $a0, $zero
    /* 4BB60 8004AF60 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4BB64 8004AF64 0C0157F8 */  jal        func_80055FE0
    /* 4BB68 8004AF68 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4BB6C 8004AF6C 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4BB70 8004AF70 8E050014 */  lw         $a1, 0x14($s0)
    /* 4BB74 8004AF74 8E060018 */  lw         $a2, 0x18($s0)
    /* 4BB78 8004AF78 0C008958 */  jal        func_80022560
    /* 4BB7C 8004AF7C 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4BB80 8004AF80 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4BB84 8004AF84 0C008A31 */  jal        func_800228C4
    /* 4BB88 8004AF88 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4BB8C 8004AF8C 3C018008 */  lui        $at, %hi(D_80084F10)
    /* 4BB90 8004AF90 C4264F10 */  lwc1       $ft1, %lo(D_80084F10)($at)
    /* 4BB94 8004AF94 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4BB98 8004AF98 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4BB9C 8004AF9C 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4BBA0 8004AFA0 44050000 */  mfc1       $a1, $fv0
    /* 4BBA4 8004AFA4 44060000 */  mfc1       $a2, $fv0
    /* 4BBA8 8004AFA8 44070000 */  mfc1       $a3, $fv0
    /* 4BBAC 8004AFAC 0C00898C */  jal        func_80022630
    /* 4BBB0 8004AFB0 00000000 */   nop
    /* 4BBB4 8004AFB4 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4BBB8 8004AFB8 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4BBBC 8004AFBC 3401E060 */  ori        $at, $zero, 0xE060
    /* 4BBC0 8004AFC0 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4BBC4 8004AFC4 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4BBC8 8004AFC8 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4BBCC 8004AFCC 0C01580C */  jal        func_80056030
    /* 4BBD0 8004AFD0 00A12821 */   addu      $a1, $a1, $at
    /* 4BBD4 8004AFD4 0C008D66 */  jal        func_80023598
    /* 4BBD8 8004AFD8 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4BBDC 8004AFDC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4BBE0 8004AFE0 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4BBE4 8004AFE4 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4BBE8 8004AFE8 03E00008 */  jr         $ra
    /* 4BBEC 8004AFEC 00000000 */   nop
