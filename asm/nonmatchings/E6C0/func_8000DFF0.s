glabel func_8000DFF0
    /* EBF0 8000DFF0 3C068009 */  lui        $a2, %hi(D_800899D0)
    /* EBF4 8000DFF4 24C699D0 */  addiu      $a2, $a2, %lo(D_800899D0)
    /* EBF8 8000DFF8 90CE0044 */  lbu        $t6, 0x44($a2)
    /* EBFC 8000DFFC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* EC00 8000E000 AFBF0014 */  sw         $ra, 0x14($sp)
    /* EC04 8000E004 A4C00076 */  sh         $zero, 0x76($a2)
    /* EC08 8000E008 11C0005D */  beqz       $t6, .L8000E180
    /* EC0C 8000E00C A4C00078 */   sh        $zero, 0x78($a2)
    /* EC10 8000E010 3C038009 */  lui        $v1, %hi(D_800899FE)
    /* EC14 8000E014 806399FE */  lb         $v1, %lo(D_800899FE)($v1)
    /* EC18 8000E018 94CF0058 */  lhu        $t7, 0x58($a2)
    /* EC1C 8000E01C 94D8005E */  lhu        $t8, 0x5E($a2)
    /* EC20 8000E020 00601025 */  or         $v0, $v1, $zero
    /* EC24 8000E024 A4CF005C */  sh         $t7, 0x5C($a2)
    /* EC28 8000E028 04610003 */  bgez       $v1, .L8000E038
    /* EC2C 8000E02C A4D80062 */   sh        $t8, 0x62($a2)
    /* EC30 8000E030 10000001 */  b          .L8000E038
    /* EC34 8000E034 00031023 */   negu      $v0, $v1
  .L8000E038:
    /* EC38 8000E038 28410008 */  slti       $at, $v0, 0x8
    /* EC3C 8000E03C 10200003 */  beqz       $at, .L8000E04C
    /* EC40 8000E040 00000000 */   nop
    /* EC44 8000E044 10000003 */  b          .L8000E054
    /* EC48 8000E048 A0C00045 */   sb        $zero, 0x45($a2)
  .L8000E04C:
    /* EC4C 8000E04C 3C018009 */  lui        $at, %hi(D_80089A15)
    /* EC50 8000E050 A0239A15 */  sb         $v1, %lo(D_80089A15)($at)
  .L8000E054:
    /* EC54 8000E054 3C038009 */  lui        $v1, %hi(D_800899FF)
    /* EC58 8000E058 806399FF */  lb         $v1, %lo(D_800899FF)($v1)
    /* EC5C 8000E05C 04610003 */  bgez       $v1, .L8000E06C
    /* EC60 8000E060 00601025 */   or        $v0, $v1, $zero
    /* EC64 8000E064 10000001 */  b          .L8000E06C
    /* EC68 8000E068 00031023 */   negu      $v0, $v1
  .L8000E06C:
    /* EC6C 8000E06C 28410008 */  slti       $at, $v0, 0x8
    /* EC70 8000E070 10200003 */  beqz       $at, .L8000E080
    /* EC74 8000E074 00000000 */   nop
    /* EC78 8000E078 10000003 */  b          .L8000E088
    /* EC7C 8000E07C A0C00046 */   sb        $zero, 0x46($a2)
  .L8000E080:
    /* EC80 8000E080 3C018009 */  lui        $at, %hi(D_80089A16)
    /* EC84 8000E084 A0239A16 */  sb         $v1, %lo(D_80089A16)($at)
  .L8000E088:
    /* EC88 8000E088 80C40045 */  lb         $a0, 0x45($a2)
    /* EC8C 8000E08C 04810003 */  bgez       $a0, .L8000E09C
    /* EC90 8000E090 00801025 */   or        $v0, $a0, $zero
    /* EC94 8000E094 10000001 */  b          .L8000E09C
    /* EC98 8000E098 00041023 */   negu      $v0, $a0
  .L8000E09C:
    /* EC9C 8000E09C 2841003E */  slti       $at, $v0, 0x3E
    /* ECA0 8000E0A0 5420000C */  bnel       $at, $zero, .L8000E0D4
    /* ECA4 8000E0A4 80C50046 */   lb        $a1, 0x46($a2)
    /* ECA8 8000E0A8 04810003 */  bgez       $a0, .L8000E0B8
    /* ECAC 8000E0AC 24020001 */   addiu     $v0, $zero, 0x1
    /* ECB0 8000E0B0 10000001 */  b          .L8000E0B8
    /* ECB4 8000E0B4 2402FFFF */   addiu     $v0, $zero, -0x1
  .L8000E0B8:
    /* ECB8 8000E0B8 0002C900 */  sll        $t9, $v0, 4
    /* ECBC 8000E0BC 0322C823 */  subu       $t9, $t9, $v0
    /* ECC0 8000E0C0 0019C880 */  sll        $t9, $t9, 2
    /* ECC4 8000E0C4 0322C821 */  addu       $t9, $t9, $v0
    /* ECC8 8000E0C8 A0D90045 */  sb         $t9, 0x45($a2)
    /* ECCC 8000E0CC 80C40045 */  lb         $a0, 0x45($a2)
    /* ECD0 8000E0D0 80C50046 */  lb         $a1, 0x46($a2)
  .L8000E0D4:
    /* ECD4 8000E0D4 04A10003 */  bgez       $a1, .L8000E0E4
    /* ECD8 8000E0D8 00A01025 */   or        $v0, $a1, $zero
    /* ECDC 8000E0DC 10000001 */  b          .L8000E0E4
    /* ECE0 8000E0E0 00051023 */   negu      $v0, $a1
  .L8000E0E4:
    /* ECE4 8000E0E4 28410040 */  slti       $at, $v0, 0x40
    /* ECE8 8000E0E8 14200009 */  bnez       $at, .L8000E110
    /* ECEC 8000E0EC 00000000 */   nop
    /* ECF0 8000E0F0 04A10003 */  bgez       $a1, .L8000E100
    /* ECF4 8000E0F4 24020001 */   addiu     $v0, $zero, 0x1
    /* ECF8 8000E0F8 10000001 */  b          .L8000E100
    /* ECFC 8000E0FC 2402FFFF */   addiu     $v0, $zero, -0x1
  .L8000E100:
    /* ED00 8000E100 00024980 */  sll        $t1, $v0, 6
    /* ED04 8000E104 01224823 */  subu       $t1, $t1, $v0
    /* ED08 8000E108 A0C90046 */  sb         $t1, 0x46($a2)
    /* ED0C 8000E10C 80C50046 */  lb         $a1, 0x46($a2)
  .L8000E110:
    /* ED10 8000E110 0C00379D */  jal        func_8000DE74
    /* ED14 8000E114 00000000 */   nop
    /* ED18 8000E118 3C068009 */  lui        $a2, %hi(D_800899D0)
    /* ED1C 8000E11C 24C699D0 */  addiu      $a2, $a2, %lo(D_800899D0)
    /* ED20 8000E120 A4C20058 */  sh         $v0, 0x58($a2)
    /* ED24 8000E124 3C0A8009 */  lui        $t2, %hi(D_800899FC)
    /* ED28 8000E128 954A99FC */  lhu        $t2, %lo(D_800899FC)($t2)
    /* ED2C 8000E12C 3C018009 */  lui        $at, %hi(D_80089A2E)
    /* ED30 8000E130 A42A9A2E */  sh         $t2, %lo(D_80089A2E)($at)
    /* ED34 8000E134 94CB005C */  lhu        $t3, 0x5C($a2)
    /* ED38 8000E138 94C70058 */  lhu        $a3, 0x58($a2)
    /* ED3C 8000E13C 94C3005E */  lhu        $v1, 0x5E($a2)
    /* ED40 8000E140 94CF0062 */  lhu        $t7, 0x62($a2)
    /* ED44 8000E144 00EB6826 */  xor        $t5, $a3, $t3
    /* ED48 8000E148 A4CD005A */  sh         $t5, 0x5A($a2)
    /* ED4C 8000E14C 01A77024 */  and        $t6, $t5, $a3
    /* ED50 8000E150 94CA006A */  lhu        $t2, 0x6A($a2)
    /* ED54 8000E154 94CD006C */  lhu        $t5, 0x6C($a2)
    /* ED58 8000E158 006FC826 */  xor        $t9, $v1, $t7
    /* ED5C 8000E15C 03236024 */  and        $t4, $t9, $v1
    /* ED60 8000E160 A4CE005A */  sh         $t6, 0x5A($a2)
    /* ED64 8000E164 A4D90060 */  sh         $t9, 0x60($a2)
    /* ED68 8000E168 A4CC0060 */  sh         $t4, 0x60($a2)
    /* ED6C 8000E16C 006A5825 */  or         $t3, $v1, $t2
    /* ED70 8000E170 018D7025 */  or         $t6, $t4, $t5
    /* ED74 8000E174 A4CB005E */  sh         $t3, 0x5E($a2)
    /* ED78 8000E178 1000000A */  b          .L8000E1A4
    /* ED7C 8000E17C A4CE0060 */   sh        $t6, 0x60($a2)
  .L8000E180:
    /* ED80 8000E180 A0C00045 */  sb         $zero, 0x45($a2)
    /* ED84 8000E184 A0C00046 */  sb         $zero, 0x46($a2)
    /* ED88 8000E188 A4C00058 */  sh         $zero, 0x58($a2)
    /* ED8C 8000E18C A4C0005A */  sh         $zero, 0x5A($a2)
    /* ED90 8000E190 A4C0005C */  sh         $zero, 0x5C($a2)
    /* ED94 8000E194 A4C0005E */  sh         $zero, 0x5E($a2)
    /* ED98 8000E198 A4C00060 */  sh         $zero, 0x60($a2)
    /* ED9C 8000E19C A4C00062 */  sh         $zero, 0x62($a2)
    /* EDA0 8000E1A0 3007FFFF */  andi       $a3, $zero, 0xFFFF
  .L8000E1A4:
    /* EDA4 8000E1A4 94CF005E */  lhu        $t7, 0x5E($a2)
    /* EDA8 8000E1A8 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* EDAC 8000E1AC 3C038007 */  lui        $v1, %hi(D_8006F560)
    /* EDB0 8000E1B0 01E74025 */  or         $t0, $t7, $a3
    /* EDB4 8000E1B4 3C028009 */  lui        $v0, %hi(D_80089A16 + 0x1)
    /* EDB8 8000E1B8 44810000 */  mtc1       $at, $fv0
    /* EDBC 8000E1BC A4C0006A */  sh         $zero, 0x6A($a2)
    /* EDC0 8000E1C0 A4C0006C */  sh         $zero, 0x6C($a2)
    /* EDC4 8000E1C4 A4C00056 */  sh         $zero, 0x56($a2)
    /* EDC8 8000E1C8 3105FFFF */  andi       $a1, $t0, 0xFFFF
    /* EDCC 8000E1CC 2463F560 */  addiu      $v1, $v1, %lo(D_8006F560)
    /* EDD0 8000E1D0 24429A17 */  addiu      $v0, $v0, %lo(D_80089A16 + 0x1)
    /* EDD4 8000E1D4 2407001E */  addiu      $a3, $zero, 0x1E
    /* EDD8 8000E1D8 00002025 */  or         $a0, $zero, $zero
  .L8000E1DC:
    /* EDDC 8000E1DC 94790000 */  lhu        $t9, 0x0($v1)
    /* EDE0 8000E1E0 24840001 */  addiu      $a0, $a0, 0x1
    /* EDE4 8000E1E4 0004C400 */  sll        $t8, $a0, 16
    /* EDE8 8000E1E8 03254824 */  and        $t1, $t9, $a1
    /* EDEC 8000E1EC 11200016 */  beqz       $t1, .L8000E248
    /* EDF0 8000E1F0 00182403 */   sra       $a0, $t8, 16
    /* EDF4 8000E1F4 904A0000 */  lbu        $t2, 0x0($v0)
    /* EDF8 8000E1F8 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* EDFC 8000E1FC 254B0002 */  addiu      $t3, $t2, 0x2
    /* EE00 8000E200 316C00FF */  andi       $t4, $t3, 0xFF
    /* EE04 8000E204 448C2000 */  mtc1       $t4, $ft0
    /* EE08 8000E208 A04B0000 */  sb         $t3, 0x0($v0)
    /* EE0C 8000E20C 05810004 */  bgez       $t4, .L8000E220
    /* EE10 8000E210 468021A0 */   cvt.s.w   $ft1, $ft0
    /* EE14 8000E214 44814000 */  mtc1       $at, $ft2
    /* EE18 8000E218 00000000 */  nop
    /* EE1C 8000E21C 46083180 */  add.s      $ft1, $ft1, $ft2
  .L8000E220:
    /* EE20 8000E220 4606003C */  c.lt.s     $fv0, $ft1
    /* EE24 8000E224 00000000 */  nop
    /* EE28 8000E228 45020009 */  bc1fl      .L8000E250
    /* EE2C 8000E22C 2881000E */   slti      $at, $a0, 0xE
    /* EE30 8000E230 A0470000 */  sb         $a3, 0x0($v0)
    /* EE34 8000E234 94CD0056 */  lhu        $t5, 0x56($a2)
    /* EE38 8000E238 946E0000 */  lhu        $t6, 0x0($v1)
    /* EE3C 8000E23C 01AE7825 */  or         $t7, $t5, $t6
    /* EE40 8000E240 10000002 */  b          .L8000E24C
    /* EE44 8000E244 A4CF0056 */   sh        $t7, 0x56($a2)
  .L8000E248:
    /* EE48 8000E248 A0400000 */  sb         $zero, 0x0($v0)
  .L8000E24C:
    /* EE4C 8000E24C 2881000E */  slti       $at, $a0, 0xE
  .L8000E250:
    /* EE50 8000E250 24630002 */  addiu      $v1, $v1, 0x2
    /* EE54 8000E254 1420FFE1 */  bnez       $at, .L8000E1DC
    /* EE58 8000E258 24420001 */   addiu     $v0, $v0, 0x1
    /* EE5C 8000E25C 94C90076 */  lhu        $t1, 0x76($a2)
    /* EE60 8000E260 94CA005E */  lhu        $t2, 0x5E($a2)
    /* EE64 8000E264 94CE0078 */  lhu        $t6, 0x78($a2)
    /* EE68 8000E268 94CF0060 */  lhu        $t7, 0x60($a2)
    /* EE6C 8000E26C 94CC0058 */  lhu        $t4, 0x58($a2)
    /* EE70 8000E270 94D9005A */  lhu        $t9, 0x5A($a2)
    /* EE74 8000E274 8FBF0014 */  lw         $ra, 0x14($sp)
    /* EE78 8000E278 012A5825 */  or         $t3, $t1, $t2
    /* EE7C 8000E27C 01CFC025 */  or         $t8, $t6, $t7
    /* EE80 8000E280 016C6825 */  or         $t5, $t3, $t4
    /* EE84 8000E284 03194825 */  or         $t1, $t8, $t9
    /* EE88 8000E288 A4CD0076 */  sh         $t5, 0x76($a2)
    /* EE8C 8000E28C A4C90078 */  sh         $t1, 0x78($a2)
    /* EE90 8000E290 03E00008 */  jr         $ra
    /* EE94 8000E294 27BD0018 */   addiu     $sp, $sp, 0x18
