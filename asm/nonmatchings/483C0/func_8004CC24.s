glabel func_8004CC24
    /* 4D824 8004CC24 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4D828 8004CC28 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4D82C 8004CC2C AFB10018 */  sw         $s1, 0x18($sp)
    /* 4D830 8004CC30 AFB00014 */  sw         $s0, 0x14($sp)
    /* 4D834 8004CC34 8482008A */  lh         $v0, 0x8A($a0)
    /* 4D838 8004CC38 00808025 */  or         $s0, $a0, $zero
    /* 4D83C 8004CC3C 04410003 */  bgez       $v0, .L8004CC4C
    /* 4D840 8004CC40 00401825 */   or        $v1, $v0, $zero
    /* 4D844 8004CC44 10000001 */  b          .L8004CC4C
    /* 4D848 8004CC48 00021823 */   negu      $v1, $v0
  .L8004CC4C:
    /* 4D84C 8004CC4C 92040094 */  lbu        $a0, 0x94($s0)
    /* 4D850 8004CC50 92050095 */  lbu        $a1, 0x95($s0)
    /* 4D854 8004CC54 92060096 */  lbu        $a2, 0x96($s0)
    /* 4D858 8004CC58 0C0081EA */  jal        func_800207A8
    /* 4D85C 8004CC5C 306700FF */   andi      $a3, $v1, 0xFF
    /* 4D860 8004CC60 27B10028 */  addiu      $s1, $sp, 0x28
    /* 4D864 8004CC64 0C0157F8 */  jal        func_80055FE0
    /* 4D868 8004CC68 02202025 */   or        $a0, $s1, $zero
    /* 4D86C 8004CC6C 02202025 */  or         $a0, $s1, $zero
    /* 4D870 8004CC70 8E050014 */  lw         $a1, 0x14($s0)
    /* 4D874 8004CC74 8E060018 */  lw         $a2, 0x18($s0)
    /* 4D878 8004CC78 0C008958 */  jal        func_80022560
    /* 4D87C 8004CC7C 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4D880 8004CC80 02202025 */  or         $a0, $s1, $zero
    /* 4D884 8004CC84 0C008A31 */  jal        func_800228C4
    /* 4D888 8004CC88 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4D88C 8004CC8C 02202025 */  or         $a0, $s1, $zero
    /* 4D890 8004CC90 0C0089F4 */  jal        func_800227D0
    /* 4D894 8004CC94 8E050048 */   lw        $a1, 0x48($s0)
    /* 4D898 8004CC98 3C018008 */  lui        $at, %hi(D_80084F38)
    /* 4D89C 8004CC9C C4264F38 */  lwc1       $ft1, %lo(D_80084F38)($at)
    /* 4D8A0 8004CCA0 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4D8A4 8004CCA4 02202025 */  or         $a0, $s1, $zero
    /* 4D8A8 8004CCA8 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4D8AC 8004CCAC 44050000 */  mfc1       $a1, $fv0
    /* 4D8B0 8004CCB0 44060000 */  mfc1       $a2, $fv0
    /* 4D8B4 8004CCB4 44070000 */  mfc1       $a3, $fv0
    /* 4D8B8 8004CCB8 0C00898C */  jal        func_80022630
    /* 4D8BC 8004CCBC 00000000 */   nop
    /* 4D8C0 8004CCC0 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4D8C4 8004CCC4 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4D8C8 8004CCC8 3401E060 */  ori        $at, $zero, 0xE060
    /* 4D8CC 8004CCCC 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4D8D0 8004CCD0 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4D8D4 8004CCD4 02202025 */  or         $a0, $s1, $zero
    /* 4D8D8 8004CCD8 0C01580C */  jal        func_80056030
    /* 4D8DC 8004CCDC 00A12821 */   addu      $a1, $a1, $at
    /* 4D8E0 8004CCE0 0C008D66 */  jal        func_80023598
    /* 4D8E4 8004CCE4 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4D8E8 8004CCE8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4D8EC 8004CCEC 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4D8F0 8004CCF0 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4D8F4 8004CCF4 03E00008 */  jr         $ra
    /* 4D8F8 8004CCF8 27BD0068 */   addiu     $sp, $sp, 0x68
