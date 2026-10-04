glabel func_8004B850
    /* 4C450 8004B850 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4C454 8004B854 00803825 */  or         $a3, $a0, $zero
    /* 4C458 8004B858 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4C45C 8004B85C 3C040100 */  lui        $a0, (0x10054A4 >> 16)
    /* 4C460 8004B860 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C464 8004B864 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C468 8004B868 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C46C 8004B86C 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C470 8004B870 348454A4 */  ori        $a0, $a0, (0x10054A4 & 0xFFFF)
    /* 4C474 8004B874 0C008B3C */  jal        func_80022CF0
    /* 4C478 8004B878 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4C47C 8004B87C 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4C480 8004B880 44800000 */  mtc1       $zero, $fv0
    /* 4C484 8004B884 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C488 8004B888 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4C48C 8004B88C A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4C490 8004B890 E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4C494 8004B894 E4E00080 */  swc1       $fv0, 0x80($a3)
    /* 4C498 8004B898 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4C49C 8004B89C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4C4A0 8004B8A0 03E00008 */  jr         $ra
    /* 4C4A4 8004B8A4 00000000 */   nop
