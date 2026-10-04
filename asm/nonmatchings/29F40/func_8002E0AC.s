glabel func_8002E0AC
    /* 2ECAC 8002E0AC 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2ECB0 8002E0B0 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 2ECB4 8002E0B4 8D020000 */  lw         $v0, 0x0($t0)
    /* 2ECB8 8002E0B8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2ECBC 8002E0BC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2ECC0 8002E0C0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 2ECC4 8002E0C4 8C430000 */  lw         $v1, 0x0($v0)
    /* 2ECC8 8002E0C8 444EF800 */  cfc1       $t6, $31
    /* 2ECCC 8002E0CC 24050001 */  addiu      $a1, $zero, 0x1
    /* 2ECD0 8002E0D0 44C5F800 */  ctc1       $a1, $31
    /* 2ECD4 8002E0D4 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2ECD8 8002E0D8 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2ECDC 8002E0DC 24780004 */  addiu      $t8, $v1, 0x4
    /* 2ECE0 8002E0E0 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2ECE4 8002E0E4 4445F800 */  cfc1       $a1, $31
    /* 2ECE8 8002E0E8 00000000 */  nop
    /* 2ECEC 8002E0EC 30A50078 */  andi       $a1, $a1, 0x78
    /* 2ECF0 8002E0F0 50A00013 */  beql       $a1, $zero, .L8002E140
    /* 2ECF4 8002E0F4 44053000 */   mfc1      $a1, $ft1
    /* 2ECF8 8002E0F8 44813000 */  mtc1       $at, $ft1
    /* 2ECFC 8002E0FC 24050001 */  addiu      $a1, $zero, 0x1
    /* 2ED00 8002E100 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2ED04 8002E104 44C5F800 */  ctc1       $a1, $31
    /* 2ED08 8002E108 00000000 */  nop
    /* 2ED0C 8002E10C 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2ED10 8002E110 4445F800 */  cfc1       $a1, $31
    /* 2ED14 8002E114 00000000 */  nop
    /* 2ED18 8002E118 30A50078 */  andi       $a1, $a1, 0x78
    /* 2ED1C 8002E11C 14A00005 */  bnez       $a1, .L8002E134
    /* 2ED20 8002E120 00000000 */   nop
    /* 2ED24 8002E124 44053000 */  mfc1       $a1, $ft1
    /* 2ED28 8002E128 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2ED2C 8002E12C 10000007 */  b          .L8002E14C
    /* 2ED30 8002E130 00A12825 */   or        $a1, $a1, $at
  .L8002E134:
    /* 2ED34 8002E134 10000005 */  b          .L8002E14C
    /* 2ED38 8002E138 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 2ED3C 8002E13C 44053000 */  mfc1       $a1, $ft1
  .L8002E140:
    /* 2ED40 8002E140 00000000 */  nop
    /* 2ED44 8002E144 04A0FFFB */  bltz       $a1, .L8002E134
    /* 2ED48 8002E148 00000000 */   nop
  .L8002E14C:
    /* 2ED4C 8002E14C AC580000 */  sw         $t8, 0x0($v0)
    /* 2ED50 8002E150 8D020000 */  lw         $v0, 0x0($t0)
    /* 2ED54 8002E154 44CEF800 */  ctc1       $t6, $31
    /* 2ED58 8002E158 24060001 */  addiu      $a2, $zero, 0x1
    /* 2ED5C 8002E15C 8C430000 */  lw         $v1, 0x0($v0)
    /* 2ED60 8002E160 30AF00FF */  andi       $t7, $a1, 0xFF
    /* 2ED64 8002E164 4459F800 */  cfc1       $t9, $31
    /* 2ED68 8002E168 44C6F800 */  ctc1       $a2, $31
    /* 2ED6C 8002E16C C4680000 */  lwc1       $ft2, 0x0($v1)
    /* 2ED70 8002E170 01E02825 */  or         $a1, $t7, $zero
    /* 2ED74 8002E174 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2ED78 8002E178 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2ED7C 8002E17C 246A0004 */  addiu      $t2, $v1, 0x4
    /* 2ED80 8002E180 4446F800 */  cfc1       $a2, $31
    /* 2ED84 8002E184 00000000 */  nop
    /* 2ED88 8002E188 30C60078 */  andi       $a2, $a2, 0x78
    /* 2ED8C 8002E18C 50C00013 */  beql       $a2, $zero, .L8002E1DC
    /* 2ED90 8002E190 44065000 */   mfc1      $a2, $ft3
    /* 2ED94 8002E194 44815000 */  mtc1       $at, $ft3
    /* 2ED98 8002E198 24060001 */  addiu      $a2, $zero, 0x1
    /* 2ED9C 8002E19C 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2EDA0 8002E1A0 44C6F800 */  ctc1       $a2, $31
    /* 2EDA4 8002E1A4 00000000 */  nop
    /* 2EDA8 8002E1A8 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2EDAC 8002E1AC 4446F800 */  cfc1       $a2, $31
    /* 2EDB0 8002E1B0 00000000 */  nop
    /* 2EDB4 8002E1B4 30C60078 */  andi       $a2, $a2, 0x78
    /* 2EDB8 8002E1B8 14C00005 */  bnez       $a2, .L8002E1D0
    /* 2EDBC 8002E1BC 00000000 */   nop
    /* 2EDC0 8002E1C0 44065000 */  mfc1       $a2, $ft3
    /* 2EDC4 8002E1C4 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2EDC8 8002E1C8 10000007 */  b          .L8002E1E8
    /* 2EDCC 8002E1CC 00C13025 */   or        $a2, $a2, $at
  .L8002E1D0:
    /* 2EDD0 8002E1D0 10000005 */  b          .L8002E1E8
    /* 2EDD4 8002E1D4 2406FFFF */   addiu     $a2, $zero, -0x1
    /* 2EDD8 8002E1D8 44065000 */  mfc1       $a2, $ft3
  .L8002E1DC:
    /* 2EDDC 8002E1DC 00000000 */  nop
    /* 2EDE0 8002E1E0 04C0FFFB */  bltz       $a2, .L8002E1D0
    /* 2EDE4 8002E1E4 00000000 */   nop
  .L8002E1E8:
    /* 2EDE8 8002E1E8 AC4A0000 */  sw         $t2, 0x0($v0)
    /* 2EDEC 8002E1EC 8D020000 */  lw         $v0, 0x0($t0)
    /* 2EDF0 8002E1F0 44D9F800 */  ctc1       $t9, $31
    /* 2EDF4 8002E1F4 24070001 */  addiu      $a3, $zero, 0x1
    /* 2EDF8 8002E1F8 8C430000 */  lw         $v1, 0x0($v0)
    /* 2EDFC 8002E1FC 30C900FF */  andi       $t1, $a2, 0xFF
    /* 2EE00 8002E200 444BF800 */  cfc1       $t3, $31
    /* 2EE04 8002E204 44C7F800 */  ctc1       $a3, $31
    /* 2EE08 8002E208 C4700000 */  lwc1       $ft4, 0x0($v1)
    /* 2EE0C 8002E20C 01203025 */  or         $a2, $t1, $zero
    /* 2EE10 8002E210 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2EE14 8002E214 460084A4 */  cvt.w.s    $ft5, $ft4
    /* 2EE18 8002E218 246D0004 */  addiu      $t5, $v1, 0x4
    /* 2EE1C 8002E21C 4447F800 */  cfc1       $a3, $31
    /* 2EE20 8002E220 00000000 */  nop
    /* 2EE24 8002E224 30E70078 */  andi       $a3, $a3, 0x78
    /* 2EE28 8002E228 50E00013 */  beql       $a3, $zero, .L8002E278
    /* 2EE2C 8002E22C 44079000 */   mfc1      $a3, $ft5
    /* 2EE30 8002E230 44819000 */  mtc1       $at, $ft5
    /* 2EE34 8002E234 24070001 */  addiu      $a3, $zero, 0x1
    /* 2EE38 8002E238 46128481 */  sub.s      $ft5, $ft4, $ft5
    /* 2EE3C 8002E23C 44C7F800 */  ctc1       $a3, $31
    /* 2EE40 8002E240 00000000 */  nop
    /* 2EE44 8002E244 460094A4 */  cvt.w.s    $ft5, $ft5
    /* 2EE48 8002E248 4447F800 */  cfc1       $a3, $31
    /* 2EE4C 8002E24C 00000000 */  nop
    /* 2EE50 8002E250 30E70078 */  andi       $a3, $a3, 0x78
    /* 2EE54 8002E254 14E00005 */  bnez       $a3, .L8002E26C
    /* 2EE58 8002E258 00000000 */   nop
    /* 2EE5C 8002E25C 44079000 */  mfc1       $a3, $ft5
    /* 2EE60 8002E260 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2EE64 8002E264 10000007 */  b          .L8002E284
    /* 2EE68 8002E268 00E13825 */   or        $a3, $a3, $at
  .L8002E26C:
    /* 2EE6C 8002E26C 10000005 */  b          .L8002E284
    /* 2EE70 8002E270 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 2EE74 8002E274 44079000 */  mfc1       $a3, $ft5
  .L8002E278:
    /* 2EE78 8002E278 00000000 */  nop
    /* 2EE7C 8002E27C 04E0FFFB */  bltz       $a3, .L8002E26C
    /* 2EE80 8002E280 00000000 */   nop
  .L8002E284:
    /* 2EE84 8002E284 AC4D0000 */  sw         $t5, 0x0($v0)
    /* 2EE88 8002E288 8FA40018 */  lw         $a0, 0x18($sp)
    /* 2EE8C 8002E28C 44CBF800 */  ctc1       $t3, $31
    /* 2EE90 8002E290 30EC00FF */  andi       $t4, $a3, 0xFF
    /* 2EE94 8002E294 01803825 */  or         $a3, $t4, $zero
    /* 2EE98 8002E298 0C008920 */  jal        func_80022480
    /* 2EE9C 8002E29C 24840344 */   addiu     $a0, $a0, 0x344
    /* 2EEA0 8002E2A0 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2EEA4 8002E2A4 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 2EEA8 8002E2A8 8D0F0000 */  lw         $t7, 0x0($t0)
    /* 2EEAC 8002E2AC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 2EEB0 8002E2B0 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 2EEB4 8002E2B4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2EEB8 8002E2B8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2EEBC 8002E2BC 03E00008 */  jr         $ra
    /* 2EEC0 8002E2C0 00000000 */   nop
