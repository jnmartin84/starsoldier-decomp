glabel func_8000A0BC
    /* ACBC 8000A0BC 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* ACC0 8000A0C0 AFBF001C */  sw         $ra, 0x1C($sp)
    /* ACC4 8000A0C4 AFB00018 */  sw         $s0, 0x18($sp)
    /* ACC8 8000A0C8 00808025 */  or         $s0, $a0, $zero
    /* ACCC 8000A0CC 0C002920 */  jal        func_8000A480
    /* ACD0 8000A0D0 AFA50044 */   sw        $a1, 0x44($sp)
    /* ACD4 8000A0D4 0C016C1C */  jal        osVirtualToPhysical
    /* ACD8 8000A0D8 8E040000 */   lw        $a0, 0x0($s0)
    /* ACDC 8000A0DC 8FA30044 */  lw         $v1, 0x44($sp)
    /* ACE0 8000A0E0 AFA2003C */  sw         $v0, 0x3C($sp)
    /* ACE4 8000A0E4 10600006 */  beqz       $v1, .L8000A100
    /* ACE8 8000A0E8 00000000 */   nop
    /* ACEC 8000A0EC 84650004 */  lh         $a1, 0x4($v1)
    /* ACF0 8000A0F0 8C640000 */  lw         $a0, 0x0($v1)
    /* ACF4 8000A0F4 00057080 */  sll        $t6, $a1, 2
    /* ACF8 8000A0F8 0C016C3C */  jal        osAiSetNextBuffer
    /* ACFC 8000A0FC 01C02825 */   or        $a1, $t6, $zero
  .L8000A100:
    /* AD00 8000A100 0C016C68 */  jal        func_8005B1A0
    /* AD04 8000A104 00000000 */   nop
    /* AD08 8000A108 3C0F8009 */  lui        $t7, %hi(D_80089164)
    /* AD0C 8000A10C 8DEF9164 */  lw         $t7, %lo(D_80089164)($t7)
    /* AD10 8000A110 0002C082 */  srl        $t8, $v0, 2
    /* AD14 8000A114 3C038009 */  lui        $v1, %hi(D_8008915C)
    /* AD18 8000A118 01F8C823 */  subu       $t9, $t7, $t8
    /* AD1C 8000A11C 272A00F0 */  addiu      $t2, $t9, 0xF0
    /* AD20 8000A120 314BFFF0 */  andi       $t3, $t2, 0xFFF0
    /* AD24 8000A124 256C0010 */  addiu      $t4, $t3, 0x10
    /* AD28 8000A128 A60C0004 */  sh         $t4, 0x4($s0)
    /* AD2C 8000A12C 8C63915C */  lw         $v1, %lo(D_8008915C)($v1)
    /* AD30 8000A130 86070004 */  lh         $a3, 0x4($s0)
    /* AD34 8000A134 3C0D8009 */  lui        $t5, %hi(D_80089158)
    /* AD38 8000A138 3C048009 */  lui        $a0, %hi(D_80088EE8)
    /* AD3C 8000A13C 00E3082B */  sltu       $at, $a3, $v1
    /* AD40 8000A140 10200003 */  beqz       $at, .L8000A150
    /* AD44 8000A144 00000000 */   nop
    /* AD48 8000A148 A6030004 */  sh         $v1, 0x4($s0)
    /* AD4C 8000A14C 86070004 */  lh         $a3, 0x4($s0)
  .L8000A150:
    /* AD50 8000A150 8DAD9158 */  lw         $t5, %lo(D_80089158)($t5)
    /* AD54 8000A154 27A50034 */  addiu      $a1, $sp, 0x34
    /* AD58 8000A158 8FA6003C */  lw         $a2, 0x3C($sp)
    /* AD5C 8000A15C 000D7080 */  sll        $t6, $t5, 2
    /* AD60 8000A160 008E2021 */  addu       $a0, $a0, $t6
    /* AD64 8000A164 0C016CBE */  jal        alAudioFrame
    /* AD68 8000A168 8C848EE8 */   lw        $a0, %lo(D_80088EE8)($a0)
    /* AD6C 8000A16C 3C048009 */  lui        $a0, %hi(D_80088DB0)
    /* AD70 8000A170 24848DB0 */  addiu      $a0, $a0, %lo(D_80088DB0)
    /* AD74 8000A174 8FA30034 */  lw         $v1, 0x34($sp)
    /* AD78 8000A178 8C8F000C */  lw         $t7, 0xC($a0)
    /* AD7C 8000A17C 3C078009 */  lui        $a3, %hi(D_80089158)
    /* AD80 8000A180 3C098009 */  lui        $t1, %hi(D_80088EE8)
    /* AD84 8000A184 01E3082B */  sltu       $at, $t7, $v1
    /* AD88 8000A188 25298EE8 */  addiu      $t1, $t1, %lo(D_80088EE8)
    /* AD8C 8000A18C 24E79158 */  addiu      $a3, $a3, %lo(D_80089158)
    /* AD90 8000A190 10200002 */  beqz       $at, .L8000A19C
    /* AD94 8000A194 00404025 */   or        $t0, $v0, $zero
    /* AD98 8000A198 AC83000C */  sw         $v1, 0xC($a0)
  .L8000A19C:
    /* AD9C 8000A19C 3C188009 */  lui        $t8, %hi(D_80089168)
    /* ADA0 8000A1A0 8F189168 */  lw         $t8, %lo(D_80089168)($t8)
    /* ADA4 8000A1A4 0303082B */  sltu       $at, $t8, $v1
    /* ADA8 8000A1A8 10200006 */  beqz       $at, .L8000A1C4
    /* ADAC 8000A1AC 00000000 */   nop
    /* ADB0 8000A1B0 8C990000 */  lw         $t9, 0x0($a0)
    /* ADB4 8000A1B4 00001025 */  or         $v0, $zero, $zero
    /* ADB8 8000A1B8 372A0008 */  ori        $t2, $t9, 0x8
    /* ADBC 8000A1BC 1000003E */  b          .L8000A2B8
    /* ADC0 8000A1C0 AC8A0000 */   sw        $t2, 0x0($a0)
  .L8000A1C4:
    /* ADC4 8000A1C4 14600003 */  bnez       $v1, .L8000A1D4
    /* ADC8 8000A1C8 00000000 */   nop
    /* ADCC 8000A1CC 1000003A */  b          .L8000A2B8
    /* ADD0 8000A1D0 00001025 */   or        $v0, $zero, $zero
  .L8000A1D4:
    /* ADD4 8000A1D4 14600003 */  bnez       $v1, .L8000A1E4
    /* ADD8 8000A1D8 240B0008 */   addiu     $t3, $zero, 0x8
    /* ADDC 8000A1DC 10000036 */  b          .L8000A2B8
    /* ADE0 8000A1E0 00001025 */   or        $v0, $zero, $zero
  .L8000A1E4:
    /* ADE4 8000A1E4 3C0C8009 */  lui        $t4, %hi(D_800890B0)
    /* ADE8 8000A1E8 258C90B0 */  addiu      $t4, $t4, %lo(D_800890B0)
    /* ADEC 8000A1EC AE0B0058 */  sw         $t3, 0x58($s0)
    /* ADF0 8000A1F0 AE0C0014 */  sw         $t4, 0x14($s0)
    /* ADF4 8000A1F4 AE100010 */  sw         $s0, 0x10($s0)
    /* ADF8 8000A1F8 8CED0000 */  lw         $t5, 0x0($a3)
    /* ADFC 8000A1FC 3C028007 */  lui        $v0, %hi(D_8006B700)
    /* AE00 8000A200 2442B700 */  addiu      $v0, $v0, %lo(D_8006B700)
    /* AE04 8000A204 000D7080 */  sll        $t6, $t5, 2
    /* AE08 8000A208 012E7821 */  addu       $t7, $t1, $t6
    /* AE0C 8000A20C 8DF80000 */  lw         $t8, 0x0($t7)
    /* AE10 8000A210 3C048009 */  lui        $a0, %hi(D_80088DC0)
    /* AE14 8000A214 26050008 */  addiu      $a1, $s0, 0x8
    /* AE18 8000A218 AE180048 */  sw         $t8, 0x48($s0)
    /* AE1C 8000A21C 8CF90000 */  lw         $t9, 0x0($a3)
    /* AE20 8000A220 24180002 */  addiu      $t8, $zero, 0x2
    /* AE24 8000A224 24060001 */  addiu      $a2, $zero, 0x1
    /* AE28 8000A228 00195080 */  sll        $t2, $t9, 2
    /* AE2C 8000A22C 012A5821 */  addu       $t3, $t1, $t2
    /* AE30 8000A230 8D6C0000 */  lw         $t4, 0x0($t3)
    /* AE34 8000A234 3C198007 */  lui        $t9, %hi(D_8006B7D0)
    /* AE38 8000A238 2739B7D0 */  addiu      $t9, $t9, %lo(D_8006B7D0)
    /* AE3C 8000A23C 010C6823 */  subu       $t5, $t0, $t4
    /* AE40 8000A240 000D70C3 */  sra        $t6, $t5, 3
    /* AE44 8000A244 3C0B8007 */  lui        $t3, %hi(D_8006B7D0)
    /* AE48 8000A248 3C0C8008 */  lui        $t4, %hi(D_80087150)
    /* AE4C 8000A24C 000E78C0 */  sll        $t7, $t6, 3
    /* AE50 8000A250 03225023 */  subu       $t2, $t9, $v0
    /* AE54 8000A254 256BB7D0 */  addiu      $t3, $t3, %lo(D_8006B7D0)
    /* AE58 8000A258 258C7150 */  addiu      $t4, $t4, %lo(D_80087150)
    /* AE5C 8000A25C 240D0800 */  addiu      $t5, $zero, 0x800
    /* AE60 8000A260 AE0F004C */  sw         $t7, 0x4C($s0)
    /* AE64 8000A264 AE180018 */  sw         $t8, 0x18($s0)
    /* AE68 8000A268 AE020020 */  sw         $v0, 0x20($s0)
    /* AE6C 8000A26C AE0A0024 */  sw         $t2, 0x24($s0)
    /* AE70 8000A270 AE00001C */  sw         $zero, 0x1C($s0)
    /* AE74 8000A274 AE0B0028 */  sw         $t3, 0x28($s0)
    /* AE78 8000A278 AE0C0030 */  sw         $t4, 0x30($s0)
    /* AE7C 8000A27C AE0D0034 */  sw         $t5, 0x34($s0)
    /* AE80 8000A280 AE000038 */  sw         $zero, 0x38($s0)
    /* AE84 8000A284 AE00003C */  sw         $zero, 0x3C($s0)
    /* AE88 8000A288 AE000040 */  sw         $zero, 0x40($s0)
    /* AE8C 8000A28C AE000044 */  sw         $zero, 0x44($s0)
    /* AE90 8000A290 AE000050 */  sw         $zero, 0x50($s0)
    /* AE94 8000A294 AE000054 */  sw         $zero, 0x54($s0)
    /* AE98 8000A298 0C016E24 */  jal        osSendMesg
    /* AE9C 8000A29C 8C848DC0 */   lw        $a0, %lo(D_80088DC0)($a0)
    /* AEA0 8000A2A0 3C078009 */  lui        $a3, %hi(D_80089158)
    /* AEA4 8000A2A4 24E79158 */  addiu      $a3, $a3, %lo(D_80089158)
    /* AEA8 8000A2A8 8CEE0000 */  lw         $t6, 0x0($a3)
    /* AEAC 8000A2AC 24020001 */  addiu      $v0, $zero, 0x1
    /* AEB0 8000A2B0 39CF0001 */  xori       $t7, $t6, 0x1
    /* AEB4 8000A2B4 ACEF0000 */  sw         $t7, 0x0($a3)
  .L8000A2B8:
    /* AEB8 8000A2B8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* AEBC 8000A2BC 8FB00018 */  lw         $s0, 0x18($sp)
    /* AEC0 8000A2C0 27BD0040 */  addiu      $sp, $sp, 0x40
    /* AEC4 8000A2C4 03E00008 */  jr         $ra
    /* AEC8 8000A2C8 00000000 */   nop
