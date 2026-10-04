glabel func_80052EAC
    /* 53AAC 80052EAC 27BDFFC8 */  addiu      $sp, $sp, -0x38
    /* 53AB0 80052EB0 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 53AB4 80052EB4 AFB40028 */  sw         $s4, 0x28($sp)
    /* 53AB8 80052EB8 AFB30024 */  sw         $s3, 0x24($sp)
    /* 53ABC 80052EBC AFB20020 */  sw         $s2, 0x20($sp)
    /* 53AC0 80052EC0 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 53AC4 80052EC4 AFB00018 */  sw         $s0, 0x18($sp)
    /* 53AC8 80052EC8 0C014EEA */  jal        func_80053BA8
    /* 53ACC 80052ECC AFA40038 */   sw        $a0, 0x38($sp)
    /* 53AD0 80052ED0 0C007118 */  jal        func_8001C460
    /* 53AD4 80052ED4 00000000 */   nop
    /* 53AD8 80052ED8 0C007C28 */  jal        func_8001F0A0
    /* 53ADC 80052EDC 00000000 */   nop
    /* 53AE0 80052EE0 0C0086AB */  jal        func_80021AAC
    /* 53AE4 80052EE4 00000000 */   nop
    /* 53AE8 80052EE8 0C000763 */  jal        func_80001D8C
    /* 53AEC 80052EEC 00000000 */   nop
    /* 53AF0 80052EF0 0C00375A */  jal        func_8000DD68
    /* 53AF4 80052EF4 00000000 */   nop
    /* 53AF8 80052EF8 0C015565 */  jal        func_80055594
    /* 53AFC 80052EFC 00000000 */   nop
    /* 53B00 80052F00 3C13800B */  lui        $s3, %hi(D_800A9B20)
    /* 53B04 80052F04 3C118008 */  lui        $s1, %hi(D_8007FFD4)
    /* 53B08 80052F08 3C10800B */  lui        $s0, %hi(D_800A9A20)
    /* 53B0C 80052F0C 26109A20 */  addiu      $s0, $s0, %lo(D_800A9A20)
    /* 53B10 80052F10 2631FFD4 */  addiu      $s1, $s1, %lo(D_8007FFD4)
    /* 53B14 80052F14 26739B20 */  addiu      $s3, $s3, %lo(D_800A9B20)
    /* 53B18 80052F18 27B40034 */  addiu      $s4, $sp, 0x34
    /* 53B1C 80052F1C 24120001 */  addiu      $s2, $zero, 0x1
  jlabel L80052F20
    /* 53B20 80052F20 02602025 */  or         $a0, $s3, $zero
  .L80052F24:
    /* 53B24 80052F24 02802825 */  or         $a1, $s4, $zero
    /* 53B28 80052F28 0C016BCC */  jal        osRecvMesg
    /* 53B2C 80052F2C 24060001 */   addiu     $a2, $zero, 0x1
    /* 53B30 80052F30 8FAE0034 */  lw         $t6, 0x34($sp)
    /* 53B34 80052F34 2DC10006 */  sltiu      $at, $t6, 0x6
    /* 53B38 80052F38 5020FFFA */  beql       $at, $zero, .L80052F24
    /* 53B3C 80052F3C 02602025 */   or        $a0, $s3, $zero
    /* 53B40 80052F40 000E7080 */  sll        $t6, $t6, 2
    /* 53B44 80052F44 3C018008 */  lui        $at, %hi(jtbl_80086080)
    /* 53B48 80052F48 002E0821 */  addu       $at, $at, $t6
    /* 53B4C 80052F4C 8C2E6080 */  lw         $t6, %lo(jtbl_80086080)($at)
    /* 53B50 80052F50 01C00008 */  jr         $t6
    /* 53B54 80052F54 00000000 */   nop
  jlabel L80052F58
    /* 53B58 80052F58 0C0173E0 */  jal        osGetTime
    /* 53B5C 80052F5C 00000000 */   nop
    /* 53B60 80052F60 8E0F025C */  lw         $t7, 0x25C($s0)
    /* 53B64 80052F64 AE020250 */  sw         $v0, 0x250($s0)
    /* 53B68 80052F68 AE030254 */  sw         $v1, 0x254($s0)
    /* 53B6C 80052F6C 25F80001 */  addiu      $t8, $t7, 0x1
    /* 53B70 80052F70 0C014AF6 */  jal        func_80052BD8
    /* 53B74 80052F74 AE18025C */   sw        $t8, 0x25C($s0)
    /* 53B78 80052F78 92190267 */  lbu        $t9, 0x267($s0)
    /* 53B7C 80052F7C 5720FFE9 */  bnel       $t9, $zero, .L80052F24
    /* 53B80 80052F80 02602025 */   or        $a0, $s3, $zero
    /* 53B84 80052F84 92080268 */  lbu        $t0, 0x268($s0)
    /* 53B88 80052F88 5100FFE6 */  beql       $t0, $zero, .L80052F24
    /* 53B8C 80052F8C 02602025 */   or        $a0, $s3, $zero
    /* 53B90 80052F90 8E240000 */  lw         $a0, 0x0($s1)
    /* 53B94 80052F94 5080FFE3 */  beql       $a0, $zero, .L80052F24
    /* 53B98 80052F98 02602025 */   or        $a0, $s3, $zero
    /* 53B9C 80052F9C 8E09025C */  lw         $t1, 0x25C($s0)
    /* 53BA0 80052FA0 312A0003 */  andi       $t2, $t1, 0x3
    /* 53BA4 80052FA4 5540FFDF */  bnel       $t2, $zero, .L80052F24
    /* 53BA8 80052FA8 02602025 */   or        $a0, $s3, $zero
    /* 53BAC 80052FAC 0C0155E0 */  jal        func_80055780
    /* 53BB0 80052FB0 00000000 */   nop
    /* 53BB4 80052FB4 1000FFDB */  b          .L80052F24
    /* 53BB8 80052FB8 02602025 */   or        $a0, $s3, $zero
  jlabel L80052FBC
    /* 53BBC 80052FBC 0C014B6E */  jal        func_80052DB8
    /* 53BC0 80052FC0 00000000 */   nop
    /* 53BC4 80052FC4 1000FFD7 */  b          .L80052F24
    /* 53BC8 80052FC8 02602025 */   or        $a0, $s3, $zero
  jlabel L80052FCC
    /* 53BCC 80052FCC 0C014B99 */  jal        func_80052E64
    /* 53BD0 80052FD0 00000000 */   nop
    /* 53BD4 80052FD4 1000FFD3 */  b          .L80052F24
    /* 53BD8 80052FD8 02602025 */   or        $a0, $s3, $zero
  jlabel L80052FDC
    /* 53BDC 80052FDC 1000FFD0 */  b          L80052F20
    /* 53BE0 80052FE0 A2120267 */   sb        $s2, 0x267($s0)
  jlabel L80052FE4
    /* 53BE4 80052FE4 0C017734 */  jal        __osGetCurrFaultedThread
    /* 53BE8 80052FE8 A2120268 */   sb        $s2, 0x268($s0)
    /* 53BEC 80052FEC 1000FFCC */  b          L80052F20
    /* 53BF0 80052FF0 AE220000 */   sw        $v0, 0x0($s1)
    /* 53BF4 80052FF4 00000000 */  nop
    /* 53BF8 80052FF8 00000000 */  nop
    /* 53BFC 80052FFC 00000000 */  nop
    /* 53C00 80053000 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 53C04 80053004 8FB00018 */  lw         $s0, 0x18($sp)
    /* 53C08 80053008 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 53C0C 8005300C 8FB20020 */  lw         $s2, 0x20($sp)
    /* 53C10 80053010 8FB30024 */  lw         $s3, 0x24($sp)
    /* 53C14 80053014 8FB40028 */  lw         $s4, 0x28($sp)
    /* 53C18 80053018 03E00008 */  jr         $ra
    /* 53C1C 8005301C 27BD0038 */   addiu     $sp, $sp, 0x38
