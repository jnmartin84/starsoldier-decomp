glabel func_8001AB48
    /* 1B748 8001AB48 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1B74C 8001AB4C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B750 8001AB50 AFA40018 */  sw         $a0, 0x18($sp)
    /* 1B754 8001AB54 8C8F0158 */  lw         $t7, 0x158($a0)
    /* 1B758 8001AB58 3C028009 */  lui        $v0, %hi(D_80090BF0)
    /* 1B75C 8001AB5C 24420BF0 */  addiu      $v0, $v0, %lo(D_80090BF0)
    /* 1B760 8001AB60 31F81000 */  andi       $t8, $t7, 0x1000
    /* 1B764 8001AB64 1700000B */  bnez       $t8, .L8001AB94
    /* 1B768 8001AB68 24447FFF */   addiu     $a0, $v0, 0x7FFF
    /* 1B76C 8001AB6C 24457FFF */  addiu      $a1, $v0, 0x7FFF
    /* 1B770 8001AB70 24467FFF */  addiu      $a2, $v0, 0x7FFF
    /* 1B774 8001AB74 90C65535 */  lbu        $a2, 0x5535($a2)
    /* 1B778 8001AB78 90A55534 */  lbu        $a1, 0x5534($a1)
    /* 1B77C 8001AB7C 90845533 */  lbu        $a0, 0x5533($a0)
    /* 1B780 8001AB80 0C0081EA */  jal        func_800207A8
    /* 1B784 8001AB84 240700FF */   addiu     $a3, $zero, 0xFF
    /* 1B788 8001AB88 8FA40018 */  lw         $a0, 0x18($sp)
    /* 1B78C 8001AB8C 0C006A94 */  jal        func_8001AA50
    /* 1B790 8001AB90 24050001 */   addiu     $a1, $zero, 0x1
  .L8001AB94:
    /* 1B794 8001AB94 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1B798 8001AB98 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1B79C 8001AB9C 03E00008 */  jr         $ra
    /* 1B7A0 8001ABA0 00000000 */   nop
