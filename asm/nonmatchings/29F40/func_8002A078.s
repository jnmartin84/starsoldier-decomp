glabel func_8002A078
    /* 2AC78 8002A078 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2AC7C 8002A07C 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2AC80 8002A080 904E0070 */  lbu        $t6, 0x70($v0)
    /* 2AC84 8002A084 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2AC88 8002A088 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 2AC8C 8002A08C 44812000 */  mtc1       $at, $ft0
    /* 2AC90 8002A090 3C058008 */  lui        $a1, %hi(D_8007FF7C)
    /* 2AC94 8002A094 000E7880 */  sll        $t7, $t6, 2
    /* 2AC98 8002A098 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 2AC9C 8002A09C AFA40020 */  sw         $a0, 0x20($sp)
    /* 2ACA0 8002A0A0 00AF2821 */  addu       $a1, $a1, $t7
    /* 2ACA4 8002A0A4 8CA5FF7C */  lw         $a1, %lo(D_8007FF7C)($a1)
    /* 2ACA8 8002A0A8 24040003 */  addiu      $a0, $zero, 0x3
    /* 2ACAC 8002A0AC 00003025 */  or         $a2, $zero, $zero
    /* 2ACB0 8002A0B0 00003825 */  or         $a3, $zero, $zero
    /* 2ACB4 8002A0B4 0C0060C4 */  jal        func_80018310
    /* 2ACB8 8002A0B8 E7A40010 */   swc1      $ft0, 0x10($sp)
    /* 2ACBC 8002A0BC 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2ACC0 8002A0C0 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2ACC4 8002A0C4 90580070 */  lbu        $t8, 0x70($v0)
    /* 2ACC8 8002A0C8 24090009 */  addiu      $t1, $zero, 0x9
    /* 2ACCC 8002A0CC 3C0B800A */  lui        $t3, %hi(D_800A0C20)
    /* 2ACD0 8002A0D0 27190001 */  addiu      $t9, $t8, 0x1
    /* 2ACD4 8002A0D4 332800FF */  andi       $t0, $t9, 0xFF
    /* 2ACD8 8002A0D8 2901000A */  slti       $at, $t0, 0xA
    /* 2ACDC 8002A0DC 14200002 */  bnez       $at, .L8002A0E8
    /* 2ACE0 8002A0E0 A0590070 */   sb        $t9, 0x70($v0)
    /* 2ACE4 8002A0E4 A0490070 */  sb         $t1, 0x70($v0)
  .L8002A0E8:
    /* 2ACE8 8002A0E8 8D6B0C20 */  lw         $t3, %lo(D_800A0C20)($t3)
    /* 2ACEC 8002A0EC 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 2ACF0 8002A0F0 A56A002C */  sh         $t2, 0x2C($t3)
    /* 2ACF4 8002A0F4 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 2ACF8 8002A0F8 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2ACFC 8002A0FC 03E00008 */  jr         $ra
    /* 2AD00 8002A100 00000000 */   nop
