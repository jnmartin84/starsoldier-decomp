glabel func_80042F04
    /* 43B04 80042F04 3C04800A */  lui        $a0, %hi(D_800A367C)
    /* 43B08 80042F08 8C84367C */  lw         $a0, %lo(D_800A367C)($a0)
    /* 43B0C 80042F0C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 43B10 80042F10 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 43B14 80042F14 50800004 */  beql       $a0, $zero, .L80042F28
    /* 43B18 80042F18 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 43B1C 80042F1C 0C008B50 */  jal        func_80022D40
    /* 43B20 80042F20 00000000 */   nop
    /* 43B24 80042F24 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80042F28:
    /* 43B28 80042F28 3C01800A */  lui        $at, %hi(D_800A367C)
    /* 43B2C 80042F2C AC20367C */  sw         $zero, %lo(D_800A367C)($at)
    /* 43B30 80042F30 03E00008 */  jr         $ra
    /* 43B34 80042F34 27BD0018 */   addiu     $sp, $sp, 0x18
