glabel func_8002A104
    /* 2AD04 8002A104 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2AD08 8002A108 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 2AD0C 8002A10C 8D020000 */  lw         $v0, 0x0($t0)
    /* 2AD10 8002A110 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 2AD14 8002A114 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 2AD18 8002A118 8C430000 */  lw         $v1, 0x0($v0)
    /* 2AD1C 8002A11C 444EF800 */  cfc1       $t6, $31
    /* 2AD20 8002A120 240F0001 */  addiu      $t7, $zero, 0x1
    /* 2AD24 8002A124 44CFF800 */  ctc1       $t7, $31
    /* 2AD28 8002A128 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2AD2C 8002A12C 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2AD30 8002A130 00003025 */  or         $a2, $zero, $zero
    /* 2AD34 8002A134 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2AD38 8002A138 00003825 */  or         $a3, $zero, $zero
    /* 2AD3C 8002A13C 24780004 */  addiu      $t8, $v1, 0x4
    /* 2AD40 8002A140 444FF800 */  cfc1       $t7, $31
    /* 2AD44 8002A144 00000000 */  nop
    /* 2AD48 8002A148 31EF0078 */  andi       $t7, $t7, 0x78
    /* 2AD4C 8002A14C 51E00013 */  beql       $t7, $zero, .L8002A19C
    /* 2AD50 8002A150 440F3000 */   mfc1      $t7, $ft1
    /* 2AD54 8002A154 44813000 */  mtc1       $at, $ft1
    /* 2AD58 8002A158 240F0001 */  addiu      $t7, $zero, 0x1
    /* 2AD5C 8002A15C 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2AD60 8002A160 44CFF800 */  ctc1       $t7, $31
    /* 2AD64 8002A164 00000000 */  nop
    /* 2AD68 8002A168 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2AD6C 8002A16C 444FF800 */  cfc1       $t7, $31
    /* 2AD70 8002A170 00000000 */  nop
    /* 2AD74 8002A174 31EF0078 */  andi       $t7, $t7, 0x78
    /* 2AD78 8002A178 15E00005 */  bnez       $t7, .L8002A190
    /* 2AD7C 8002A17C 00000000 */   nop
    /* 2AD80 8002A180 440F3000 */  mfc1       $t7, $ft1
    /* 2AD84 8002A184 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2AD88 8002A188 10000007 */  b          .L8002A1A8
    /* 2AD8C 8002A18C 01E17825 */   or        $t7, $t7, $at
  .L8002A190:
    /* 2AD90 8002A190 10000005 */  b          .L8002A1A8
    /* 2AD94 8002A194 240FFFFF */   addiu     $t7, $zero, -0x1
    /* 2AD98 8002A198 440F3000 */  mfc1       $t7, $ft1
  .L8002A19C:
    /* 2AD9C 8002A19C 00000000 */  nop
    /* 2ADA0 8002A1A0 05E0FFFB */  bltz       $t7, .L8002A190
    /* 2ADA4 8002A1A4 00000000 */   nop
  .L8002A1A8:
    /* 2ADA8 8002A1A8 A3AF0027 */  sb         $t7, 0x27($sp)
    /* 2ADAC 8002A1AC AC580000 */  sw         $t8, 0x0($v0)
    /* 2ADB0 8002A1B0 8D020000 */  lw         $v0, 0x0($t0)
    /* 2ADB4 8002A1B4 44CEF800 */  ctc1       $t6, $31
    /* 2ADB8 8002A1B8 24050001 */  addiu      $a1, $zero, 0x1
    /* 2ADBC 8002A1BC 8C430000 */  lw         $v1, 0x0($v0)
    /* 2ADC0 8002A1C0 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2ADC4 8002A1C4 4459F800 */  cfc1       $t9, $31
    /* 2ADC8 8002A1C8 44C5F800 */  ctc1       $a1, $31
    /* 2ADCC 8002A1CC C4680000 */  lwc1       $ft2, 0x0($v1)
    /* 2ADD0 8002A1D0 24690004 */  addiu      $t1, $v1, 0x4
    /* 2ADD4 8002A1D4 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2ADD8 8002A1D8 4445F800 */  cfc1       $a1, $31
    /* 2ADDC 8002A1DC 00000000 */  nop
    /* 2ADE0 8002A1E0 30A50078 */  andi       $a1, $a1, 0x78
    /* 2ADE4 8002A1E4 50A00013 */  beql       $a1, $zero, .L8002A234
    /* 2ADE8 8002A1E8 44055000 */   mfc1      $a1, $ft3
    /* 2ADEC 8002A1EC 44815000 */  mtc1       $at, $ft3
    /* 2ADF0 8002A1F0 24050001 */  addiu      $a1, $zero, 0x1
    /* 2ADF4 8002A1F4 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2ADF8 8002A1F8 44C5F800 */  ctc1       $a1, $31
    /* 2ADFC 8002A1FC 00000000 */  nop
    /* 2AE00 8002A200 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2AE04 8002A204 4445F800 */  cfc1       $a1, $31
    /* 2AE08 8002A208 00000000 */  nop
    /* 2AE0C 8002A20C 30A50078 */  andi       $a1, $a1, 0x78
    /* 2AE10 8002A210 14A00005 */  bnez       $a1, .L8002A228
    /* 2AE14 8002A214 00000000 */   nop
    /* 2AE18 8002A218 44055000 */  mfc1       $a1, $ft3
    /* 2AE1C 8002A21C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2AE20 8002A220 10000007 */  b          .L8002A240
    /* 2AE24 8002A224 00A12825 */   or        $a1, $a1, $at
  .L8002A228:
    /* 2AE28 8002A228 10000005 */  b          .L8002A240
    /* 2AE2C 8002A22C 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 2AE30 8002A230 44055000 */  mfc1       $a1, $ft3
  .L8002A234:
    /* 2AE34 8002A234 00000000 */  nop
    /* 2AE38 8002A238 04A0FFFB */  bltz       $a1, .L8002A228
    /* 2AE3C 8002A23C 00000000 */   nop
  .L8002A240:
    /* 2AE40 8002A240 AC490000 */  sw         $t1, 0x0($v0)
    /* 2AE44 8002A244 8C8A0158 */  lw         $t2, 0x158($a0)
    /* 2AE48 8002A248 44D9F800 */  ctc1       $t9, $31
    /* 2AE4C 8002A24C 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 2AE50 8002A250 000A5A80 */  sll        $t3, $t2, 10
    /* 2AE54 8002A254 05630008 */  bgezl      $t3, .L8002A278
    /* 2AE58 8002A258 8D0D0000 */   lw        $t5, 0x0($t0)
    /* 2AE5C 8002A25C 44818000 */  mtc1       $at, $ft4
    /* 2AE60 8002A260 93A40027 */  lbu        $a0, 0x27($sp)
    /* 2AE64 8002A264 0C0060C4 */  jal        func_80018310
    /* 2AE68 8002A268 E7B00010 */   swc1      $ft4, 0x10($sp)
    /* 2AE6C 8002A26C 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2AE70 8002A270 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 2AE74 8002A274 8D0D0000 */  lw         $t5, 0x0($t0)
  .L8002A278:
    /* 2AE78 8002A278 240CFFFF */  addiu      $t4, $zero, -0x1
    /* 2AE7C 8002A27C A5AC002C */  sh         $t4, 0x2C($t5)
    /* 2AE80 8002A280 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 2AE84 8002A284 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 2AE88 8002A288 03E00008 */  jr         $ra
    /* 2AE8C 8002A28C 00000000 */   nop
