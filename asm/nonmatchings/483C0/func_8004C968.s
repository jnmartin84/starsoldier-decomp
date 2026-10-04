glabel func_8004C968
    /* 4D568 8004C968 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4D56C 8004C96C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4D570 8004C970 AFA40018 */  sw         $a0, 0x18($sp)
    /* 4D574 8004C974 24040001 */  addiu      $a0, $zero, 0x1
    /* 4D578 8004C978 0C0101BA */  jal        func_800406E8
    /* 4D57C 8004C97C 240500B4 */   addiu     $a1, $zero, 0xB4
    /* 4D580 8004C980 44822000 */  mtc1       $v0, $ft0
    /* 4D584 8004C984 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4D588 8004C988 46802020 */  cvt.s.w    $fv0, $ft0
    /* 4D58C 8004C98C 46000180 */  add.s      $ft1, $fv0, $fv0
    /* 4D590 8004C990 0C0121B8 */  jal        func_800486E0
    /* 4D594 8004C994 E486004C */   swc1      $ft1, 0x4C($a0)
    /* 4D598 8004C998 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4D59C 8004C99C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4D5A0 8004C9A0 03E00008 */  jr         $ra
    /* 4D5A4 8004C9A4 00000000 */   nop
