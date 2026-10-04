glabel func_80007F30
    /* 8B30 80007F30 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 8B34 80007F34 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 8B38 80007F38 00049400 */  sll        $s2, $a0, 16
    /* 8B3C 80007F3C AFB40024 */  sw         $s4, 0x24($sp)
    /* 8B40 80007F40 24140054 */  addiu      $s4, $zero, 0x54
    /* 8B44 80007F44 00127403 */  sra        $t6, $s2, 16
    /* 8B48 80007F48 01D40019 */  multu      $t6, $s4
    /* 8B4C 80007F4C AFB50028 */  sw         $s5, 0x28($sp)
    /* 8B50 80007F50 3C158009 */  lui        $s5, %hi(D_80088D6C)
    /* 8B54 80007F54 26B58D6C */  addiu      $s5, $s5, %lo(D_80088D6C)
    /* 8B58 80007F58 8EB90000 */  lw         $t9, 0x0($s5)
    /* 8B5C 80007F5C AFB10018 */  sw         $s1, 0x18($sp)
    /* 8B60 80007F60 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 8B64 80007F64 AFB30020 */  sw         $s3, 0x20($sp)
    /* 8B68 80007F68 AFB00014 */  sw         $s0, 0x14($sp)
    /* 8B6C 80007F6C AFA40030 */  sw         $a0, 0x30($sp)
    /* 8B70 80007F70 0000C012 */  mflo       $t8
    /* 8B74 80007F74 AFA50034 */  sw         $a1, 0x34($sp)
    /* 8B78 80007F78 03198821 */  addu       $s1, $t8, $t9
    /* 8B7C 80007F7C 8630001A */  lh         $s0, 0x1A($s1)
    /* 8B80 80007F80 00059E00 */  sll        $s3, $a1, 24
    /* 8B84 80007F84 00137E03 */  sra        $t7, $s3, 24
    /* 8B88 80007F88 01E09825 */  or         $s3, $t7, $zero
    /* 8B8C 80007F8C 1A000014 */  blez       $s0, .L80007FE0
    /* 8B90 80007F90 01C09025 */   or        $s2, $t6, $zero
    /* 8B94 80007F94 2610FFFF */  addiu      $s0, $s0, -0x1
  .L80007F98:
    /* 8B98 80007F98 00104400 */  sll        $t0, $s0, 16
    /* 8B9C 80007F9C 00088403 */  sra        $s0, $t0, 16
    /* 8BA0 80007FA0 00105040 */  sll        $t2, $s0, 1
    /* 8BA4 80007FA4 022A5821 */  addu       $t3, $s1, $t2
    /* 8BA8 80007FA8 85640014 */  lh         $a0, 0x14($t3)
    /* 8BAC 80007FAC 8EAC0000 */  lw         $t4, 0x0($s5)
    /* 8BB0 80007FB0 00132E00 */  sll        $a1, $s3, 24
    /* 8BB4 80007FB4 00940019 */  multu      $a0, $s4
    /* 8BB8 80007FB8 0005C603 */  sra        $t8, $a1, 24
    /* 8BBC 80007FBC 00006812 */  mflo       $t5
    /* 8BC0 80007FC0 018D7021 */  addu       $t6, $t4, $t5
    /* 8BC4 80007FC4 85CF000A */  lh         $t7, 0xA($t6)
    /* 8BC8 80007FC8 164F0003 */  bne        $s2, $t7, .L80007FD8
    /* 8BCC 80007FCC 00000000 */   nop
    /* 8BD0 80007FD0 0C00253C */  jal        func_800094F0
    /* 8BD4 80007FD4 03002825 */   or        $a1, $t8, $zero
  .L80007FD8:
    /* 8BD8 80007FD8 5E00FFEF */  bgtzl      $s0, .L80007F98
    /* 8BDC 80007FDC 2610FFFF */   addiu     $s0, $s0, -0x1
  .L80007FE0:
    /* 8BE0 80007FE0 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 8BE4 80007FE4 8FB00014 */  lw         $s0, 0x14($sp)
    /* 8BE8 80007FE8 8FB10018 */  lw         $s1, 0x18($sp)
    /* 8BEC 80007FEC 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 8BF0 80007FF0 8FB30020 */  lw         $s3, 0x20($sp)
    /* 8BF4 80007FF4 8FB40024 */  lw         $s4, 0x24($sp)
    /* 8BF8 80007FF8 8FB50028 */  lw         $s5, 0x28($sp)
    /* 8BFC 80007FFC 03E00008 */  jr         $ra
    /* 8C00 80008000 27BD0030 */   addiu     $sp, $sp, 0x30
