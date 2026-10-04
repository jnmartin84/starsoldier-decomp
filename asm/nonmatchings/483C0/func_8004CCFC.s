glabel func_8004CCFC
    /* 4D8FC 8004CCFC 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 4D900 8004CD00 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 4D904 8004CD04 00808825 */  or         $s1, $a0, $zero
    /* 4D908 8004CD08 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4D90C 8004CD0C 3C040100 */  lui        $a0, (0x10054A4 >> 16)
    /* 4D910 8004CD10 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4D914 8004CD14 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4D918 8004CD18 AFB40028 */  sw         $s4, 0x28($sp)
    /* 4D91C 8004CD1C AFB30024 */  sw         $s3, 0x24($sp)
    /* 4D920 8004CD20 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4D924 8004CD24 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4D928 8004CD28 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4D92C 8004CD2C 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4D930 8004CD30 0C008B3C */  jal        func_80022CF0
    /* 4D934 8004CD34 348454A4 */   ori       $a0, $a0, (0x10054A4 & 0xFFFF)
    /* 4D938 8004CD38 44800000 */  mtc1       $zero, $fv0
    /* 4D93C 8004CD3C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4D940 8004CD40 3C148008 */  lui        $s4, %hi(D_8007C5E0)
    /* 4D944 8004CD44 3C12800B */  lui        $s2, %hi(D_800A9470)
    /* 4D948 8004CD48 AE22009C */  sw         $v0, 0x9C($s1)
    /* 4D94C 8004CD4C A62E00AC */  sh         $t6, 0xAC($s1)
    /* 4D950 8004CD50 26529470 */  addiu      $s2, $s2, %lo(D_800A9470)
    /* 4D954 8004CD54 2694C5E0 */  addiu      $s4, $s4, %lo(D_8007C5E0)
    /* 4D958 8004CD58 00008025 */  or         $s0, $zero, $zero
    /* 4D95C 8004CD5C 26330014 */  addiu      $s3, $s1, 0x14
    /* 4D960 8004CD60 E6200038 */  swc1       $fv0, 0x38($s1)
    /* 4D964 8004CD64 E6200080 */  swc1       $fv0, 0x80($s1)
    /* 4D968 8004CD68 02402025 */  or         $a0, $s2, $zero
  .L8004CD6C:
    /* 4D96C 8004CD6C 02802825 */  or         $a1, $s4, $zero
    /* 4D970 8004CD70 0C016E78 */  jal        memcpy
    /* 4D974 8004CD74 24060038 */   addiu     $a2, $zero, 0x38
    /* 4D978 8004CD78 822F008F */  lb         $t7, 0x8F($s1)
    /* 4D97C 8004CD7C 02602825 */  or         $a1, $s3, $zero
    /* 4D980 8004CD80 00003025 */  or         $a2, $zero, $zero
    /* 4D984 8004CD84 A24F002B */  sb         $t7, 0x2B($s2)
    /* 4D988 8004CD88 8E240004 */  lw         $a0, 0x4($s1)
    /* 4D98C 8004CD8C 0C011362 */  jal        func_80044D88
    /* 4D990 8004CD90 00003825 */   or        $a3, $zero, $zero
    /* 4D994 8004CD94 26100001 */  addiu      $s0, $s0, 0x1
    /* 4D998 8004CD98 0010C400 */  sll        $t8, $s0, 16
    /* 4D99C 8004CD9C 00188403 */  sra        $s0, $t8, 16
    /* 4D9A0 8004CDA0 2A01000E */  slti       $at, $s0, 0xE
    /* 4D9A4 8004CDA4 5420FFF1 */  bnel       $at, $zero, .L8004CD6C
    /* 4D9A8 8004CDA8 02402025 */   or        $a0, $s2, $zero
    /* 4D9AC 8004CDAC 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 4D9B0 8004CDB0 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4D9B4 8004CDB4 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4D9B8 8004CDB8 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4D9BC 8004CDBC 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4D9C0 8004CDC0 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4D9C4 8004CDC4 03E00008 */  jr         $ra
    /* 4D9C8 8004CDC8 27BD0030 */   addiu     $sp, $sp, 0x30
