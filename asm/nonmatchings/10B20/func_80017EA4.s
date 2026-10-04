glabel func_80017EA4
    /* 18AA4 80017EA4 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 18AA8 80017EA8 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 18AAC 80017EAC 3C04007B */  lui        $a0, %hi(D_7B5A30)
    /* 18AB0 80017EB0 3C05007C */  lui        $a1, %hi(D_7BC030)
    /* 18AB4 80017EB4 AFB30020 */  sw         $s3, 0x20($sp)
    /* 18AB8 80017EB8 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 18ABC 80017EBC AFB10018 */  sw         $s1, 0x18($sp)
    /* 18AC0 80017EC0 AFB00014 */  sw         $s0, 0x14($sp)
    /* 18AC4 80017EC4 24A5C030 */  addiu      $a1, $a1, %lo(D_7BC030)
    /* 18AC8 80017EC8 0C014E41 */  jal        func_80053904
    /* 18ACC 80017ECC 24845A30 */   addiu     $a0, $a0, %lo(D_7B5A30)
    /* 18AD0 80017ED0 3C138009 */  lui        $s3, %hi(D_80089CC0)
    /* 18AD4 80017ED4 26739CC0 */  addiu      $s3, $s3, %lo(D_80089CC0)
    /* 18AD8 80017ED8 3C04007C */  lui        $a0, %hi(D_7BC030)
    /* 18ADC 80017EDC 3C05007C */  lui        $a1, %hi(D_7BDDE0)
    /* 18AE0 80017EE0 AE620000 */  sw         $v0, 0x0($s3)
    /* 18AE4 80017EE4 24A5DDE0 */  addiu      $a1, $a1, %lo(D_7BDDE0)
    /* 18AE8 80017EE8 0C014E41 */  jal        func_80053904
    /* 18AEC 80017EEC 2484C030 */   addiu     $a0, $a0, %lo(D_7BC030)
    /* 18AF0 80017EF0 AE620004 */  sw         $v0, 0x4($s3)
    /* 18AF4 80017EF4 3C038009 */  lui        $v1, %hi(D_80089CEC)
    /* 18AF8 80017EF8 24639CEC */  addiu      $v1, $v1, %lo(D_80089CEC)
    /* 18AFC 80017EFC 2402FFFF */  addiu      $v0, $zero, -0x1
    /* 18B00 80017F00 00008025 */  or         $s0, $zero, $zero
  .L80017F04:
    /* 18B04 80017F04 26100001 */  addiu      $s0, $s0, 0x1
    /* 18B08 80017F08 00107400 */  sll        $t6, $s0, 16
    /* 18B0C 80017F0C 000E8403 */  sra        $s0, $t6, 16
    /* 18B10 80017F10 2A010060 */  slti       $at, $s0, 0x60
    /* 18B14 80017F14 24630044 */  addiu      $v1, $v1, 0x44
    /* 18B18 80017F18 A062FFF8 */  sb         $v0, -0x8($v1)
    /* 18B1C 80017F1C A060FFFC */  sb         $zero, -0x4($v1)
    /* 18B20 80017F20 1420FFF8 */  bnez       $at, .L80017F04
    /* 18B24 80017F24 AC60FFBC */   sw        $zero, -0x44($v1)
    /* 18B28 80017F28 3C128009 */  lui        $s2, %hi(D_8008C3F0)
    /* 18B2C 80017F2C 3C118007 */  lui        $s1, %hi(D_8006F750)
    /* 18B30 80017F30 2631F750 */  addiu      $s1, $s1, %lo(D_8006F750)
    /* 18B34 80017F34 2652C3F0 */  addiu      $s2, $s2, %lo(D_8008C3F0)
    /* 18B38 80017F38 00008025 */  or         $s0, $zero, $zero
    /* 18B3C 80017F3C 0010C100 */  sll        $t8, $s0, 4
  .L80017F40:
    /* 18B40 80017F40 02582021 */  addu       $a0, $s2, $t8
    /* 18B44 80017F44 02202825 */  or         $a1, $s1, $zero
    /* 18B48 80017F48 0C016E78 */  jal        memcpy
    /* 18B4C 80017F4C 24060040 */   addiu     $a2, $zero, 0x40
    /* 18B50 80017F50 26100004 */  addiu      $s0, $s0, 0x4
    /* 18B54 80017F54 0010CC00 */  sll        $t9, $s0, 16
    /* 18B58 80017F58 00198403 */  sra        $s0, $t9, 16
    /* 18B5C 80017F5C 2A010480 */  slti       $at, $s0, 0x480
    /* 18B60 80017F60 5420FFF7 */  bnel       $at, $zero, .L80017F40
    /* 18B64 80017F64 0010C100 */   sll       $t8, $s0, 4
    /* 18B68 80017F68 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 18B6C 80017F6C 44812000 */  mtc1       $at, $ft0
    /* 18B70 80017F70 44803000 */  mtc1       $zero, $ft1
    /* 18B74 80017F74 AE600010 */  sw         $zero, 0x10($s3)
    /* 18B78 80017F78 A2600014 */  sb         $zero, 0x14($s3)
    /* 18B7C 80017F7C A2600015 */  sb         $zero, 0x15($s3)
    /* 18B80 80017F80 A2600016 */  sb         $zero, 0x16($s3)
    /* 18B84 80017F84 A6600028 */  sh         $zero, 0x28($s3)
    /* 18B88 80017F88 24043600 */  addiu      $a0, $zero, 0x3600
    /* 18B8C 80017F8C E6640020 */  swc1       $ft0, 0x20($s3)
    /* 18B90 80017F90 0C00FB2D */  jal        func_8003ECB4
    /* 18B94 80017F94 E6660024 */   swc1      $ft1, 0x24($s3)
    /* 18B98 80017F98 AE620018 */  sw         $v0, 0x18($s3)
    /* 18B9C 80017F9C 00008025 */  or         $s0, $zero, $zero
    /* 18BA0 80017FA0 8E6A0018 */  lw         $t2, 0x18($s3)
  .L80017FA4:
    /* 18BA4 80017FA4 00104900 */  sll        $t1, $s0, 4
    /* 18BA8 80017FA8 02202825 */  or         $a1, $s1, $zero
    /* 18BAC 80017FAC 24060040 */  addiu      $a2, $zero, 0x40
    /* 18BB0 80017FB0 0C016E78 */  jal        memcpy
    /* 18BB4 80017FB4 012A2021 */   addu      $a0, $t1, $t2
    /* 18BB8 80017FB8 26100004 */  addiu      $s0, $s0, 0x4
    /* 18BBC 80017FBC 00105C00 */  sll        $t3, $s0, 16
    /* 18BC0 80017FC0 000B8403 */  sra        $s0, $t3, 16
    /* 18BC4 80017FC4 2A010360 */  slti       $at, $s0, 0x360
    /* 18BC8 80017FC8 5420FFF6 */  bnel       $at, $zero, .L80017FA4
    /* 18BCC 80017FCC 8E6A0018 */   lw        $t2, 0x18($s3)
    /* 18BD0 80017FD0 0C00FB2D */  jal        func_8003ECB4
    /* 18BD4 80017FD4 24044800 */   addiu     $a0, $zero, 0x4800
    /* 18BD8 80017FD8 8E710004 */  lw         $s1, 0x4($s3)
    /* 18BDC 80017FDC AE62000C */  sw         $v0, 0xC($s3)
    /* 18BE0 80017FE0 00409025 */  or         $s2, $v0, $zero
    /* 18BE4 80017FE4 00008025 */  or         $s0, $zero, $zero
    /* 18BE8 80017FE8 26310240 */  addiu      $s1, $s1, 0x240
  .L80017FEC:
    /* 18BEC 80017FEC 02402025 */  or         $a0, $s2, $zero
    /* 18BF0 80017FF0 02202825 */  or         $a1, $s1, $zero
    /* 18BF4 80017FF4 0C016E78 */  jal        memcpy
    /* 18BF8 80017FF8 24060040 */   addiu     $a2, $zero, 0x40
    /* 18BFC 80017FFC 26100004 */  addiu      $s0, $s0, 0x4
    /* 18C00 80018000 00106C00 */  sll        $t5, $s0, 16
    /* 18C04 80018004 000D8403 */  sra        $s0, $t5, 16
    /* 18C08 80018008 2A010480 */  slti       $at, $s0, 0x480
    /* 18C0C 8001800C 26310040 */  addiu      $s1, $s1, 0x40
    /* 18C10 80018010 1420FFF6 */  bnez       $at, .L80017FEC
    /* 18C14 80018014 26520040 */   addiu     $s2, $s2, 0x40
    /* 18C18 80018018 0C003FC8 */  jal        func_8000FF20
    /* 18C1C 8001801C 00000000 */   nop
    /* 18C20 80018020 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 18C24 80018024 8FB00014 */  lw         $s0, 0x14($sp)
    /* 18C28 80018028 8FB10018 */  lw         $s1, 0x18($sp)
    /* 18C2C 8001802C 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 18C30 80018030 8FB30020 */  lw         $s3, 0x20($sp)
    /* 18C34 80018034 03E00008 */  jr         $ra
    /* 18C38 80018038 27BD0028 */   addiu     $sp, $sp, 0x28
