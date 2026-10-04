glabel func_80026FD8
    /* 27BD8 80026FD8 3C0E800A */  lui        $t6, %hi(D_800A0560)
    /* 27BDC 80026FDC 8DCE0560 */  lw         $t6, %lo(D_800A0560)($t6)
    /* 27BE0 80026FE0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 27BE4 80026FE4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 27BE8 80026FE8 3C01800A */  lui        $at, %hi(D_800A0568)
    /* 27BEC 80026FEC A5C00000 */  sh         $zero, 0x0($t6)
    /* 27BF0 80026FF0 AC250568 */  sw         $a1, %lo(D_800A0568)($at)
    /* 27BF4 80026FF4 3C058002 */  lui        $a1, %hi(func_80026F88)
    /* 27BF8 80026FF8 0C008D32 */  jal        func_800234C8
    /* 27BFC 80026FFC 24A56F88 */   addiu     $a1, $a1, %lo(func_80026F88)
    /* 27C00 80027000 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 27C04 80027004 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 27C08 80027008 03E00008 */  jr         $ra
    /* 27C0C 8002700C 00000000 */   nop
