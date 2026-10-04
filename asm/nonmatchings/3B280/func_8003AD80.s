glabel func_8003AD80
    /* 3B980 8003AD80 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 3B984 8003AD84 3C0E800B */  lui        $t6, %hi(D_800A94D8)
    /* 3B988 8003AD88 8DC394D8 */  lw         $v1, %lo(D_800A94D8)($t6)
    /* 3B98C 8003AD8C AFB20028 */  sw         $s2, 0x28($sp)
    /* 3B990 8003AD90 3C12800A */  lui        $s2, %hi(D_800A0C30)
    /* 3B994 8003AD94 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 3B998 8003AD98 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 3B99C 8003AD9C AFB10024 */  sw         $s1, 0x24($sp)
    /* 3B9A0 8003ADA0 AFB00020 */  sw         $s0, 0x20($sp)
    /* 3B9A4 8003ADA4 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 3B9A8 8003ADA8 AE43000C */  sw         $v1, 0xC($s2)
    /* 3B9AC 8003ADAC 8C650004 */  lw         $a1, 0x4($v1)
    /* 3B9B0 8003ADB0 0C014E41 */  jal        func_80053904
    /* 3B9B4 8003ADB4 8C640000 */   lw        $a0, 0x0($v1)
    /* 3B9B8 8003ADB8 8E43000C */  lw         $v1, 0xC($s2)
    /* 3B9BC 8003ADBC AE420000 */  sw         $v0, 0x0($s2)
    /* 3B9C0 8003ADC0 8C65000C */  lw         $a1, 0xC($v1)
    /* 3B9C4 8003ADC4 0C014D7F */  jal        func_800535FC
    /* 3B9C8 8003ADC8 8C640008 */   lw        $a0, 0x8($v1)
    /* 3B9CC 8003ADCC 8E4F000C */  lw         $t7, 0xC($s2)
    /* 3B9D0 8003ADD0 AE420004 */  sw         $v0, 0x4($s2)
    /* 3B9D4 8003ADD4 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 3B9D8 8003ADD8 8DF80010 */  lw         $t8, 0x10($t7)
    /* 3B9DC 8003ADDC 4480A000 */  mtc1       $zero, $fs0
    /* 3B9E0 8003ADE0 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 3B9E4 8003ADE4 0301C824 */  and        $t9, $t8, $at
    /* 3B9E8 8003ADE8 03224021 */  addu       $t0, $t9, $v0
    /* 3B9EC 8003ADEC 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3B9F0 8003ADF0 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 3B9F4 8003ADF4 AE420090 */  sw         $v0, 0x90($s2)
    /* 3B9F8 8003ADF8 44810000 */  mtc1       $at, $fv0
    /* 3B9FC 8003ADFC AE480010 */  sw         $t0, 0x10($s2)
    /* 3BA00 8003AE00 AE400014 */  sw         $zero, 0x14($s2)
    /* 3BA04 8003AE04 AE400008 */  sw         $zero, 0x8($s2)
    /* 3BA08 8003AE08 A6400080 */  sh         $zero, 0x80($s2)
    /* 3BA0C 8003AE0C A6490082 */  sh         $t1, 0x82($s2)
    /* 3BA10 8003AE10 AE40008C */  sw         $zero, 0x8C($s2)
    /* 3BA14 8003AE14 24020030 */  addiu      $v0, $zero, 0x30
    /* 3BA18 8003AE18 00008825 */  or         $s1, $zero, $zero
    /* 3BA1C 8003AE1C E6540070 */  swc1       $fs0, 0x70($s2)
    /* 3BA20 8003AE20 E6540074 */  swc1       $fs0, 0x74($s2)
    /* 3BA24 8003AE24 E654007C */  swc1       $fs0, 0x7C($s2)
  .L8003AE28:
    /* 3BA28 8003AE28 02220019 */  multu      $s1, $v0
    /* 3BA2C 8003AE2C 26310001 */  addiu      $s1, $s1, 0x1
    /* 3BA30 8003AE30 00116400 */  sll        $t4, $s1, 16
    /* 3BA34 8003AE34 000C8C03 */  sra        $s1, $t4, 16
    /* 3BA38 8003AE38 2A210011 */  slti       $at, $s1, 0x11
    /* 3BA3C 8003AE3C 00005012 */  mflo       $t2
    /* 3BA40 8003AE40 024A5821 */  addu       $t3, $s2, $t2
    /* 3BA44 8003AE44 1420FFF8 */  bnez       $at, .L8003AE28
    /* 3BA48 8003AE48 E56003DC */   swc1      $fv0, 0x3DC($t3)
    /* 3BA4C 8003AE4C 0C00EA4F */  jal        func_8003A93C
    /* 3BA50 8003AE50 00000000 */   nop
    /* 3BA54 8003AE54 8E500010 */  lw         $s0, 0x10($s2)
    /* 3BA58 8003AE58 00008825 */  or         $s1, $zero, $zero
    /* 3BA5C 8003AE5C 920E0024 */  lbu        $t6, 0x24($s0)
    /* 3BA60 8003AE60 31CF0080 */  andi       $t7, $t6, 0x80
    /* 3BA64 8003AE64 55E00013 */  bnel       $t7, $zero, .L8003AEB4
    /* 3BA68 8003AE68 8E4A000C */   lw        $t2, 0xC($s2)
  .L8003AE6C:
    /* 3BA6C 8003AE6C 8E040014 */  lw         $a0, 0x14($s0)
    /* 3BA70 8003AE70 50800008 */  beql       $a0, $zero, .L8003AE94
    /* 3BA74 8003AE74 AE000000 */   sw        $zero, 0x0($s0)
    /* 3BA78 8003AE78 8E43000C */  lw         $v1, 0xC($s2)
    /* 3BA7C 8003AE7C 8C650000 */  lw         $a1, 0x0($v1)
    /* 3BA80 8003AE80 0C008B28 */  jal        func_80022CA0
    /* 3BA84 8003AE84 8C660004 */   lw        $a2, 0x4($v1)
    /* 3BA88 8003AE88 10000002 */  b          .L8003AE94
    /* 3BA8C 8003AE8C AE020000 */   sw        $v0, 0x0($s0)
    /* 3BA90 8003AE90 AE000000 */  sw         $zero, 0x0($s0)
  .L8003AE94:
    /* 3BA94 8003AE94 9208004C */  lbu        $t0, 0x4C($s0)
    /* 3BA98 8003AE98 26310001 */  addiu      $s1, $s1, 0x1
    /* 3BA9C 8003AE9C 0011C400 */  sll        $t8, $s1, 16
    /* 3BAA0 8003AEA0 31090080 */  andi       $t1, $t0, 0x80
    /* 3BAA4 8003AEA4 00188C03 */  sra        $s1, $t8, 16
    /* 3BAA8 8003AEA8 1120FFF0 */  beqz       $t1, .L8003AE6C
    /* 3BAAC 8003AEAC 26100028 */   addiu     $s0, $s0, 0x28
    /* 3BAB0 8003AEB0 8E4A000C */  lw         $t2, 0xC($s2)
  .L8003AEB4:
    /* 3BAB4 8003AEB4 3C018008 */  lui        $at, %hi(D_80083430)
    /* 3BAB8 8003AEB8 00002025 */  or         $a0, $zero, $zero
    /* 3BABC 8003AEBC A5510018 */  sh         $s1, 0x18($t2)
    /* 3BAC0 8003AEC0 E6540060 */  swc1       $fs0, 0x60($s2)
    /* 3BAC4 8003AEC4 E654005C */  swc1       $fs0, 0x5C($s2)
    /* 3BAC8 8003AEC8 E6540058 */  swc1       $fs0, 0x58($s2)
    /* 3BACC 8003AECC C4243430 */  lwc1       $ft0, %lo(D_80083430)($at)
    /* 3BAD0 8003AED0 3C018008 */  lui        $at, %hi(D_80083434)
    /* 3BAD4 8003AED4 24050001 */  addiu      $a1, $zero, 0x1
    /* 3BAD8 8003AED8 E6440064 */  swc1       $ft0, 0x64($s2)
    /* 3BADC 8003AEDC C4263434 */  lwc1       $ft1, %lo(D_80083434)($at)
    /* 3BAE0 8003AEE0 3C018008 */  lui        $at, %hi(D_80083438)
    /* 3BAE4 8003AEE4 24060002 */  addiu      $a2, $zero, 0x2
    /* 3BAE8 8003AEE8 E6460068 */  swc1       $ft1, 0x68($s2)
    /* 3BAEC 8003AEEC C4283438 */  lwc1       $ft2, %lo(D_80083438)($at)
    /* 3BAF0 8003AEF0 0C00E9A0 */  jal        func_8003A680
    /* 3BAF4 8003AEF4 E648006C */   swc1      $ft2, 0x6C($s2)
    /* 3BAF8 8003AEF8 8E4B000C */  lw         $t3, 0xC($s2)
    /* 3BAFC 8003AEFC 3C04800A */  lui        $a0, %hi(D_800A0FCC)
    /* 3BB00 8003AF00 24840FCC */  addiu      $a0, $a0, %lo(D_800A0FCC)
    /* 3BB04 8003AF04 8E460004 */  lw         $a2, 0x4($s2)
    /* 3BB08 8003AF08 0C00A4DC */  jal        func_80029370
    /* 3BB0C 8003AF0C 8D650014 */   lw        $a1, 0x14($t3)
    /* 3BB10 8003AF10 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 3BB14 8003AF14 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 3BB18 8003AF18 8FB00020 */  lw         $s0, 0x20($sp)
    /* 3BB1C 8003AF1C 8FB10024 */  lw         $s1, 0x24($sp)
    /* 3BB20 8003AF20 8FB20028 */  lw         $s2, 0x28($sp)
    /* 3BB24 8003AF24 03E00008 */  jr         $ra
    /* 3BB28 8003AF28 27BD0030 */   addiu     $sp, $sp, 0x30
