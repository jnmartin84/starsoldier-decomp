glabel func_80007D98
    /* 8998 80007D98 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 899C 80007D9C AFB2001C */  sw         $s2, 0x1C($sp)
    /* 89A0 80007DA0 00049400 */  sll        $s2, $a0, 16
    /* 89A4 80007DA4 AFB40024 */  sw         $s4, 0x24($sp)
    /* 89A8 80007DA8 24140054 */  addiu      $s4, $zero, 0x54
    /* 89AC 80007DAC 00127403 */  sra        $t6, $s2, 16
    /* 89B0 80007DB0 01D40019 */  multu      $t6, $s4
    /* 89B4 80007DB4 AFB50028 */  sw         $s5, 0x28($sp)
    /* 89B8 80007DB8 3C158009 */  lui        $s5, %hi(D_80088D6C)
    /* 89BC 80007DBC 26B58D6C */  addiu      $s5, $s5, %lo(D_80088D6C)
    /* 89C0 80007DC0 8EB80000 */  lw         $t8, 0x0($s5)
    /* 89C4 80007DC4 AFB10018 */  sw         $s1, 0x18($sp)
    /* 89C8 80007DC8 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 89CC 80007DCC AFB30020 */  sw         $s3, 0x20($sp)
    /* 89D0 80007DD0 AFB00014 */  sw         $s0, 0x14($sp)
    /* 89D4 80007DD4 AFA40030 */  sw         $a0, 0x30($sp)
    /* 89D8 80007DD8 00007812 */  mflo       $t7
    /* 89DC 80007DDC AFA50034 */  sw         $a1, 0x34($sp)
    /* 89E0 80007DE0 01F88821 */  addu       $s1, $t7, $t8
    /* 89E4 80007DE4 8630001A */  lh         $s0, 0x1A($s1)
    /* 89E8 80007DE8 30B300FF */  andi       $s3, $a1, 0xFF
    /* 89EC 80007DEC 01C09025 */  or         $s2, $t6, $zero
    /* 89F0 80007DF0 1A000011 */  blez       $s0, .L80007E38
    /* 89F4 80007DF4 2610FFFF */   addiu     $s0, $s0, -0x1
  .L80007DF8:
    /* 89F8 80007DF8 0010CC00 */  sll        $t9, $s0, 16
    /* 89FC 80007DFC 00198403 */  sra        $s0, $t9, 16
    /* 8A00 80007E00 00104840 */  sll        $t1, $s0, 1
    /* 8A04 80007E04 02295021 */  addu       $t2, $s1, $t1
    /* 8A08 80007E08 85440014 */  lh         $a0, 0x14($t2)
    /* 8A0C 80007E0C 8EAB0000 */  lw         $t3, 0x0($s5)
    /* 8A10 80007E10 00940019 */  multu      $a0, $s4
    /* 8A14 80007E14 00006012 */  mflo       $t4
    /* 8A18 80007E18 016C6821 */  addu       $t5, $t3, $t4
    /* 8A1C 80007E1C 85AE000A */  lh         $t6, 0xA($t5)
    /* 8A20 80007E20 164E0003 */  bne        $s2, $t6, .L80007E30
    /* 8A24 80007E24 00000000 */   nop
    /* 8A28 80007E28 0C0024E7 */  jal        func_8000939C
    /* 8A2C 80007E2C 326500FF */   andi      $a1, $s3, 0xFF
  .L80007E30:
    /* 8A30 80007E30 5E00FFF1 */  bgtzl      $s0, .L80007DF8
    /* 8A34 80007E34 2610FFFF */   addiu     $s0, $s0, -0x1
  .L80007E38:
    /* 8A38 80007E38 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 8A3C 80007E3C 8FB00014 */  lw         $s0, 0x14($sp)
    /* 8A40 80007E40 8FB10018 */  lw         $s1, 0x18($sp)
    /* 8A44 80007E44 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 8A48 80007E48 8FB30020 */  lw         $s3, 0x20($sp)
    /* 8A4C 80007E4C 8FB40024 */  lw         $s4, 0x24($sp)
    /* 8A50 80007E50 8FB50028 */  lw         $s5, 0x28($sp)
    /* 8A54 80007E54 03E00008 */  jr         $ra
    /* 8A58 80007E58 27BD0030 */   addiu     $sp, $sp, 0x30
