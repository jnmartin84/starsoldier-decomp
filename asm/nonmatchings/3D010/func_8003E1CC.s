glabel func_8003E1CC
    /* 3EDCC 8003E1CC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3EDD0 8003E1D0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3EDD4 8003E1D4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3EDD8 8003E1D8 3C04800A */  lui        $a0, %hi(D_8009F868)
    /* 3EDDC 8003E1DC 0C0157F8 */  jal        func_80055FE0
    /* 3EDE0 8003E1E0 2484F868 */   addiu     $a0, $a0, %lo(D_8009F868)
    /* 3EDE4 8003E1E4 8FA50018 */  lw         $a1, 0x18($sp)
    /* 3EDE8 8003E1E8 3C04800A */  lui        $a0, %hi(D_8009F868)
    /* 3EDEC 8003E1EC 2484F868 */  addiu      $a0, $a0, %lo(D_8009F868)
    /* 3EDF0 8003E1F0 00803025 */  or         $a2, $a0, $zero
    /* 3EDF4 8003E1F4 0C01580C */  jal        func_80056030
    /* 3EDF8 8003E1F8 24A50028 */   addiu     $a1, $a1, 0x28
    /* 3EDFC 8003E1FC 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 3EE00 8003E200 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 3EE04 8003E204 3C04800A */  lui        $a0, %hi(D_8009F868)
    /* 3EE08 8003E208 2484F868 */  addiu      $a0, $a0, %lo(D_8009F868)
    /* 3EE0C 8003E20C 3401E060 */  ori        $at, $zero, 0xE060
    /* 3EE10 8003E210 00803025 */  or         $a2, $a0, $zero
    /* 3EE14 8003E214 0C01580C */  jal        func_80056030
    /* 3EE18 8003E218 00A12821 */   addu      $a1, $a1, $at
    /* 3EE1C 8003E21C 0C008D66 */  jal        func_80023598
    /* 3EE20 8003E220 8FA40018 */   lw        $a0, 0x18($sp)
    /* 3EE24 8003E224 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3EE28 8003E228 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3EE2C 8003E22C 03E00008 */  jr         $ra
    /* 3EE30 8003E230 00000000 */   nop
