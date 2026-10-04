glabel func_8001DF74
    /* 1EB74 8001DF74 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* 1EB78 8001DF78 AFB10024 */  sw         $s1, 0x24($sp)
    /* 1EB7C 8001DF7C 00048C00 */  sll        $s1, $a0, 16
    /* 1EB80 8001DF80 00117403 */  sra        $t6, $s1, 16
    /* 1EB84 8001DF84 AFBF0044 */  sw         $ra, 0x44($sp)
    /* 1EB88 8001DF88 AFBE0040 */  sw         $fp, 0x40($sp)
    /* 1EB8C 8001DF8C AFB7003C */  sw         $s7, 0x3C($sp)
    /* 1EB90 8001DF90 AFB60038 */  sw         $s6, 0x38($sp)
    /* 1EB94 8001DF94 AFB50034 */  sw         $s5, 0x34($sp)
    /* 1EB98 8001DF98 AFB40030 */  sw         $s4, 0x30($sp)
    /* 1EB9C 8001DF9C AFB3002C */  sw         $s3, 0x2C($sp)
    /* 1EBA0 8001DFA0 AFB20028 */  sw         $s2, 0x28($sp)
    /* 1EBA4 8001DFA4 AFB00020 */  sw         $s0, 0x20($sp)
    /* 1EBA8 8001DFA8 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 1EBAC 8001DFAC AFA40050 */  sw         $a0, 0x50($sp)
    /* 1EBB0 8001DFB0 AFA50054 */  sw         $a1, 0x54($sp)
    /* 1EBB4 8001DFB4 A7AE004E */  sh         $t6, 0x4E($sp)
    /* 1EBB8 8001DFB8 90C20000 */  lbu        $v0, 0x0($a2)
    /* 1EBBC 8001DFBC 0005AC00 */  sll        $s5, $a1, 16
    /* 1EBC0 8001DFC0 00157C03 */  sra        $t7, $s5, 16
    /* 1EBC4 8001DFC4 01E0A825 */  or         $s5, $t7, $zero
    /* 1EBC8 8001DFC8 00C09825 */  or         $s3, $a2, $zero
    /* 1EBCC 8001DFCC 104000D4 */  beqz       $v0, .L8001E320
    /* 1EBD0 8001DFD0 01C08825 */   or        $s1, $t6, $zero
    /* 1EBD4 8001DFD4 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* 1EBD8 8001DFD8 3C12800A */  lui        $s2, %hi(D_8009E4B0)
    /* 1EBDC 8001DFDC 3C10800A */  lui        $s0, %hi(D_8009F670)
    /* 1EBE0 8001DFE0 4481A000 */  mtc1       $at, $fs0
    /* 1EBE4 8001DFE4 2610F670 */  addiu      $s0, $s0, %lo(D_8009F670)
    /* 1EBE8 8001DFE8 2652E4B0 */  addiu      $s2, $s2, %lo(D_8009E4B0)
    /* 1EBEC 8001DFEC 241E0480 */  addiu      $fp, $zero, 0x480
    /* 1EBF0 8001DFF0 3C17FD70 */  lui        $s7, (0xFD700000 >> 16)
    /* 1EBF4 8001DFF4 34168140 */  ori        $s6, $zero, 0x8140
    /* 1EBF8 8001DFF8 28410081 */  slti       $at, $v0, 0x81
  .L8001DFFC:
    /* 1EBFC 8001DFFC 542000B2 */  bnel       $at, $zero, .L8001E2C8
    /* 1EC00 8001E000 2401000A */   addiu     $at, $zero, 0xA
    /* 1EC04 8001E004 92790001 */  lbu        $t9, 0x1($s3)
    /* 1EC08 8001E008 00027A00 */  sll        $t7, $v0, 8
    /* 1EC0C 8001E00C 26730001 */  addiu      $s3, $s3, 0x1
    /* 1EC10 8001E010 032F2025 */  or         $a0, $t9, $t7
    /* 1EC14 8001E014 3098FFFF */  andi       $t8, $a0, 0xFFFF
    /* 1EC18 8001E018 16D80006 */  bne        $s6, $t8, .L8001E034
    /* 1EC1C 8001E01C 03002025 */   or        $a0, $t8, $zero
    /* 1EC20 8001E020 864E000C */  lh         $t6, 0xC($s2)
    /* 1EC24 8001E024 022E8821 */  addu       $s1, $s1, $t6
    /* 1EC28 8001E028 0011CC00 */  sll        $t9, $s1, 16
    /* 1EC2C 8001E02C 100000B9 */  b          .L8001E314
    /* 1EC30 8001E030 00198C03 */   sra       $s1, $t9, 16
  .L8001E034:
    /* 1EC34 8001E034 0015A080 */  sll        $s4, $s5, 2
    /* 1EC38 8001E038 32980FFF */  andi       $t8, $s4, 0xFFF
    /* 1EC3C 8001E03C 0C007718 */  jal        func_8001DC60
    /* 1EC40 8001E040 0300A025 */   or        $s4, $t8, $zero
    /* 1EC44 8001E044 0040F825 */  or         $ra, $v0, $zero
    /* 1EC48 8001E048 8E030004 */  lw         $v1, 0x4($s0)
    /* 1EC4C 8001E04C 8C640008 */  lw         $a0, 0x8($v1)
    /* 1EC50 8001E050 248E0008 */  addiu      $t6, $a0, 0x8
    /* 1EC54 8001E054 AC6E0008 */  sw         $t6, 0x8($v1)
    /* 1EC58 8001E058 AC970000 */  sw         $s7, 0x0($a0)
    /* 1EC5C 8001E05C 00803025 */  or         $a2, $a0, $zero
    /* 1EC60 8001E060 07E10003 */  bgez       $ra, .L8001E070
    /* 1EC64 8001E064 001FC903 */   sra       $t9, $ra, 4
    /* 1EC68 8001E068 27E1000F */  addiu      $at, $ra, 0xF
    /* 1EC6C 8001E06C 0001C903 */  sra        $t9, $at, 4
  .L8001E070:
    /* 1EC70 8001E070 00197C00 */  sll        $t7, $t9, 16
    /* 1EC74 8001E074 000FC403 */  sra        $t8, $t7, 16
    /* 1EC78 8001E078 031E0019 */  multu      $t8, $fp
    /* 1EC7C 8001E07C 3C010100 */  lui        $at, (0x1000008 >> 16)
    /* 1EC80 8001E080 34210008 */  ori        $at, $at, (0x1000008 & 0xFFFF)
    /* 1EC84 8001E084 3C18F570 */  lui        $t8, (0xF5700000 >> 16)
    /* 1EC88 8001E088 00007012 */  mflo       $t6
    /* 1EC8C 8001E08C 01C1C821 */  addu       $t9, $t6, $at
    /* 1EC90 8001E090 ACD90004 */  sw         $t9, 0x4($a2)
    /* 1EC94 8001E094 8E030004 */  lw         $v1, 0x4($s0)
    /* 1EC98 8001E098 3C0E0708 */  lui        $t6, (0x7080200 >> 16)
    /* 1EC9C 8001E09C 35CE0200 */  ori        $t6, $t6, (0x7080200 & 0xFFFF)
    /* 1ECA0 8001E0A0 8C670008 */  lw         $a3, 0x8($v1)
    /* 1ECA4 8001E0A4 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* 1ECA8 8001E0A8 24060001 */  addiu      $a2, $zero, 0x1
    /* 1ECAC 8001E0AC 24EF0008 */  addiu      $t7, $a3, 0x8
    /* 1ECB0 8001E0B0 AC6F0008 */  sw         $t7, 0x8($v1)
    /* 1ECB4 8001E0B4 ACEE0004 */  sw         $t6, 0x4($a3)
    /* 1ECB8 8001E0B8 ACF80000 */  sw         $t8, 0x0($a3)
    /* 1ECBC 8001E0BC 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ECC0 8001E0C0 3C0FE600 */  lui        $t7, (0xE6000000 >> 16)
    /* 1ECC4 8001E0C4 3C0EF300 */  lui        $t6, (0xF3000000 >> 16)
    /* 1ECC8 8001E0C8 8C680008 */  lw         $t0, 0x8($v1)
    /* 1ECCC 8001E0CC 25190008 */  addiu      $t9, $t0, 0x8
    /* 1ECD0 8001E0D0 AC790008 */  sw         $t9, 0x8($v1)
    /* 1ECD4 8001E0D4 AD000004 */  sw         $zero, 0x4($t0)
    /* 1ECD8 8001E0D8 AD0F0000 */  sw         $t7, 0x0($t0)
    /* 1ECDC 8001E0DC 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ECE0 8001E0E0 3C190723 */  lui        $t9, (0x723F0AB >> 16)
    /* 1ECE4 8001E0E4 3739F0AB */  ori        $t9, $t9, (0x723F0AB & 0xFFFF)
    /* 1ECE8 8001E0E8 8C690008 */  lw         $t1, 0x8($v1)
    /* 1ECEC 8001E0EC 25380008 */  addiu      $t8, $t1, 0x8
    /* 1ECF0 8001E0F0 AC780008 */  sw         $t8, 0x8($v1)
    /* 1ECF4 8001E0F4 AD390004 */  sw         $t9, 0x4($t1)
    /* 1ECF8 8001E0F8 AD2E0000 */  sw         $t6, 0x0($t1)
    /* 1ECFC 8001E0FC 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ED00 8001E100 3C18E700 */  lui        $t8, (0xE7000000 >> 16)
    /* 1ED04 8001E104 3C19F560 */  lui        $t9, (0xF5601800 >> 16)
    /* 1ED08 8001E108 8C6A0008 */  lw         $t2, 0x8($v1)
    /* 1ED0C 8001E10C 37391800 */  ori        $t9, $t9, (0xF5601800 & 0xFFFF)
    /* 1ED10 8001E110 254F0008 */  addiu      $t7, $t2, 0x8
    /* 1ED14 8001E114 AC6F0008 */  sw         $t7, 0x8($v1)
    /* 1ED18 8001E118 AD400004 */  sw         $zero, 0x4($t2)
    /* 1ED1C 8001E11C AD580000 */  sw         $t8, 0x0($t2)
    /* 1ED20 8001E120 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ED24 8001E124 3C0F0008 */  lui        $t7, (0x80200 >> 16)
    /* 1ED28 8001E128 35EF0200 */  ori        $t7, $t7, (0x80200 & 0xFFFF)
    /* 1ED2C 8001E12C 8C6B0008 */  lw         $t3, 0x8($v1)
    /* 1ED30 8001E130 256E0008 */  addiu      $t6, $t3, 0x8
    /* 1ED34 8001E134 AC6E0008 */  sw         $t6, 0x8($v1)
    /* 1ED38 8001E138 AD6F0004 */  sw         $t7, 0x4($t3)
    /* 1ED3C 8001E13C AD790000 */  sw         $t9, 0x0($t3)
    /* 1ED40 8001E140 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ED44 8001E144 3C19002F */  lui        $t9, (0x2FC02C >> 16)
    /* 1ED48 8001E148 3739C02C */  ori        $t9, $t9, (0x2FC02C & 0xFFFF)
    /* 1ED4C 8001E14C 8C6C0008 */  lw         $t4, 0x8($v1)
    /* 1ED50 8001E150 3C0EF200 */  lui        $t6, (0xF2000000 >> 16)
    /* 1ED54 8001E154 25980008 */  addiu      $t8, $t4, 0x8
    /* 1ED58 8001E158 AC780008 */  sw         $t8, 0x8($v1)
    /* 1ED5C 8001E15C AD990004 */  sw         $t9, 0x4($t4)
    /* 1ED60 8001E160 AD8E0000 */  sw         $t6, 0x0($t4)
    /* 1ED64 8001E164 8E030004 */  lw         $v1, 0x4($s0)
    /* 1ED68 8001E168 8C6D0008 */  lw         $t5, 0x8($v1)
    /* 1ED6C 8001E16C 25AF0008 */  addiu      $t7, $t5, 0x8
    /* 1ED70 8001E170 AC6F0008 */  sw         $t7, 0x8($v1)
    /* 1ED74 8001E174 8645000C */  lh         $a1, 0xC($s2)
    /* 1ED78 8001E178 0225C021 */  addu       $t8, $s1, $a1
    /* 1ED7C 8001E17C 270EFFFF */  addiu      $t6, $t8, -0x1
    /* 1ED80 8001E180 000EC880 */  sll        $t9, $t6, 2
    /* 1ED84 8001E184 332F0FFF */  andi       $t7, $t9, 0xFFF
    /* 1ED88 8001E188 000FC300 */  sll        $t8, $t7, 12
    /* 1ED8C 8001E18C 02A5C821 */  addu       $t9, $s5, $a1
    /* 1ED90 8001E190 00197880 */  sll        $t7, $t9, 2
    /* 1ED94 8001E194 03017025 */  or         $t6, $t8, $at
    /* 1ED98 8001E198 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* 1ED9C 8001E19C 01D8C825 */  or         $t9, $t6, $t8
    /* 1EDA0 8001E1A0 00117880 */  sll        $t7, $s1, 2
    /* 1EDA4 8001E1A4 31EE0FFF */  andi       $t6, $t7, 0xFFF
    /* 1EDA8 8001E1A8 000EC300 */  sll        $t8, $t6, 12
    /* 1EDAC 8001E1AC ADB90000 */  sw         $t9, 0x0($t5)
    /* 1EDB0 8001E1B0 0314C825 */  or         $t9, $t8, $s4
    /* 1EDB4 8001E1B4 ADB90004 */  sw         $t9, 0x4($t5)
    /* 1EDB8 8001E1B8 8E030004 */  lw         $v1, 0x4($s0)
    /* 1EDBC 8001E1BC 3C0EB400 */  lui        $t6, (0xB4000000 >> 16)
    /* 1EDC0 8001E1C0 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1EDC4 8001E1C4 8C640008 */  lw         $a0, 0x8($v1)
    /* 1EDC8 8001E1C8 248F0008 */  addiu      $t7, $a0, 0x8
    /* 1EDCC 8001E1CC AC6F0008 */  sw         $t7, 0x8($v1)
    /* 1EDD0 8001E1D0 AC8E0000 */  sw         $t6, 0x0($a0)
    /* 1EDD4 8001E1D4 00801025 */  or         $v0, $a0, $zero
    /* 1EDD8 8001E1D8 07E10004 */  bgez       $ra, .L8001E1EC
    /* 1EDDC 8001E1DC 33F8000F */   andi      $t8, $ra, 0xF
    /* 1EDE0 8001E1E0 13000002 */  beqz       $t8, .L8001E1EC
    /* 1EDE4 8001E1E4 00000000 */   nop
    /* 1EDE8 8001E1E8 2718FFF0 */  addiu      $t8, $t8, -0x10
  .L8001E1EC:
    /* 1EDEC 8001E1EC 0018C880 */  sll        $t9, $t8, 2
    /* 1EDF0 8001E1F0 0338C823 */  subu       $t9, $t9, $t8
    /* 1EDF4 8001E1F4 00197080 */  sll        $t6, $t9, 2
    /* 1EDF8 8001E1F8 01C0C825 */  or         $t9, $t6, $zero
    /* 1EDFC 8001E1FC 00197D40 */  sll        $t7, $t9, 21
    /* 1EE00 8001E200 AC4F0004 */  sw         $t7, 0x4($v0)
    /* 1EE04 8001E204 8E030004 */  lw         $v1, 0x4($s0)
    /* 1EE08 8001E208 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* 1EE0C 8001E20C 8C650008 */  lw         $a1, 0x8($v1)
    /* 1EE10 8001E210 24AE0008 */  addiu      $t6, $a1, 0x8
    /* 1EE14 8001E214 AC6E0008 */  sw         $t6, 0x8($v1)
    /* 1EE18 8001E218 ACB80000 */  sw         $t8, 0x0($a1)
    /* 1EE1C 8001E21C C6440000 */  lwc1       $ft0, 0x0($s2)
    /* 1EE20 8001E220 4604A183 */  div.s      $ft1, $fs0, $ft0
    /* 1EE24 8001E224 4459F800 */  cfc1       $t9, $31
    /* 1EE28 8001E228 44C6F800 */  ctc1       $a2, $31
    /* 1EE2C 8001E22C 00000000 */  nop
    /* 1EE30 8001E230 46003224 */  cvt.w.s    $ft2, $ft1
    /* 1EE34 8001E234 4446F800 */  cfc1       $a2, $31
    /* 1EE38 8001E238 00000000 */  nop
    /* 1EE3C 8001E23C 30C60078 */  andi       $a2, $a2, 0x78
    /* 1EE40 8001E240 50C00013 */  beql       $a2, $zero, .L8001E290
    /* 1EE44 8001E244 44064000 */   mfc1      $a2, $ft2
    /* 1EE48 8001E248 44814000 */  mtc1       $at, $ft2
    /* 1EE4C 8001E24C 24060001 */  addiu      $a2, $zero, 0x1
    /* 1EE50 8001E250 46083201 */  sub.s      $ft2, $ft1, $ft2
    /* 1EE54 8001E254 44C6F800 */  ctc1       $a2, $31
    /* 1EE58 8001E258 00000000 */  nop
    /* 1EE5C 8001E25C 46004224 */  cvt.w.s    $ft2, $ft2
    /* 1EE60 8001E260 4446F800 */  cfc1       $a2, $31
    /* 1EE64 8001E264 00000000 */  nop
    /* 1EE68 8001E268 30C60078 */  andi       $a2, $a2, 0x78
    /* 1EE6C 8001E26C 14C00005 */  bnez       $a2, .L8001E284
    /* 1EE70 8001E270 00000000 */   nop
    /* 1EE74 8001E274 44064000 */  mfc1       $a2, $ft2
    /* 1EE78 8001E278 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1EE7C 8001E27C 10000007 */  b          .L8001E29C
    /* 1EE80 8001E280 00C13025 */   or        $a2, $a2, $at
  .L8001E284:
    /* 1EE84 8001E284 10000005 */  b          .L8001E29C
    /* 1EE88 8001E288 2406FFFF */   addiu     $a2, $zero, -0x1
    /* 1EE8C 8001E28C 44064000 */  mfc1       $a2, $ft2
  .L8001E290:
    /* 1EE90 8001E290 00000000 */  nop
    /* 1EE94 8001E294 04C0FFFB */  bltz       $a2, .L8001E284
    /* 1EE98 8001E298 00000000 */   nop
  .L8001E29C:
    /* 1EE9C 8001E29C 30CFFFFF */  andi       $t7, $a2, 0xFFFF
    /* 1EEA0 8001E2A0 000F7400 */  sll        $t6, $t7, 16
    /* 1EEA4 8001E2A4 01CFC025 */  or         $t8, $t6, $t7
    /* 1EEA8 8001E2A8 ACB80004 */  sw         $t8, 0x4($a1)
    /* 1EEAC 8001E2AC 44D9F800 */  ctc1       $t9, $31
    /* 1EEB0 8001E2B0 8659000C */  lh         $t9, 0xC($s2)
    /* 1EEB4 8001E2B4 02398821 */  addu       $s1, $s1, $t9
    /* 1EEB8 8001E2B8 00117C00 */  sll        $t7, $s1, 16
    /* 1EEBC 8001E2BC 10000014 */  b          .L8001E310
    /* 1EEC0 8001E2C0 000F8C03 */   sra       $s1, $t7, 16
    /* 1EEC4 8001E2C4 2401000A */  addiu      $at, $zero, 0xA
  .L8001E2C8:
    /* 1EEC8 8001E2C8 54410007 */  bnel       $v0, $at, .L8001E2E8
    /* 1EECC 8001E2CC 24010020 */   addiu     $at, $zero, 0x20
    /* 1EED0 8001E2D0 8658000C */  lh         $t8, 0xC($s2)
    /* 1EED4 8001E2D4 87B1004E */  lh         $s1, 0x4E($sp)
    /* 1EED8 8001E2D8 02B8A821 */  addu       $s5, $s5, $t8
    /* 1EEDC 8001E2DC 0015CC00 */  sll        $t9, $s5, 16
    /* 1EEE0 8001E2E0 0019AC03 */  sra        $s5, $t9, 16
    /* 1EEE4 8001E2E4 24010020 */  addiu      $at, $zero, 0x20
  .L8001E2E8:
    /* 1EEE8 8001E2E8 5441000A */  bnel       $v0, $at, .L8001E314
    /* 1EEEC 8001E2EC 26730001 */   addiu     $s3, $s3, 0x1
    /* 1EEF0 8001E2F0 864E000C */  lh         $t6, 0xC($s2)
    /* 1EEF4 8001E2F4 05C10003 */  bgez       $t6, .L8001E304
    /* 1EEF8 8001E2F8 000EC043 */   sra       $t8, $t6, 1
    /* 1EEFC 8001E2FC 25C10001 */  addiu      $at, $t6, 0x1
    /* 1EF00 8001E300 0001C043 */  sra        $t8, $at, 1
  .L8001E304:
    /* 1EF04 8001E304 02388821 */  addu       $s1, $s1, $t8
    /* 1EF08 8001E308 0011CC00 */  sll        $t9, $s1, 16
    /* 1EF0C 8001E30C 00198C03 */  sra        $s1, $t9, 16
  .L8001E310:
    /* 1EF10 8001E310 26730001 */  addiu      $s3, $s3, 0x1
  .L8001E314:
    /* 1EF14 8001E314 92620000 */  lbu        $v0, 0x0($s3)
    /* 1EF18 8001E318 5440FF38 */  bnel       $v0, $zero, .L8001DFFC
    /* 1EF1C 8001E31C 28410081 */   slti      $at, $v0, 0x81
  .L8001E320:
    /* 1EF20 8001E320 8FBF0044 */  lw         $ra, 0x44($sp)
    /* 1EF24 8001E324 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1EF28 8001E328 8FB00020 */  lw         $s0, 0x20($sp)
    /* 1EF2C 8001E32C 8FB10024 */  lw         $s1, 0x24($sp)
    /* 1EF30 8001E330 8FB20028 */  lw         $s2, 0x28($sp)
    /* 1EF34 8001E334 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 1EF38 8001E338 8FB40030 */  lw         $s4, 0x30($sp)
    /* 1EF3C 8001E33C 8FB50034 */  lw         $s5, 0x34($sp)
    /* 1EF40 8001E340 8FB60038 */  lw         $s6, 0x38($sp)
    /* 1EF44 8001E344 8FB7003C */  lw         $s7, 0x3C($sp)
    /* 1EF48 8001E348 8FBE0040 */  lw         $fp, 0x40($sp)
    /* 1EF4C 8001E34C 03E00008 */  jr         $ra
    /* 1EF50 8001E350 27BD0050 */   addiu     $sp, $sp, 0x50
