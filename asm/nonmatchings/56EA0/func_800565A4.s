glabel func_800565A4
    /* 571A4 800565A4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 571A8 800565A8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 571AC 800565AC 0C0158A8 */  jal        func_800562A0
    /* 571B0 800565B0 00000000 */   nop
    /* 571B4 800565B4 3C018008 */  lui        $at, %hi(D_80086828)
    /* 571B8 800565B8 C4246828 */  lwc1       $ft0, %lo(D_80086828)($at)
    /* 571BC 800565BC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 571C0 800565C0 46040002 */  mul.s      $fv0, $fv0, $ft0
    /* 571C4 800565C4 03E00008 */  jr         $ra
    /* 571C8 800565C8 27BD0018 */   addiu     $sp, $sp, 0x18
    /* 571CC 800565CC 00000000 */  nop
