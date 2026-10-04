glabel func_8003ECB4
    /* 3F8B4 8003ECB4 24820020 */  addiu      $v0, $a0, 0x20
    /* 3F8B8 8003ECB8 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 3F8BC 8003ECBC 304E000F */  andi       $t6, $v0, 0xF
    /* 3F8C0 8003ECC0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3F8C4 8003ECC4 11C00004 */  beqz       $t6, .L8003ECD8
    /* 3F8C8 8003ECC8 00402825 */   or        $a1, $v0, $zero
    /* 3F8CC 8003ECCC 304F000F */  andi       $t7, $v0, 0xF
    /* 3F8D0 8003ECD0 004F2823 */  subu       $a1, $v0, $t7
    /* 3F8D4 8003ECD4 24A50010 */  addiu      $a1, $a1, 0x10
  .L8003ECD8:
    /* 3F8D8 8003ECD8 3C08800A */  lui        $t0, %hi(D_800A1790)
    /* 3F8DC 8003ECDC 25081790 */  addiu      $t0, $t0, %lo(D_800A1790)
    /* 3F8E0 8003ECE0 8D020000 */  lw         $v0, 0x0($t0)
    /* 3F8E4 8003ECE4 00003025 */  or         $a2, $zero, $zero
    /* 3F8E8 8003ECE8 8C580008 */  lw         $t8, 0x8($v0)
    /* 3F8EC 8003ECEC 0305082B */  sltu       $at, $t8, $a1
    /* 3F8F0 8003ECF0 14200002 */  bnez       $at, .L8003ECFC
    /* 3F8F4 8003ECF4 00000000 */   nop
    /* 3F8F8 8003ECF8 00403025 */  or         $a2, $v0, $zero
  .L8003ECFC:
    /* 3F8FC 8003ECFC 14C00014 */  bnez       $a2, .L8003ED50
    /* 3F900 8003ED00 3C02800A */   lui       $v0, %hi(D_800A1770)
    /* 3F904 8003ED04 24421770 */  addiu      $v0, $v0, %lo(D_800A1770)
    /* 3F908 8003ED08 8C590008 */  lw         $t9, 0x8($v0)
  .L8003ED0C:
    /* 3F90C 8003ED0C 0325082B */  sltu       $at, $t9, $a1
    /* 3F910 8003ED10 54200004 */  bnel       $at, $zero, .L8003ED24
    /* 3F914 8003ED14 8C420010 */   lw        $v0, 0x10($v0)
    /* 3F918 8003ED18 10000004 */  b          .L8003ED2C
    /* 3F91C 8003ED1C 00403025 */   or        $a2, $v0, $zero
    /* 3F920 8003ED20 8C420010 */  lw         $v0, 0x10($v0)
  .L8003ED24:
    /* 3F924 8003ED24 5440FFF9 */  bnel       $v0, $zero, .L8003ED0C
    /* 3F928 8003ED28 8C590008 */   lw        $t9, 0x8($v0)
  .L8003ED2C:
    /* 3F92C 8003ED2C 14C00008 */  bnez       $a2, .L8003ED50
    /* 3F930 8003ED30 24040004 */   addiu     $a0, $zero, 0x4
    /* 3F934 8003ED34 AFA5002C */  sw         $a1, 0x2C($sp)
    /* 3F938 8003ED38 0C01557A */  jal        func_800555E8
    /* 3F93C 8003ED3C AFA60020 */   sw        $a2, 0x20($sp)
    /* 3F940 8003ED40 3C08800A */  lui        $t0, %hi(D_800A1790)
    /* 3F944 8003ED44 25081790 */  addiu      $t0, $t0, %lo(D_800A1790)
    /* 3F948 8003ED48 8FA5002C */  lw         $a1, 0x2C($sp)
    /* 3F94C 8003ED4C 8FA60020 */  lw         $a2, 0x20($sp)
  .L8003ED50:
    /* 3F950 8003ED50 8CC20004 */  lw         $v0, 0x4($a2)
    /* 3F954 8003ED54 50400003 */  beql       $v0, $zero, .L8003ED64
    /* 3F958 8003ED58 8CC90000 */   lw        $t1, 0x0($a2)
    /* 3F95C 8003ED5C 2442FFE0 */  addiu      $v0, $v0, -0x20
    /* 3F960 8003ED60 8CC90000 */  lw         $t1, 0x0($a2)
  .L8003ED64:
    /* 3F964 8003ED64 3C048014 */  lui        $a0, %hi(D_80139300)
    /* 3F968 8003ED68 24849300 */  addiu      $a0, $a0, %lo(D_80139300)
    /* 3F96C 8003ED6C 01221821 */  addu       $v1, $t1, $v0
    /* 3F970 8003ED70 0064082B */  sltu       $at, $v1, $a0
    /* 3F974 8003ED74 14200005 */  bnez       $at, .L8003ED8C
    /* 3F978 8003ED78 8CC70010 */   lw        $a3, 0x10($a2)
    /* 3F97C 8003ED7C 3C01001D */  lui        $at, (0x1D0000 >> 16)
    /* 3F980 8003ED80 00815021 */  addu       $t2, $a0, $at
    /* 3F984 8003ED84 006A082B */  sltu       $at, $v1, $t2
    /* 3F988 8003ED88 1420000C */  bnez       $at, .L8003EDBC
  .L8003ED8C:
    /* 3F98C 8003ED8C 24040005 */   addiu     $a0, $zero, 0x5
    /* 3F990 8003ED90 AFA30024 */  sw         $v1, 0x24($sp)
    /* 3F994 8003ED94 AFA5002C */  sw         $a1, 0x2C($sp)
    /* 3F998 8003ED98 AFA60020 */  sw         $a2, 0x20($sp)
    /* 3F99C 8003ED9C 0C01557A */  jal        func_800555E8
    /* 3F9A0 8003EDA0 AFA7001C */   sw        $a3, 0x1C($sp)
    /* 3F9A4 8003EDA4 3C08800A */  lui        $t0, %hi(D_800A1790)
    /* 3F9A8 8003EDA8 25081790 */  addiu      $t0, $t0, %lo(D_800A1790)
    /* 3F9AC 8003EDAC 8FA30024 */  lw         $v1, 0x24($sp)
    /* 3F9B0 8003EDB0 8FA5002C */  lw         $a1, 0x2C($sp)
    /* 3F9B4 8003EDB4 8FA60020 */  lw         $a2, 0x20($sp)
    /* 3F9B8 8003EDB8 8FA7001C */  lw         $a3, 0x1C($sp)
  .L8003EDBC:
    /* 3F9BC 8003EDBC 246B0020 */  addiu      $t3, $v1, 0x20
    /* 3F9C0 8003EDC0 AC6B0000 */  sw         $t3, 0x0($v1)
    /* 3F9C4 8003EDC4 AC650004 */  sw         $a1, 0x4($v1)
    /* 3F9C8 8003EDC8 8CCC0008 */  lw         $t4, 0x8($a2)
    /* 3F9CC 8003EDCC AC66000C */  sw         $a2, 0xC($v1)
    /* 3F9D0 8003EDD0 AC670010 */  sw         $a3, 0x10($v1)
    /* 3F9D4 8003EDD4 01856823 */  subu       $t5, $t4, $a1
    /* 3F9D8 8003EDD8 AC6D0008 */  sw         $t5, 0x8($v1)
    /* 3F9DC 8003EDDC AD030000 */  sw         $v1, 0x0($t0)
    /* 3F9E0 8003EDE0 ACC00008 */  sw         $zero, 0x8($a2)
    /* 3F9E4 8003EDE4 10E00009 */  beqz       $a3, .L8003EE0C
    /* 3F9E8 8003EDE8 ACC30010 */   sw        $v1, 0x10($a2)
    /* 3F9EC 8003EDEC ACE3000C */  sw         $v1, 0xC($a3)
    /* 3F9F0 8003EDF0 8D0E0000 */  lw         $t6, 0x0($t0)
    /* 3F9F4 8003EDF4 8CF80008 */  lw         $t8, 0x8($a3)
    /* 3F9F8 8003EDF8 8DCF0008 */  lw         $t7, 0x8($t6)
    /* 3F9FC 8003EDFC 01F8082B */  sltu       $at, $t7, $t8
    /* 3FA00 8003EE00 50200003 */  beql       $at, $zero, .L8003EE10
    /* 3FA04 8003EE04 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3FA08 8003EE08 AD070000 */  sw         $a3, 0x0($t0)
  .L8003EE0C:
    /* 3FA0C 8003EE0C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003EE10:
    /* 3FA10 8003EE10 8C620000 */  lw         $v0, 0x0($v1)
    /* 3FA14 8003EE14 27BD0030 */  addiu      $sp, $sp, 0x30
    /* 3FA18 8003EE18 03E00008 */  jr         $ra
    /* 3FA1C 8003EE1C 00000000 */   nop
