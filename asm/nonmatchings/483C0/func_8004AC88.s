glabel func_8004AC88
    /* 4B888 8004AC88 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B88C 8004AC8C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B890 8004AC90 AFA40018 */  sw         $a0, 0x18($sp)
    /* 4B894 8004AC94 0C00902C */  jal        func_800240B0
    /* 4B898 8004AC98 2484009C */   addiu     $a0, $a0, 0x9C
    /* 4B89C 8004AC9C 0C0120BA */  jal        func_800482E8
    /* 4B8A0 8004ACA0 8FA40018 */   lw        $a0, 0x18($sp)
    /* 4B8A4 8004ACA4 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4B8A8 8004ACA8 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4B8AC 8004ACAC 00003025 */  or         $a2, $zero, $zero
    /* 4B8B0 8004ACB0 0C009136 */  jal        func_800244D8
    /* 4B8B4 8004ACB4 24840014 */   addiu     $a0, $a0, 0x14
    /* 4B8B8 8004ACB8 24010001 */  addiu      $at, $zero, 0x1
    /* 4B8BC 8004ACBC 14410003 */  bne        $v0, $at, .L8004ACCC
    /* 4B8C0 8004ACC0 8FA40018 */   lw        $a0, 0x18($sp)
    /* 4B8C4 8004ACC4 0C011418 */  jal        func_80045060
    /* 4B8C8 8004ACC8 00002825 */   or        $a1, $zero, $zero
  .L8004ACCC:
    /* 4B8CC 8004ACCC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B8D0 8004ACD0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B8D4 8004ACD4 03E00008 */  jr         $ra
    /* 4B8D8 8004ACD8 00000000 */   nop
