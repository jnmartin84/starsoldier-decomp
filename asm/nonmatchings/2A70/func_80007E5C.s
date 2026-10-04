glabel func_80007E5C
    /* 8A5C 80007E5C 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 8A60 80007E60 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 8A64 80007E64 00049400 */  sll        $s2, $a0, 16
    /* 8A68 80007E68 AFB40024 */  sw         $s4, 0x24($sp)
    /* 8A6C 80007E6C 24140054 */  addiu      $s4, $zero, 0x54
    /* 8A70 80007E70 00127403 */  sra        $t6, $s2, 16
    /* 8A74 80007E74 01D40019 */  multu      $t6, $s4
    /* 8A78 80007E78 AFB50028 */  sw         $s5, 0x28($sp)
    /* 8A7C 80007E7C 3C158009 */  lui        $s5, %hi(D_80088D6C)
    /* 8A80 80007E80 26B58D6C */  addiu      $s5, $s5, %lo(D_80088D6C)
    /* 8A84 80007E84 8EB90000 */  lw         $t9, 0x0($s5)
    /* 8A88 80007E88 AFB10018 */  sw         $s1, 0x18($sp)
    /* 8A8C 80007E8C AFBF002C */  sw         $ra, 0x2C($sp)
    /* 8A90 80007E90 AFB30020 */  sw         $s3, 0x20($sp)
    /* 8A94 80007E94 AFB00014 */  sw         $s0, 0x14($sp)
    /* 8A98 80007E98 AFA40030 */  sw         $a0, 0x30($sp)
    /* 8A9C 80007E9C 0000C012 */  mflo       $t8
    /* 8AA0 80007EA0 AFA50034 */  sw         $a1, 0x34($sp)
    /* 8AA4 80007EA4 03198821 */  addu       $s1, $t8, $t9
    /* 8AA8 80007EA8 8630001A */  lh         $s0, 0x1A($s1)
    /* 8AAC 80007EAC 00059C00 */  sll        $s3, $a1, 16
    /* 8AB0 80007EB0 00137C03 */  sra        $t7, $s3, 16
    /* 8AB4 80007EB4 01E09825 */  or         $s3, $t7, $zero
    /* 8AB8 80007EB8 1A000014 */  blez       $s0, .L80007F0C
    /* 8ABC 80007EBC 01C09025 */   or        $s2, $t6, $zero
    /* 8AC0 80007EC0 2610FFFF */  addiu      $s0, $s0, -0x1
  .L80007EC4:
    /* 8AC4 80007EC4 00104400 */  sll        $t0, $s0, 16
    /* 8AC8 80007EC8 00088403 */  sra        $s0, $t0, 16
    /* 8ACC 80007ECC 00105040 */  sll        $t2, $s0, 1
    /* 8AD0 80007ED0 022A5821 */  addu       $t3, $s1, $t2
    /* 8AD4 80007ED4 85640014 */  lh         $a0, 0x14($t3)
    /* 8AD8 80007ED8 8EAC0000 */  lw         $t4, 0x0($s5)
    /* 8ADC 80007EDC 00132C00 */  sll        $a1, $s3, 16
    /* 8AE0 80007EE0 00940019 */  multu      $a0, $s4
    /* 8AE4 80007EE4 0005C403 */  sra        $t8, $a1, 16
    /* 8AE8 80007EE8 00006812 */  mflo       $t5
    /* 8AEC 80007EEC 018D7021 */  addu       $t6, $t4, $t5
    /* 8AF0 80007EF0 85CF000A */  lh         $t7, 0xA($t6)
    /* 8AF4 80007EF4 164F0003 */  bne        $s2, $t7, .L80007F04
    /* 8AF8 80007EF8 00000000 */   nop
    /* 8AFC 80007EFC 0C002511 */  jal        func_80009444
    /* 8B00 80007F00 03002825 */   or        $a1, $t8, $zero
  .L80007F04:
    /* 8B04 80007F04 5E00FFEF */  bgtzl      $s0, .L80007EC4
    /* 8B08 80007F08 2610FFFF */   addiu     $s0, $s0, -0x1
  .L80007F0C:
    /* 8B0C 80007F0C 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 8B10 80007F10 8FB00014 */  lw         $s0, 0x14($sp)
    /* 8B14 80007F14 8FB10018 */  lw         $s1, 0x18($sp)
    /* 8B18 80007F18 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 8B1C 80007F1C 8FB30020 */  lw         $s3, 0x20($sp)
    /* 8B20 80007F20 8FB40024 */  lw         $s4, 0x24($sp)
    /* 8B24 80007F24 8FB50028 */  lw         $s5, 0x28($sp)
    /* 8B28 80007F28 03E00008 */  jr         $ra
    /* 8B2C 80007F2C 27BD0030 */   addiu     $sp, $sp, 0x30
