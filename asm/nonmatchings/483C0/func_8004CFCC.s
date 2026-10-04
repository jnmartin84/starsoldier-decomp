glabel func_8004CFCC
    /* 4DBCC 8004CFCC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4DBD0 8004CFD0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4DBD4 8004CFD4 0C0121B8 */  jal        func_800486E0
    /* 4DBD8 8004CFD8 AFA40018 */   sw        $a0, 0x18($sp)
    /* 4DBDC 8004CFDC 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4DBE0 8004CFE0 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4DBE4 8004CFE4 44812000 */  mtc1       $at, $ft0
    /* 4DBE8 8004CFE8 C4860068 */  lwc1       $ft1, 0x68($a0)
    /* 4DBEC 8004CFEC 46062203 */  div.s      $ft2, $ft0, $ft1
    /* 4DBF0 8004CFF0 4600428D */  trunc.w.s  $ft3, $ft2
    /* 4DBF4 8004CFF4 440F5000 */  mfc1       $t7, $ft3
    /* 4DBF8 8004CFF8 00000000 */  nop
    /* 4DBFC 8004CFFC A48F008C */  sh         $t7, 0x8C($a0)
    /* 4DC00 8004D000 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4DC04 8004D004 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4DC08 8004D008 03E00008 */  jr         $ra
    /* 4DC0C 8004D00C 00000000 */   nop
