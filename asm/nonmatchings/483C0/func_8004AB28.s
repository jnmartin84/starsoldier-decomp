glabel func_8004AB28
    /* 4B728 8004AB28 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B72C 8004AB2C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B730 8004AB30 AFA40018 */  sw         $a0, 0x18($sp)
    /* 4B734 8004AB34 0C00902C */  jal        func_800240B0
    /* 4B738 8004AB38 2484009C */   addiu     $a0, $a0, 0x9C
    /* 4B73C 8004AB3C 0C0120BA */  jal        func_800482E8
    /* 4B740 8004AB40 8FA40018 */   lw        $a0, 0x18($sp)
    /* 4B744 8004AB44 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4B748 8004AB48 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4B74C 8004AB4C 00003025 */  or         $a2, $zero, $zero
    /* 4B750 8004AB50 0C009136 */  jal        func_800244D8
    /* 4B754 8004AB54 24840014 */   addiu     $a0, $a0, 0x14
    /* 4B758 8004AB58 24010001 */  addiu      $at, $zero, 0x1
    /* 4B75C 8004AB5C 14410003 */  bne        $v0, $at, .L8004AB6C
    /* 4B760 8004AB60 8FA40018 */   lw        $a0, 0x18($sp)
    /* 4B764 8004AB64 0C011418 */  jal        func_80045060
    /* 4B768 8004AB68 00002825 */   or        $a1, $zero, $zero
  .L8004AB6C:
    /* 4B76C 8004AB6C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B770 8004AB70 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B774 8004AB74 03E00008 */  jr         $ra
    /* 4B778 8004AB78 00000000 */   nop
