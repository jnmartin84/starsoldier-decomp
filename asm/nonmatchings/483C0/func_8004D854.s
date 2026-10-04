glabel func_8004D854
    /* 4E454 8004D854 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4E458 8004D858 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4E45C 8004D85C 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4E460 8004D860 00803025 */  or         $a2, $a0, $zero
    /* 4E464 8004D864 24040001 */  addiu      $a0, $zero, 0x1
    /* 4E468 8004D868 000E7B00 */  sll        $t7, $t6, 12
    /* 4E46C 8004D86C 05E00008 */  bltz       $t7, .L8004D890
    /* 4E470 8004D870 240500B4 */   addiu     $a1, $zero, 0xB4
    /* 4E474 8004D874 0C0101BA */  jal        func_800406E8
    /* 4E478 8004D878 AFA60018 */   sw        $a2, 0x18($sp)
    /* 4E47C 8004D87C 44822000 */  mtc1       $v0, $ft0
    /* 4E480 8004D880 8FA60018 */  lw         $a2, 0x18($sp)
    /* 4E484 8004D884 46802020 */  cvt.s.w    $fv0, $ft0
    /* 4E488 8004D888 46000180 */  add.s      $ft1, $fv0, $fv0
    /* 4E48C 8004D88C E4C6004C */  swc1       $ft1, 0x4C($a2)
  .L8004D890:
    /* 4E490 8004D890 0C0121B8 */  jal        func_800486E0
    /* 4E494 8004D894 00C02025 */   or        $a0, $a2, $zero
    /* 4E498 8004D898 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4E49C 8004D89C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4E4A0 8004D8A0 03E00008 */  jr         $ra
    /* 4E4A4 8004D8A4 00000000 */   nop
