glabel alSynStartVoiceParams
    /* 56AD0 80055ED0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 56AD4 80055ED4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 56AD8 80055ED8 AFA50024 */  sw         $a1, 0x24($sp)
    /* 56ADC 80055EDC AFA60028 */  sw         $a2, 0x28($sp)
    /* 56AE0 80055EE0 AFA7002C */  sw         $a3, 0x2C($sp)
    /* 56AE4 80055EE4 8CAE0008 */  lw         $t6, 0x8($a1)
    /* 56AE8 80055EE8 51C00039 */  beql       $t6, $zero, .L80055FD0
    /* 56AEC 80055EEC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 56AF0 80055EF0 AFA40020 */  sw         $a0, 0x20($sp)
    /* 56AF4 80055EF4 0C016CB0 */  jal        __allocParam
    /* 56AF8 80055EF8 AFA50024 */   sw        $a1, 0x24($sp)
    /* 56AFC 80055EFC 8FA40020 */  lw         $a0, 0x20($sp)
    /* 56B00 80055F00 8FA70024 */  lw         $a3, 0x24($sp)
    /* 56B04 80055F04 10400031 */  beqz       $v0, .L80055FCC
    /* 56B08 80055F08 00403025 */   or        $a2, $v0, $zero
    /* 56B0C 80055F0C 93A8003B */  lbu        $t0, 0x3B($sp)
    /* 56B10 80055F10 00087E00 */  sll        $t7, $t0, 24
    /* 56B14 80055F14 000FC603 */  sra        $t8, $t7, 24
    /* 56B18 80055F18 07010004 */  bgez       $t8, .L80055F2C
    /* 56B1C 80055F1C 01001825 */   or        $v1, $t0, $zero
    /* 56B20 80055F20 00034023 */  negu       $t0, $v1
    /* 56B24 80055F24 311900FF */  andi       $t9, $t0, 0xFF
    /* 56B28 80055F28 03204025 */  or         $t0, $t9, $zero
  .L80055F2C:
    /* 56B2C 80055F2C 8CEA0008 */  lw         $t2, 0x8($a3)
    /* 56B30 80055F30 8C89001C */  lw         $t1, 0x1C($a0)
    /* 56B34 80055F34 240D000D */  addiu      $t5, $zero, 0xD
    /* 56B38 80055F38 8D4B00D8 */  lw         $t3, 0xD8($t2)
    /* 56B3C 80055F3C AC400000 */  sw         $zero, 0x0($v0)
    /* 56B40 80055F40 A44D0008 */  sh         $t5, 0x8($v0)
    /* 56B44 80055F44 012B6021 */  addu       $t4, $t1, $t3
    /* 56B48 80055F48 AC4C0004 */  sw         $t4, 0x4($v0)
    /* 56B4C 80055F4C 84EE001A */  lh         $t6, 0x1A($a3)
    /* 56B50 80055F50 3C0F8009 */  lui        $t7, %hi(D_800888E8)
    /* 56B54 80055F54 24190040 */  addiu      $t9, $zero, 0x40
    /* 56B58 80055F58 A44E000A */  sh         $t6, 0xA($v0)
    /* 56B5C 80055F5C 91EF88E8 */  lbu        $t7, %lo(D_800888E8)($t7)
    /* 56B60 80055F60 93AA0037 */  lbu        $t2, 0x37($sp)
    /* 56B64 80055F64 31F80001 */  andi       $t8, $t7, 0x1
    /* 56B68 80055F68 53000004 */  beql       $t8, $zero, .L80055F7C
    /* 56B6C 80055F6C A04A0012 */   sb        $t2, 0x12($v0)
    /* 56B70 80055F70 10000002 */  b          .L80055F7C
    /* 56B74 80055F74 A0590012 */   sb        $t9, 0x12($v0)
    /* 56B78 80055F78 A04A0012 */  sb         $t2, 0x12($v0)
  .L80055F7C:
    /* 56B7C 80055F7C 87A90032 */  lh         $t1, 0x32($sp)
    /* 56B80 80055F80 A0C80013 */  sb         $t0, 0x13($a2)
    /* 56B84 80055F84 A4C90010 */  sh         $t1, 0x10($a2)
    /* 56B88 80055F88 C7A4002C */  lwc1       $ft0, 0x2C($sp)
    /* 56B8C 80055F8C E4C4000C */  swc1       $ft0, 0xC($a2)
    /* 56B90 80055F90 AFA70024 */  sw         $a3, 0x24($sp)
    /* 56B94 80055F94 AFA6001C */  sw         $a2, 0x1C($sp)
    /* 56B98 80055F98 0C016C6E */  jal        _timeToSamples
    /* 56B9C 80055F9C 8FA5003C */   lw        $a1, 0x3C($sp)
    /* 56BA0 80055FA0 8FA6001C */  lw         $a2, 0x1C($sp)
    /* 56BA4 80055FA4 8FA70024 */  lw         $a3, 0x24($sp)
    /* 56BA8 80055FA8 24050003 */  addiu      $a1, $zero, 0x3
    /* 56BAC 80055FAC ACC20014 */  sw         $v0, 0x14($a2)
    /* 56BB0 80055FB0 8FAB0028 */  lw         $t3, 0x28($sp)
    /* 56BB4 80055FB4 ACCB0018 */  sw         $t3, 0x18($a2)
    /* 56BB8 80055FB8 8CEC0008 */  lw         $t4, 0x8($a3)
    /* 56BBC 80055FBC 8D84000C */  lw         $a0, 0xC($t4)
    /* 56BC0 80055FC0 8C990008 */  lw         $t9, 0x8($a0)
    /* 56BC4 80055FC4 0320F809 */  jalr       $t9
    /* 56BC8 80055FC8 00000000 */   nop
  .L80055FCC:
    /* 56BCC 80055FCC 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80055FD0:
    /* 56BD0 80055FD0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 56BD4 80055FD4 03E00008 */  jr         $ra
    /* 56BD8 80055FD8 00000000 */   nop
    /* 56BDC 80055FDC 00000000 */  nop
