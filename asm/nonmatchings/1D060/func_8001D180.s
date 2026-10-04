glabel func_8001D180
    /* 1DD80 8001D180 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 1DD84 8001D184 AFBF0054 */  sw         $ra, 0x54($sp)
    /* 1DD88 8001D188 AFB50044 */  sw         $s5, 0x44($sp)
    /* 1DD8C 8001D18C 0080A825 */  or         $s5, $a0, $zero
    /* 1DD90 8001D190 AFBE0050 */  sw         $fp, 0x50($sp)
    /* 1DD94 8001D194 AFB7004C */  sw         $s7, 0x4C($sp)
    /* 1DD98 8001D198 AFB60048 */  sw         $s6, 0x48($sp)
    /* 1DD9C 8001D19C AFB40040 */  sw         $s4, 0x40($sp)
    /* 1DDA0 8001D1A0 AFB3003C */  sw         $s3, 0x3C($sp)
    /* 1DDA4 8001D1A4 AFB20038 */  sw         $s2, 0x38($sp)
    /* 1DDA8 8001D1A8 AFB10034 */  sw         $s1, 0x34($sp)
    /* 1DDAC 8001D1AC AFB00030 */  sw         $s0, 0x30($sp)
    /* 1DDB0 8001D1B0 F7B80028 */  sdc1       $fs2, 0x28($sp)
    /* 1DDB4 8001D1B4 F7B60020 */  sdc1       $fs1, 0x20($sp)
    /* 1DDB8 8001D1B8 0C007159 */  jal        func_8001C564
    /* 1DDBC 8001D1BC F7B40018 */   sdc1      $fs0, 0x18($sp)
    /* 1DDC0 8001D1C0 0C007131 */  jal        func_8001C4C4
    /* 1DDC4 8001D1C4 C6AC0004 */   lwc1      $fa0, 0x4($s5)
    /* 1DDC8 8001D1C8 86A40012 */  lh         $a0, 0x12($s5)
    /* 1DDCC 8001D1CC 86A50014 */  lh         $a1, 0x14($s5)
    /* 1DDD0 8001D1D0 86A60016 */  lh         $a2, 0x16($s5)
    /* 1DDD4 8001D1D4 0C0073F8 */  jal        func_8001CFE0
    /* 1DDD8 8001D1D8 86A70018 */   lh        $a3, 0x18($s5)
    /* 1DDDC 8001D1DC 86A2000C */  lh         $v0, 0xC($s5)
    /* 1DDE0 8001D1E0 3C16800A */  lui        $s6, %hi(D_8009F670)
    /* 1DDE4 8001D1E4 26D6F670 */  addiu      $s6, $s6, %lo(D_8009F670)
    /* 1DDE8 8001D1E8 28417530 */  slti       $at, $v0, 0x7530
    /* 1DDEC 8001D1EC 10200005 */  beqz       $at, .L8001D204
    /* 1DDF0 8001D1F0 3C12800A */   lui       $s2, %hi(D_8009E4B0)
    /* 1DDF4 8001D1F4 92AE000F */  lbu        $t6, 0xF($s5)
    /* 1DDF8 8001D1F8 004E7821 */  addu       $t7, $v0, $t6
    /* 1DDFC 8001D1FC A6AF000C */  sh         $t7, 0xC($s5)
    /* 1DE00 8001D200 86A2000C */  lh         $v0, 0xC($s5)
  .L8001D204:
    /* 1DE04 8001D204 8EB80000 */  lw         $t8, 0x0($s5)
    /* 1DE08 8001D208 0002A400 */  sll        $s4, $v0, 16
    /* 1DE0C 8001D20C 0014CC03 */  sra        $t9, $s4, 16
    /* 1DE10 8001D210 AFB80058 */  sw         $t8, 0x58($sp)
    /* 1DE14 8001D214 86B30008 */  lh         $s3, 0x8($s5)
    /* 1DE18 8001D218 86BE000A */  lh         $fp, 0xA($s5)
    /* 1DE1C 8001D21C 1B200108 */  blez       $t9, .L8001D640
    /* 1DE20 8001D220 0320A025 */   or        $s4, $t9, $zero
    /* 1DE24 8001D224 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* 1DE28 8001D228 4481C000 */  mtc1       $at, $fs2
    /* 1DE2C 8001D22C 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1DE30 8001D230 4481B000 */  mtc1       $at, $fs1
    /* 1DE34 8001D234 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* 1DE38 8001D238 4481A000 */  mtc1       $at, $fs0
    /* 1DE3C 8001D23C 2652E4B0 */  addiu      $s2, $s2, %lo(D_8009E4B0)
    /* 1DE40 8001D240 8FAB0058 */  lw         $t3, 0x58($sp)
  .L8001D244:
    /* 1DE44 8001D244 8FAD0058 */  lw         $t5, 0x58($sp)
    /* 1DE48 8001D248 24010009 */  addiu      $at, $zero, 0x9
    /* 1DE4C 8001D24C 91630000 */  lbu        $v1, 0x0($t3)
    /* 1DE50 8001D250 25AE0001 */  addiu      $t6, $t5, 0x1
    /* 1DE54 8001D254 14600003 */  bnez       $v1, .L8001D264
    /* 1DE58 8001D258 240C0001 */   addiu     $t4, $zero, 0x1
    /* 1DE5C 8001D25C 100000F8 */  b          .L8001D640
    /* 1DE60 8001D260 A2AC000E */   sb        $t4, 0xE($s5)
  .L8001D264:
    /* 1DE64 8001D264 306700FF */  andi       $a3, $v1, 0xFF
    /* 1DE68 8001D268 10E1001E */  beq        $a3, $at, .L8001D2E4
    /* 1DE6C 8001D26C AFAE0058 */   sw        $t6, 0x58($sp)
    /* 1DE70 8001D270 2401000A */  addiu      $at, $zero, 0xA
    /* 1DE74 8001D274 10E10009 */  beq        $a3, $at, .L8001D29C
    /* 1DE78 8001D278 2401005C */   addiu     $at, $zero, 0x5C
    /* 1DE7C 8001D27C 10E1000D */  beq        $a3, $at, .L8001D2B4
    /* 1DE80 8001D280 001E5080 */   sll       $t2, $fp, 2
    /* 1DE84 8001D284 24E7FFE0 */  addiu      $a3, $a3, -0x20
    /* 1DE88 8001D288 30EF00FF */  andi       $t7, $a3, 0xFF
    /* 1DE8C 8001D28C 31580FFF */  andi       $t8, $t2, 0xFFF
    /* 1DE90 8001D290 03005025 */  or         $t2, $t8, $zero
    /* 1DE94 8001D294 10000018 */  b          .L8001D2F8
    /* 1DE98 8001D298 01E03825 */   or        $a3, $t7, $zero
  .L8001D29C:
    /* 1DE9C 8001D29C 86590006 */  lh         $t9, 0x6($s2)
    /* 1DEA0 8001D2A0 86B30008 */  lh         $s3, 0x8($s5)
    /* 1DEA4 8001D2A4 03D9F021 */  addu       $fp, $fp, $t9
    /* 1DEA8 8001D2A8 001E5C00 */  sll        $t3, $fp, 16
    /* 1DEAC 8001D2AC 100000E2 */  b          .L8001D638
    /* 1DEB0 8001D2B0 000BF403 */   sra       $fp, $t3, 16
  .L8001D2B4:
    /* 1DEB4 8001D2B4 0C007BEC */  jal        func_8001EFB0
    /* 1DEB8 8001D2B8 8FA40058 */   lw        $a0, 0x58($sp)
    /* 1DEBC 8001D2BC 864F0004 */  lh         $t7, 0x4($s2)
    /* 1DEC0 8001D2C0 86CD0178 */  lh         $t5, 0x178($s6)
    /* 1DEC4 8001D2C4 004F0019 */  multu      $v0, $t7
    /* 1DEC8 8001D2C8 000D7043 */  sra        $t6, $t5, 1
    /* 1DECC 8001D2CC 0000C012 */  mflo       $t8
    /* 1DED0 8001D2D0 0018C843 */  sra        $t9, $t8, 1
    /* 1DED4 8001D2D4 01D99823 */  subu       $s3, $t6, $t9
    /* 1DED8 8001D2D8 00135C00 */  sll        $t3, $s3, 16
    /* 1DEDC 8001D2DC 100000D6 */  b          .L8001D638
    /* 1DEE0 8001D2E0 000B9C03 */   sra       $s3, $t3, 16
  .L8001D2E4:
    /* 1DEE4 8001D2E4 864D0004 */  lh         $t5, 0x4($s2)
    /* 1DEE8 8001D2E8 026D9821 */  addu       $s3, $s3, $t5
    /* 1DEEC 8001D2EC 00137C00 */  sll        $t7, $s3, 16
    /* 1DEF0 8001D2F0 100000D1 */  b          .L8001D638
    /* 1DEF4 8001D2F4 000F9C03 */   sra       $s3, $t7, 16
  .L8001D2F8:
    /* 1DEF8 8001D2F8 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1DEFC 8001D2FC 02804025 */  or         $t0, $s4, $zero
    /* 1DF00 8001D300 33D703FF */  andi       $s7, $fp, 0x3FF
    /* 1DF04 8001D304 8E060008 */  lw         $a2, 0x8($s0)
    /* 1DF08 8001D308 24CE0008 */  addiu      $t6, $a2, 0x8
    /* 1DF0C 8001D30C AE0E0008 */  sw         $t6, 0x8($s0)
    /* 1DF10 8001D310 86420004 */  lh         $v0, 0x4($s2)
    /* 1DF14 8001D314 0282082A */  slt        $at, $s4, $v0
    /* 1DF18 8001D318 14200003 */  bnez       $at, .L8001D328
    /* 1DF1C 8001D31C 00000000 */   nop
    /* 1DF20 8001D320 10000001 */  b          .L8001D328
    /* 1DF24 8001D324 00404025 */   or        $t0, $v0, $zero
  .L8001D328:
    /* 1DF28 8001D328 0113C821 */  addu       $t9, $t0, $s3
    /* 1DF2C 8001D32C 272BFFFF */  addiu      $t3, $t9, -0x1
    /* 1DF30 8001D330 000B6080 */  sll        $t4, $t3, 2
    /* 1DF34 8001D334 318D0FFF */  andi       $t5, $t4, 0xFFF
    /* 1DF38 8001D338 000D7B00 */  sll        $t7, $t5, 12
    /* 1DF3C 8001D33C 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* 1DF40 8001D340 01E1C025 */  or         $t8, $t7, $at
    /* 1DF44 8001D344 24010009 */  addiu      $at, $zero, 0x9
    /* 1DF48 8001D348 00E1001A */  div        $zero, $a3, $at
    /* 1DF4C 8001D34C 864E0006 */  lh         $t6, 0x6($s2)
    /* 1DF50 8001D350 24050001 */  addiu      $a1, $zero, 0x1
    /* 1DF54 8001D354 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1DF58 8001D358 03CEC821 */  addu       $t9, $fp, $t6
    /* 1DF5C 8001D35C 272BFFFF */  addiu      $t3, $t9, -0x1
    /* 1DF60 8001D360 000B6080 */  sll        $t4, $t3, 2
    /* 1DF64 8001D364 00137080 */  sll        $t6, $s3, 2
    /* 1DF68 8001D368 31D90FFF */  andi       $t9, $t6, 0xFFF
    /* 1DF6C 8001D36C 318D0FFF */  andi       $t5, $t4, 0xFFF
    /* 1DF70 8001D370 00195B00 */  sll        $t3, $t9, 12
    /* 1DF74 8001D374 016A6025 */  or         $t4, $t3, $t2
    /* 1DF78 8001D378 030D7825 */  or         $t7, $t8, $t5
    /* 1DF7C 8001D37C ACCF0000 */  sw         $t7, 0x0($a2)
    /* 1DF80 8001D380 ACCC0004 */  sw         $t4, 0x4($a2)
    /* 1DF84 8001D384 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1DF88 8001D388 00007810 */  mfhi       $t7
    /* 1DF8C 8001D38C 000F70C0 */  sll        $t6, $t7, 3
    /* 1DF90 8001D390 8E110008 */  lw         $s1, 0x8($s0)
    /* 1DF94 8001D394 3C0DB400 */  lui        $t5, (0xB4000000 >> 16)
    /* 1DF98 8001D398 01CF5823 */  subu       $t3, $t6, $t7
    /* 1DF9C 8001D39C 26380008 */  addiu      $t8, $s1, 0x8
    /* 1DFA0 8001D3A0 AE180008 */  sw         $t8, 0x8($s0)
    /* 1DFA4 8001D3A4 AE2D0000 */  sw         $t5, 0x0($s1)
    /* 1DFA8 8001D3A8 00006812 */  mflo       $t5
    /* 1DFAC 8001D3AC 000D7A00 */  sll        $t7, $t5, 8
    /* 1DFB0 8001D3B0 31EEFFFF */  andi       $t6, $t7, 0xFFFF
    /* 1DFB4 8001D3B4 000B6540 */  sll        $t4, $t3, 21
    /* 1DFB8 8001D3B8 018EC825 */  or         $t9, $t4, $t6
    /* 1DFBC 8001D3BC AE390004 */  sw         $t9, 0x4($s1)
    /* 1DFC0 8001D3C0 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1DFC4 8001D3C4 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* 1DFC8 8001D3C8 8E040008 */  lw         $a0, 0x8($s0)
    /* 1DFCC 8001D3CC 248B0008 */  addiu      $t3, $a0, 0x8
    /* 1DFD0 8001D3D0 AE0B0008 */  sw         $t3, 0x8($s0)
    /* 1DFD4 8001D3D4 AC980000 */  sw         $t8, 0x0($a0)
    /* 1DFD8 8001D3D8 C6440000 */  lwc1       $ft0, 0x0($s2)
    /* 1DFDC 8001D3DC 4604A183 */  div.s      $ft1, $fs0, $ft0
    /* 1DFE0 8001D3E0 444DF800 */  cfc1       $t5, $31
    /* 1DFE4 8001D3E4 44C5F800 */  ctc1       $a1, $31
    /* 1DFE8 8001D3E8 00000000 */  nop
    /* 1DFEC 8001D3EC 46003224 */  cvt.w.s    $ft2, $ft1
    /* 1DFF0 8001D3F0 4445F800 */  cfc1       $a1, $31
    /* 1DFF4 8001D3F4 00000000 */  nop
    /* 1DFF8 8001D3F8 30A50078 */  andi       $a1, $a1, 0x78
    /* 1DFFC 8001D3FC 50A00013 */  beql       $a1, $zero, .L8001D44C
    /* 1E000 8001D400 44054000 */   mfc1      $a1, $ft2
    /* 1E004 8001D404 44814000 */  mtc1       $at, $ft2
    /* 1E008 8001D408 24050001 */  addiu      $a1, $zero, 0x1
    /* 1E00C 8001D40C 46083201 */  sub.s      $ft2, $ft1, $ft2
    /* 1E010 8001D410 44C5F800 */  ctc1       $a1, $31
    /* 1E014 8001D414 00000000 */  nop
    /* 1E018 8001D418 46004224 */  cvt.w.s    $ft2, $ft2
    /* 1E01C 8001D41C 4445F800 */  cfc1       $a1, $31
    /* 1E020 8001D420 00000000 */  nop
    /* 1E024 8001D424 30A50078 */  andi       $a1, $a1, 0x78
    /* 1E028 8001D428 14A00005 */  bnez       $a1, .L8001D440
    /* 1E02C 8001D42C 00000000 */   nop
    /* 1E030 8001D430 44054000 */  mfc1       $a1, $ft2
    /* 1E034 8001D434 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1E038 8001D438 10000007 */  b          .L8001D458
    /* 1E03C 8001D43C 00A12825 */   or        $a1, $a1, $at
  .L8001D440:
    /* 1E040 8001D440 10000005 */  b          .L8001D458
    /* 1E044 8001D444 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 1E048 8001D448 44054000 */  mfc1       $a1, $ft2
  .L8001D44C:
    /* 1E04C 8001D44C 00000000 */  nop
    /* 1E050 8001D450 04A0FFFB */  bltz       $a1, .L8001D440
    /* 1E054 8001D454 00000000 */   nop
  .L8001D458:
    /* 1E058 8001D458 30AFFFFF */  andi       $t7, $a1, 0xFFFF
    /* 1E05C 8001D45C 000F6400 */  sll        $t4, $t7, 16
    /* 1E060 8001D460 018F7025 */  or         $t6, $t4, $t7
    /* 1E064 8001D464 AC8E0004 */  sw         $t6, 0x4($a0)
    /* 1E068 8001D468 92A90010 */  lbu        $t1, 0x10($s5)
    /* 1E06C 8001D46C 44CDF800 */  ctc1       $t5, $31
    /* 1E070 8001D470 00176080 */  sll        $t4, $s7, 2
    /* 1E074 8001D474 0289082A */  slt        $at, $s4, $t1
    /* 1E078 8001D478 10200068 */  beqz       $at, .L8001D61C
    /* 1E07C 8001D47C 0180B825 */   or        $s7, $t4, $zero
    /* 1E080 8001D480 44945000 */  mtc1       $s4, $ft3
    /* 1E084 8001D484 44899000 */  mtc1       $t1, $ft5
    /* 1E088 8001D488 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 1E08C 8001D48C 46805420 */  cvt.s.w    $ft4, $ft3
    /* 1E090 8001D490 05210004 */  bgez       $t1, .L8001D4A4
    /* 1E094 8001D494 46809120 */   cvt.s.w   $ft0, $ft5
    /* 1E098 8001D498 44813000 */  mtc1       $at, $ft1
    /* 1E09C 8001D49C 00000000 */  nop
    /* 1E0A0 8001D4A0 46062100 */  add.s      $ft0, $ft0, $ft1
  .L8001D4A4:
    /* 1E0A4 8001D4A4 46048203 */  div.s      $ft2, $ft4, $ft0
    /* 1E0A8 8001D4A8 24070001 */  addiu      $a3, $zero, 0x1
    /* 1E0AC 8001D4AC 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1E0B0 8001D4B0 3C0BFCFF */  lui        $t3, (0xFCFFFFFF >> 16)
    /* 1E0B4 8001D4B4 3C18FFFD */  lui        $t8, (0xFFFDF6FB >> 16)
    /* 1E0B8 8001D4B8 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E0BC 8001D4BC 3718F6FB */  ori        $t8, $t8, (0xFFFDF6FB & 0xFFFF)
    /* 1E0C0 8001D4C0 356BFFFF */  ori        $t3, $t3, (0xFCFFFFFF & 0xFFFF)
    /* 1E0C4 8001D4C4 26390008 */  addiu      $t9, $s1, 0x8
    /* 1E0C8 8001D4C8 AE190008 */  sw         $t9, 0x8($s0)
    /* 1E0CC 8001D4CC AE380004 */  sw         $t8, 0x4($s1)
    /* 1E0D0 8001D4D0 AE2B0000 */  sw         $t3, 0x0($s1)
    /* 1E0D4 8001D4D4 92A6001C */  lbu        $a2, 0x1C($s5)
    /* 1E0D8 8001D4D8 92A5001B */  lbu        $a1, 0x1B($s5)
    /* 1E0DC 8001D4DC 92A4001A */  lbu        $a0, 0x1A($s5)
    /* 1E0E0 8001D4E0 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1E0E4 8001D4E4 4608B001 */  sub.s      $fv0, $fs1, $ft2
    /* 1E0E8 8001D4E8 46180002 */  mul.s      $fv0, $fv0, $fs2
    /* 1E0EC 8001D4EC 444DF800 */  cfc1       $t5, $31
    /* 1E0F0 8001D4F0 44C7F800 */  ctc1       $a3, $31
    /* 1E0F4 8001D4F4 00000000 */  nop
    /* 1E0F8 8001D4F8 460002A4 */  cvt.w.s    $ft3, $fv0
    /* 1E0FC 8001D4FC 4447F800 */  cfc1       $a3, $31
    /* 1E100 8001D500 00000000 */  nop
    /* 1E104 8001D504 30E70078 */  andi       $a3, $a3, 0x78
    /* 1E108 8001D508 50E00013 */  beql       $a3, $zero, .L8001D558
    /* 1E10C 8001D50C 44075000 */   mfc1      $a3, $ft3
    /* 1E110 8001D510 44815000 */  mtc1       $at, $ft3
    /* 1E114 8001D514 24070001 */  addiu      $a3, $zero, 0x1
    /* 1E118 8001D518 460A0281 */  sub.s      $ft3, $fv0, $ft3
    /* 1E11C 8001D51C 44C7F800 */  ctc1       $a3, $31
    /* 1E120 8001D520 00000000 */  nop
    /* 1E124 8001D524 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 1E128 8001D528 4447F800 */  cfc1       $a3, $31
    /* 1E12C 8001D52C 00000000 */  nop
    /* 1E130 8001D530 30E70078 */  andi       $a3, $a3, 0x78
    /* 1E134 8001D534 14E00005 */  bnez       $a3, .L8001D54C
    /* 1E138 8001D538 00000000 */   nop
    /* 1E13C 8001D53C 44075000 */  mfc1       $a3, $ft3
    /* 1E140 8001D540 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1E144 8001D544 10000007 */  b          .L8001D564
    /* 1E148 8001D548 00E13825 */   or        $a3, $a3, $at
  .L8001D54C:
    /* 1E14C 8001D54C 10000005 */  b          .L8001D564
    /* 1E150 8001D550 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 1E154 8001D554 44075000 */  mfc1       $a3, $ft3
  .L8001D558:
    /* 1E158 8001D558 00000000 */  nop
    /* 1E15C 8001D55C 04E0FFFB */  bltz       $a3, .L8001D54C
    /* 1E160 8001D560 00000000 */   nop
  .L8001D564:
    /* 1E164 8001D564 44CDF800 */  ctc1       $t5, $31
    /* 1E168 8001D568 30EF00FF */  andi       $t7, $a3, 0xFF
    /* 1E16C 8001D56C 0C0081EA */  jal        func_800207A8
    /* 1E170 8001D570 01E03825 */   or        $a3, $t7, $zero
    /* 1E174 8001D574 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1E178 8001D578 02804025 */  or         $t0, $s4, $zero
    /* 1E17C 8001D57C 8E030008 */  lw         $v1, 0x8($s0)
    /* 1E180 8001D580 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1E184 8001D584 AE0E0008 */  sw         $t6, 0x8($s0)
    /* 1E188 8001D588 86420004 */  lh         $v0, 0x4($s2)
    /* 1E18C 8001D58C 0282082A */  slt        $at, $s4, $v0
    /* 1E190 8001D590 14200003 */  bnez       $at, .L8001D5A0
    /* 1E194 8001D594 00000000 */   nop
    /* 1E198 8001D598 10000001 */  b          .L8001D5A0
    /* 1E19C 8001D59C 00404025 */   or        $t0, $v0, $zero
  .L8001D5A0:
    /* 1E1A0 8001D5A0 864F0006 */  lh         $t7, 0x6($s2)
    /* 1E1A4 8001D5A4 0113C821 */  addu       $t9, $t0, $s3
    /* 1E1A8 8001D5A8 332B03FF */  andi       $t3, $t9, 0x3FF
    /* 1E1AC 8001D5AC 03CF6021 */  addu       $t4, $fp, $t7
    /* 1E1B0 8001D5B0 258EFFFF */  addiu      $t6, $t4, -0x1
    /* 1E1B4 8001D5B4 000BC380 */  sll        $t8, $t3, 14
    /* 1E1B8 8001D5B8 31D903FF */  andi       $t9, $t6, 0x3FF
    /* 1E1BC 8001D5BC 326F03FF */  andi       $t7, $s3, 0x3FF
    /* 1E1C0 8001D5C0 3C01F600 */  lui        $at, (0xF6000000 >> 16)
    /* 1E1C4 8001D5C4 03016825 */  or         $t5, $t8, $at
    /* 1E1C8 8001D5C8 000F6380 */  sll        $t4, $t7, 14
    /* 1E1CC 8001D5CC 00195880 */  sll        $t3, $t9, 2
    /* 1E1D0 8001D5D0 01ABC025 */  or         $t8, $t5, $t3
    /* 1E1D4 8001D5D4 01977025 */  or         $t6, $t4, $s7
    /* 1E1D8 8001D5D8 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 1E1DC 8001D5DC AC780000 */  sw         $t8, 0x0($v1)
    /* 1E1E0 8001D5E0 8ED00004 */  lw         $s0, 0x4($s6)
    /* 1E1E4 8001D5E4 3C0BFF2F */  lui        $t3, (0xFF2FFFFF >> 16)
    /* 1E1E8 8001D5E8 3C0DFC11 */  lui        $t5, (0xFC119623 >> 16)
    /* 1E1EC 8001D5EC 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E1F0 8001D5F0 35AD9623 */  ori        $t5, $t5, (0xFC119623 & 0xFFFF)
    /* 1E1F4 8001D5F4 356BFFFF */  ori        $t3, $t3, (0xFF2FFFFF & 0xFFFF)
    /* 1E1F8 8001D5F8 26390008 */  addiu      $t9, $s1, 0x8
    /* 1E1FC 8001D5FC AE190008 */  sw         $t9, 0x8($s0)
    /* 1E200 8001D600 AE2B0004 */  sw         $t3, 0x4($s1)
    /* 1E204 8001D604 AE2D0000 */  sw         $t5, 0x0($s1)
    /* 1E208 8001D608 86A70018 */  lh         $a3, 0x18($s5)
    /* 1E20C 8001D60C 86A60016 */  lh         $a2, 0x16($s5)
    /* 1E210 8001D610 86A50014 */  lh         $a1, 0x14($s5)
    /* 1E214 8001D614 0C0073F8 */  jal        func_8001CFE0
    /* 1E218 8001D618 86A40012 */   lh        $a0, 0x12($s5)
  .L8001D61C:
    /* 1E21C 8001D61C 86420004 */  lh         $v0, 0x4($s2)
    /* 1E220 8001D620 02629821 */  addu       $s3, $s3, $v0
    /* 1E224 8001D624 0282A023 */  subu       $s4, $s4, $v0
    /* 1E228 8001D628 0013C400 */  sll        $t8, $s3, 16
    /* 1E22C 8001D62C 00146400 */  sll        $t4, $s4, 16
    /* 1E230 8001D630 00189C03 */  sra        $s3, $t8, 16
    /* 1E234 8001D634 000CA403 */  sra        $s4, $t4, 16
  .L8001D638:
    /* 1E238 8001D638 5E80FF02 */  bgtzl      $s4, .L8001D244
    /* 1E23C 8001D63C 8FAB0058 */   lw        $t3, 0x58($sp)
  .L8001D640:
    /* 1E240 8001D640 8FBF0054 */  lw         $ra, 0x54($sp)
    /* 1E244 8001D644 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1E248 8001D648 D7B60020 */  ldc1       $fs1, 0x20($sp)
    /* 1E24C 8001D64C D7B80028 */  ldc1       $fs2, 0x28($sp)
    /* 1E250 8001D650 8FB00030 */  lw         $s0, 0x30($sp)
    /* 1E254 8001D654 8FB10034 */  lw         $s1, 0x34($sp)
    /* 1E258 8001D658 8FB20038 */  lw         $s2, 0x38($sp)
    /* 1E25C 8001D65C 8FB3003C */  lw         $s3, 0x3C($sp)
    /* 1E260 8001D660 8FB40040 */  lw         $s4, 0x40($sp)
    /* 1E264 8001D664 8FB50044 */  lw         $s5, 0x44($sp)
    /* 1E268 8001D668 8FB60048 */  lw         $s6, 0x48($sp)
    /* 1E26C 8001D66C 8FB7004C */  lw         $s7, 0x4C($sp)
    /* 1E270 8001D670 8FBE0050 */  lw         $fp, 0x50($sp)
    /* 1E274 8001D674 03E00008 */  jr         $ra
    /* 1E278 8001D678 27BD0060 */   addiu     $sp, $sp, 0x60
