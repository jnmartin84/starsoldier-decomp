glabel func_8001A014
    /* 1AC14 8001A014 27BDFFA8 */  addiu      $sp, $sp, -0x58
    /* 1AC18 8001A018 AFB00028 */  sw         $s0, 0x28($sp)
    /* 1AC1C 8001A01C 00808025 */  or         $s0, $a0, $zero
    /* 1AC20 8001A020 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 1AC24 8001A024 AFA5005C */  sw         $a1, 0x5C($sp)
    /* 1AC28 8001A028 10C00023 */  beqz       $a2, .L8001A0B8
    /* 1AC2C 8001A02C AFA60060 */   sw        $a2, 0x60($sp)
    /* 1AC30 8001A030 8CD80084 */  lw         $t8, 0x84($a2)
    /* 1AC34 8001A034 33190080 */  andi       $t9, $t8, 0x80
    /* 1AC38 8001A038 53200020 */  beql       $t9, $zero, .L8001A0BC
    /* 1AC3C 8001A03C 8E0C0158 */   lw        $t4, 0x158($s0)
    /* 1AC40 8001A040 44800000 */  mtc1       $zero, $fv0
    /* 1AC44 8001A044 00002025 */  or         $a0, $zero, $zero
    /* 1AC48 8001A048 2405FFEC */  addiu      $a1, $zero, -0x14
    /* 1AC4C 8001A04C E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 1AC50 8001A050 0C0101BA */  jal        func_800406E8
    /* 1AC54 8001A054 E7A00040 */   swc1      $fv0, 0x40($sp)
    /* 1AC58 8001A058 8FA80060 */  lw         $t0, 0x60($sp)
    /* 1AC5C 8001A05C 44825000 */  mtc1       $v0, $ft3
    /* 1AC60 8001A060 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* 1AC64 8001A064 44813000 */  mtc1       $at, $ft1
    /* 1AC68 8001A068 C504004C */  lwc1       $ft0, 0x4C($t0)
    /* 1AC6C 8001A06C 46805420 */  cvt.s.w    $ft4, $ft3
    /* 1AC70 8001A070 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* 1AC74 8001A074 3C073DCC */  lui        $a3, (0x3DCCCCCD >> 16)
    /* 1AC78 8001A078 240900FF */  addiu      $t1, $zero, 0xFF
    /* 1AC7C 8001A07C 240A00FF */  addiu      $t2, $zero, 0xFF
    /* 1AC80 8001A080 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 1AC84 8001A084 44812000 */  mtc1       $at, $ft0
    /* 1AC88 8001A088 240B00FF */  addiu      $t3, $zero, 0xFF
    /* 1AC8C 8001A08C AFAB001C */  sw         $t3, 0x1C($sp)
    /* 1AC90 8001A090 46088480 */  add.s      $ft5, $ft4, $ft2
    /* 1AC94 8001A094 AFAA0018 */  sw         $t2, 0x18($sp)
    /* 1AC98 8001A098 AFA90014 */  sw         $t1, 0x14($sp)
    /* 1AC9C 8001A09C 34E7CCCD */  ori        $a3, $a3, (0x3DCCCCCD & 0xFFFF)
    /* 1ACA0 8001A0A0 E7B20044 */  swc1       $ft5, 0x44($sp)
    /* 1ACA4 8001A0A4 27A5003C */  addiu      $a1, $sp, 0x3C
    /* 1ACA8 8001A0A8 3C064080 */  lui        $a2, (0x40800000 >> 16)
    /* 1ACAC 8001A0AC 25040014 */  addiu      $a0, $t0, 0x14
    /* 1ACB0 8001A0B0 0C004106 */  jal        func_80010418
    /* 1ACB4 8001A0B4 E7A40010 */   swc1      $ft0, 0x10($sp)
  .L8001A0B8:
    /* 1ACB8 8001A0B8 8E0C0158 */  lw         $t4, 0x158($s0)
  .L8001A0BC:
    /* 1ACBC 8001A0BC 3C010008 */  lui        $at, (0x87000 >> 16)
    /* 1ACC0 8001A0C0 34217000 */  ori        $at, $at, (0x87000 & 0xFFFF)
    /* 1ACC4 8001A0C4 01816824 */  and        $t5, $t4, $at
    /* 1ACC8 8001A0C8 51A0002A */  beql       $t5, $zero, .L8001A174
    /* 1ACCC 8001A0CC 86020168 */   lh        $v0, 0x168($s0)
    /* 1ACD0 8001A0D0 86020168 */  lh         $v0, 0x168($s0)
    /* 1ACD4 8001A0D4 240100A7 */  addiu      $at, $zero, 0xA7
    /* 1ACD8 8001A0D8 10410005 */  beq        $v0, $at, .L8001A0F0
    /* 1ACDC 8001A0DC 240100FC */   addiu     $at, $zero, 0xFC
    /* 1ACE0 8001A0E0 1041001F */  beq        $v0, $at, .L8001A160
    /* 1ACE4 8001A0E4 00000000 */   nop
    /* 1ACE8 8001A0E8 10000060 */  b          .L8001A26C
    /* 1ACEC 8001A0EC 00001025 */   or        $v0, $zero, $zero
  .L8001A0F0:
    /* 1ACF0 8001A0F0 8E010070 */  lw         $at, 0x70($s0)
    /* 1ACF4 8001A0F4 27AE0048 */  addiu      $t6, $sp, 0x48
    /* 1ACF8 8001A0F8 24040263 */  addiu      $a0, $zero, 0x263
    /* 1ACFC 8001A0FC ADC10000 */  sw         $at, 0x0($t6)
    /* 1AD00 8001A100 8E180074 */  lw         $t8, 0x74($s0)
    /* 1AD04 8001A104 ADD80004 */  sw         $t8, 0x4($t6)
    /* 1AD08 8001A108 8E010078 */  lw         $at, 0x78($s0)
    /* 1AD0C 8001A10C ADC10008 */  sw         $at, 0x8($t6)
    /* 1AD10 8001A110 3C0141A0 */  lui        $at, (0x41A00000 >> 16)
    /* 1AD14 8001A114 44815000 */  mtc1       $at, $ft3
    /* 1AD18 8001A118 C7A6004C */  lwc1       $ft1, 0x4C($sp)
    /* 1AD1C 8001A11C 460A3401 */  sub.s      $ft4, $ft1, $ft3
    /* 1AD20 8001A120 0C00035C */  jal        func_80000D70
    /* 1AD24 8001A124 E7B0004C */   swc1      $ft4, 0x4C($sp)
    /* 1AD28 8001A128 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 1AD2C 8001A12C 44814000 */  mtc1       $at, $ft2
    /* 1AD30 8001A130 3C058007 */  lui        $a1, %hi(D_8007031C)
    /* 1AD34 8001A134 3C068007 */  lui        $a2, %hi(D_80070328)
    /* 1AD38 8001A138 24190013 */  addiu      $t9, $zero, 0x13
    /* 1AD3C 8001A13C AFB90014 */  sw         $t9, 0x14($sp)
    /* 1AD40 8001A140 24C60328 */  addiu      $a2, $a2, %lo(D_80070328)
    /* 1AD44 8001A144 24A5031C */  addiu      $a1, $a1, %lo(D_8007031C)
    /* 1AD48 8001A148 27A40048 */  addiu      $a0, $sp, 0x48
    /* 1AD4C 8001A14C 24070000 */  addiu      $a3, $zero, 0x0
    /* 1AD50 8001A150 0C00416D */  jal        func_800105B4
    /* 1AD54 8001A154 E7A80010 */   swc1      $ft2, 0x10($sp)
    /* 1AD58 8001A158 10000044 */  b          .L8001A26C
    /* 1AD5C 8001A15C 00001025 */   or        $v0, $zero, $zero
  .L8001A160:
    /* 1AD60 8001A160 0C00035C */  jal        func_80000D70
    /* 1AD64 8001A164 240401D3 */   addiu     $a0, $zero, 0x1D3
    /* 1AD68 8001A168 10000040 */  b          .L8001A26C
    /* 1AD6C 8001A16C 00001025 */   or        $v0, $zero, $zero
    /* 1AD70 8001A170 86020168 */  lh         $v0, 0x168($s0)
  .L8001A174:
    /* 1AD74 8001A174 2841008F */  slti       $at, $v0, 0x8F
    /* 1AD78 8001A178 54200005 */  bnel       $at, $zero, .L8001A190
    /* 1AD7C 8001A17C 2401001C */   addiu     $at, $zero, 0x1C
    /* 1AD80 8001A180 0C00035C */  jal        func_80000D70
    /* 1AD84 8001A184 240401D0 */   addiu     $a0, $zero, 0x1D0
    /* 1AD88 8001A188 86020168 */  lh         $v0, 0x168($s0)
    /* 1AD8C 8001A18C 2401001C */  addiu      $at, $zero, 0x1C
  .L8001A190:
    /* 1AD90 8001A190 54410004 */  bnel       $v0, $at, .L8001A1A4
    /* 1AD94 8001A194 8FA80060 */   lw        $t0, 0x60($sp)
    /* 1AD98 8001A198 0C00035C */  jal        func_80000D70
    /* 1AD9C 8001A19C 2404002F */   addiu     $a0, $zero, 0x2F
    /* 1ADA0 8001A1A0 8FA80060 */  lw         $t0, 0x60($sp)
  .L8001A1A4:
    /* 1ADA4 8001A1A4 51000004 */  beql       $t0, $zero, .L8001A1B8
    /* 1ADA8 8001A1A8 8E040160 */   lw        $a0, 0x160($s0)
    /* 1ADAC 8001A1AC 0C0109DC */  jal        func_80042770
    /* 1ADB0 8001A1B0 00000000 */   nop
    /* 1ADB4 8001A1B4 8E040160 */  lw         $a0, 0x160($s0)
  .L8001A1B8:
    /* 1ADB8 8001A1B8 8FA9005C */  lw         $t1, 0x5C($sp)
    /* 1ADBC 8001A1BC 00895023 */  subu       $t2, $a0, $t1
    /* 1ADC0 8001A1C0 05400002 */  bltz       $t2, .L8001A1CC
    /* 1ADC4 8001A1C4 AE0A0160 */   sw        $t2, 0x160($s0)
    /* 1ADC8 8001A1C8 8FA4005C */  lw         $a0, 0x5C($sp)
  .L8001A1CC:
    /* 1ADCC 8001A1CC 0C0109B9 */  jal        func_800426E4
    /* 1ADD0 8001A1D0 00000000 */   nop
    /* 1ADD4 8001A1D4 8E0C0160 */  lw         $t4, 0x160($s0)
    /* 1ADD8 8001A1D8 5D80000F */  bgtzl      $t4, .L8001A218
    /* 1ADDC 8001A1DC 860E016A */   lh        $t6, 0x16A($s0)
    /* 1ADE0 8001A1E0 0C010944 */  jal        func_80042510
    /* 1ADE4 8001A1E4 8E04015C */   lw        $a0, 0x15C($s0)
    /* 1ADE8 8001A1E8 8E0D0158 */  lw         $t5, 0x158($s0)
    /* 1ADEC 8001A1EC 02002025 */  or         $a0, $s0, $zero
    /* 1ADF0 8001A1F0 000D7BC0 */  sll        $t7, $t5, 15
    /* 1ADF4 8001A1F4 05E10003 */  bgez       $t7, .L8001A204
    /* 1ADF8 8001A1F8 00000000 */   nop
    /* 1ADFC 8001A1FC 0C0060B0 */  jal        func_800182C0
    /* 1AE00 8001A200 24050001 */   addiu     $a1, $zero, 0x1
  .L8001A204:
    /* 1AE04 8001A204 0C0067DC */  jal        func_80019F70
    /* 1AE08 8001A208 02002025 */   or        $a0, $s0, $zero
    /* 1AE0C 8001A20C 10000017 */  b          .L8001A26C
    /* 1AE10 8001A210 24020001 */   addiu     $v0, $zero, 0x1
    /* 1AE14 8001A214 860E016A */  lh         $t6, 0x16A($s0)
  .L8001A218:
    /* 1AE18 8001A218 24180008 */  addiu      $t8, $zero, 0x8
    /* 1AE1C 8001A21C 55C00003 */  bnel       $t6, $zero, .L8001A22C
    /* 1AE20 8001A220 8E020158 */   lw        $v0, 0x158($s0)
    /* 1AE24 8001A224 A618016A */  sh         $t8, 0x16A($s0)
    /* 1AE28 8001A228 8E020158 */  lw         $v0, 0x158($s0)
  .L8001A22C:
    /* 1AE2C 8001A22C 0002C8C0 */  sll        $t9, $v0, 3
    /* 1AE30 8001A230 0723000E */  bgezl      $t9, .L8001A26C
    /* 1AE34 8001A234 00001025 */   or        $v0, $zero, $zero
    /* 1AE38 8001A238 8E050008 */  lw         $a1, 0x8($s0)
    /* 1AE3C 8001A23C 26040310 */  addiu      $a0, $s0, 0x310
    /* 1AE40 8001A240 50A00005 */  beql       $a1, $zero, .L8001A258
    /* 1AE44 8001A244 3C01EFFF */   lui       $at, (0xEFFFFFFF >> 16)
    /* 1AE48 8001A248 0C00A4DC */  jal        func_80029370
    /* 1AE4C 8001A24C 8E060004 */   lw        $a2, 0x4($s0)
    /* 1AE50 8001A250 8E020158 */  lw         $v0, 0x158($s0)
    /* 1AE54 8001A254 3C01EFFF */  lui        $at, (0xEFFFFFFF >> 16)
  .L8001A258:
    /* 1AE58 8001A258 3421FFFF */  ori        $at, $at, (0xEFFFFFFF & 0xFFFF)
    /* 1AE5C 8001A25C 00414024 */  and        $t0, $v0, $at
    /* 1AE60 8001A260 AE000008 */  sw         $zero, 0x8($s0)
    /* 1AE64 8001A264 AE080158 */  sw         $t0, 0x158($s0)
    /* 1AE68 8001A268 00001025 */  or         $v0, $zero, $zero
  .L8001A26C:
    /* 1AE6C 8001A26C 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 1AE70 8001A270 8FB00028 */  lw         $s0, 0x28($sp)
    /* 1AE74 8001A274 27BD0058 */  addiu      $sp, $sp, 0x58
    /* 1AE78 8001A278 03E00008 */  jr         $ra
    /* 1AE7C 8001A27C 00000000 */   nop
