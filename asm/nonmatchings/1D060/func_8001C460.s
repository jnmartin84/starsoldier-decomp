glabel func_8001C460
    /* 1D060 8001C460 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 1D064 8001C464 3C040009 */  lui        $a0, %hi(D_88BD0)
    /* 1D068 8001C468 3C0E0009 */  lui        $t6, %hi(D_8A6E0)
    /* 1D06C 8001C46C 24848BD0 */  addiu      $a0, $a0, %lo(D_88BD0)
    /* 1D070 8001C470 3C02800B */  lui        $v0, %hi(D_800AA118)
    /* 1D074 8001C474 25CEA6E0 */  addiu      $t6, $t6, %lo(D_8A6E0)
    /* 1D078 8001C478 3C18800B */  lui        $t8, %hi(D_800AA0C8)
    /* 1D07C 8001C47C 3C19800B */  lui        $t9, %hi(D_800AA0B0)
    /* 1D080 8001C480 2442A118 */  addiu      $v0, $v0, %lo(D_800AA118)
    /* 1D084 8001C484 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 1D088 8001C488 01C43023 */  subu       $a2, $t6, $a0
    /* 1D08C 8001C48C 2739A0B0 */  addiu      $t9, $t9, %lo(D_800AA0B0)
    /* 1D090 8001C490 2718A0C8 */  addiu      $t8, $t8, %lo(D_800AA0C8)
    /* 1D094 8001C494 24080001 */  addiu      $t0, $zero, 0x1
    /* 1D098 8001C498 AC460000 */  sw         $a2, 0x0($v0)
    /* 1D09C 8001C49C AFA80018 */  sw         $t0, 0x18($sp)
    /* 1D0A0 8001C4A0 AFB80010 */  sw         $t8, 0x10($sp)
    /* 1D0A4 8001C4A4 AFB90014 */  sw         $t9, 0x14($sp)
    /* 1D0A8 8001C4A8 3C058010 */  lui        $a1, (0x80100000 >> 16)
    /* 1D0AC 8001C4AC 0C014D35 */  jal        func_800534D4
    /* 1D0B0 8001C4B0 00003825 */   or        $a3, $zero, $zero
    /* 1D0B4 8001C4B4 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 1D0B8 8001C4B8 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 1D0BC 8001C4BC 03E00008 */  jr         $ra
    /* 1D0C0 8001C4C0 00000000 */   nop
