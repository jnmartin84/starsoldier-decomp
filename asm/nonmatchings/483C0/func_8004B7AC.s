glabel func_8004B7AC
    /* 4C3AC 8004B7AC 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4C3B0 8004B7B0 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4C3B4 8004B7B4 00808025 */  or         $s0, $a0, $zero
    /* 4C3B8 8004B7B8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4C3BC 8004B7BC 9207008B */  lbu        $a3, 0x8B($s0)
    /* 4C3C0 8004B7C0 240400FF */  addiu      $a0, $zero, 0xFF
    /* 4C3C4 8004B7C4 240500FF */  addiu      $a1, $zero, 0xFF
    /* 4C3C8 8004B7C8 0C0081EA */  jal        func_800207A8
    /* 4C3CC 8004B7CC 240600FF */   addiu     $a2, $zero, 0xFF
    /* 4C3D0 8004B7D0 0C0157F8 */  jal        func_80055FE0
    /* 4C3D4 8004B7D4 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4C3D8 8004B7D8 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C3DC 8004B7DC 8E050014 */  lw         $a1, 0x14($s0)
    /* 4C3E0 8004B7E0 8E060018 */  lw         $a2, 0x18($s0)
    /* 4C3E4 8004B7E4 0C008958 */  jal        func_80022560
    /* 4C3E8 8004B7E8 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4C3EC 8004B7EC 3C018008 */  lui        $at, %hi(D_80084F18)
    /* 4C3F0 8004B7F0 C4264F18 */  lwc1       $ft1, %lo(D_80084F18)($at)
    /* 4C3F4 8004B7F4 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4C3F8 8004B7F8 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C3FC 8004B7FC 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4C400 8004B800 44050000 */  mfc1       $a1, $fv0
    /* 4C404 8004B804 44060000 */  mfc1       $a2, $fv0
    /* 4C408 8004B808 44070000 */  mfc1       $a3, $fv0
    /* 4C40C 8004B80C 0C00898C */  jal        func_80022630
    /* 4C410 8004B810 00000000 */   nop
    /* 4C414 8004B814 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4C418 8004B818 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4C41C 8004B81C 3401E060 */  ori        $at, $zero, 0xE060
    /* 4C420 8004B820 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4C424 8004B824 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4C428 8004B828 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4C42C 8004B82C 0C01580C */  jal        func_80056030
    /* 4C430 8004B830 00A12821 */   addu      $a1, $a1, $at
    /* 4C434 8004B834 0C008D66 */  jal        func_80023598
    /* 4C438 8004B838 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4C43C 8004B83C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4C440 8004B840 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4C444 8004B844 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4C448 8004B848 03E00008 */  jr         $ra
    /* 4C44C 8004B84C 00000000 */   nop
