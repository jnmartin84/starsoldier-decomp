glabel func_800095A0
    /* A1A0 800095A0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* A1A4 800095A4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* A1A8 800095A8 AFA40018 */  sw         $a0, 0x18($sp)
    /* A1AC 800095AC 00047600 */  sll        $t6, $a0, 24
    /* A1B0 800095B0 0C0007AC */  jal        func_80001EB0
    /* A1B4 800095B4 000E2603 */   sra       $a0, $t6, 24
    /* A1B8 800095B8 3C038009 */  lui        $v1, %hi(D_80088D5E)
    /* A1BC 800095BC 24638D5E */  addiu      $v1, $v1, %lo(D_80088D5E)
    /* A1C0 800095C0 A4620000 */  sh         $v0, 0x0($v1)
    /* A1C4 800095C4 84780000 */  lh         $t8, 0x0($v1)
    /* A1C8 800095C8 3C018009 */  lui        $at, %hi(D_80088D5C)
    /* A1CC 800095CC 0C00151D */  jal        func_80005474
    /* A1D0 800095D0 A4388D5C */   sh        $t8, %lo(D_80088D5C)($at)
    /* A1D4 800095D4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* A1D8 800095D8 44802000 */  mtc1       $zero, $ft0
    /* A1DC 800095DC 3C018009 */  lui        $at, %hi(D_80088D54)
    /* A1E0 800095E0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* A1E4 800095E4 03E00008 */  jr         $ra
    /* A1E8 800095E8 E4248D54 */   swc1      $ft0, %lo(D_80088D54)($at)
