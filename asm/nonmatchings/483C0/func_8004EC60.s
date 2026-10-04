glabel func_8004EC60
    /* 4F860 8004EC60 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 4F864 8004EC64 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4F868 8004EC68 3C10800B */  lui        $s0, %hi(D_800ABC28)
    /* 4F86C 8004EC6C 2610BC28 */  addiu      $s0, $s0, %lo(D_800ABC28)
    /* 4F870 8004EC70 920E0019 */  lbu        $t6, 0x19($s0)
    /* 4F874 8004EC74 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 4F878 8004EC78 AFBE0038 */  sw         $fp, 0x38($sp)
    /* 4F87C 8004EC7C 29C10004 */  slti       $at, $t6, 0x4
    /* 4F880 8004EC80 AFB70034 */  sw         $s7, 0x34($sp)
    /* 4F884 8004EC84 AFB60030 */  sw         $s6, 0x30($sp)
    /* 4F888 8004EC88 AFB5002C */  sw         $s5, 0x2C($sp)
    /* 4F88C 8004EC8C AFB40028 */  sw         $s4, 0x28($sp)
    /* 4F890 8004EC90 AFB30024 */  sw         $s3, 0x24($sp)
    /* 4F894 8004EC94 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4F898 8004EC98 142000E0 */  bnez       $at, .L8004F01C
    /* 4F89C 8004EC9C AFB1001C */   sw        $s1, 0x1C($sp)
    /* 4F8A0 8004ECA0 9202001A */  lbu        $v0, 0x1A($s0)
    /* 4F8A4 8004ECA4 24010001 */  addiu      $at, $zero, 0x1
    /* 4F8A8 8004ECA8 24070001 */  addiu      $a3, $zero, 0x1
    /* 4F8AC 8004ECAC 504000DC */  beql       $v0, $zero, .L8004F020
    /* 4F8B0 8004ECB0 8FBF003C */   lw        $ra, 0x3C($sp)
    /* 4F8B4 8004ECB4 10410005 */  beq        $v0, $at, .L8004ECCC
    /* 4F8B8 8004ECB8 24010003 */   addiu     $at, $zero, 0x3
    /* 4F8BC 8004ECBC 50410015 */  beql       $v0, $at, .L8004ED14
    /* 4F8C0 8004ECC0 3C014100 */   lui       $at, (0x41000000 >> 16)
    /* 4F8C4 8004ECC4 10000020 */  b          .L8004ED48
    /* 4F8C8 8004ECC8 C6000014 */   lwc1      $fv0, 0x14($s0)
  .L8004ECCC:
    /* 4F8CC 8004ECCC 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* 4F8D0 8004ECD0 44811000 */  mtc1       $at, $fv1
    /* 4F8D4 8004ECD4 3C014100 */  lui        $at, (0x41000000 >> 16)
    /* 4F8D8 8004ECD8 44813000 */  mtc1       $at, $ft1
    /* 4F8DC 8004ECDC C6040014 */  lwc1       $ft0, 0x14($s0)
    /* 4F8E0 8004ECE0 240F0002 */  addiu      $t7, $zero, 0x2
    /* 4F8E4 8004ECE4 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4F8E8 8004ECE8 E6080014 */  swc1       $ft2, 0x14($s0)
    /* 4F8EC 8004ECEC C6000014 */  lwc1       $fv0, 0x14($s0)
    /* 4F8F0 8004ECF0 4600103C */  c.lt.s     $fv1, $fv0
    /* 4F8F4 8004ECF4 00000000 */  nop
    /* 4F8F8 8004ECF8 45020014 */  bc1fl      .L8004ED4C
    /* 4F8FC 8004ECFC 4458F800 */   cfc1      $t8, $31
    /* 4F900 8004ED00 E6020014 */  swc1       $fv1, 0x14($s0)
    /* 4F904 8004ED04 C6000014 */  lwc1       $fv0, 0x14($s0)
    /* 4F908 8004ED08 1000000F */  b          .L8004ED48
    /* 4F90C 8004ED0C A20F001A */   sb        $t7, 0x1A($s0)
    /* 4F910 8004ED10 3C014100 */  lui        $at, (0x41000000 >> 16)
  .L8004ED14:
    /* 4F914 8004ED14 44818000 */  mtc1       $at, $ft4
    /* 4F918 8004ED18 C60A0014 */  lwc1       $ft3, 0x14($s0)
    /* 4F91C 8004ED1C 44801000 */  mtc1       $zero, $fv1
    /* 4F920 8004ED20 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 4F924 8004ED24 E6120014 */  swc1       $ft5, 0x14($s0)
    /* 4F928 8004ED28 C6000014 */  lwc1       $fv0, 0x14($s0)
    /* 4F92C 8004ED2C 4602003C */  c.lt.s     $fv0, $fv1
    /* 4F930 8004ED30 00000000 */  nop
    /* 4F934 8004ED34 45020005 */  bc1fl      .L8004ED4C
    /* 4F938 8004ED38 4458F800 */   cfc1      $t8, $31
    /* 4F93C 8004ED3C E6020014 */  swc1       $fv1, 0x14($s0)
    /* 4F940 8004ED40 100000B6 */  b          .L8004F01C
    /* 4F944 8004ED44 A200001A */   sb        $zero, 0x1A($s0)
  .L8004ED48:
    /* 4F948 8004ED48 4458F800 */  cfc1       $t8, $31
  .L8004ED4C:
    /* 4F94C 8004ED4C 44C7F800 */  ctc1       $a3, $31
    /* 4F950 8004ED50 24040070 */  addiu      $a0, $zero, 0x70
    /* 4F954 8004ED54 24050070 */  addiu      $a1, $zero, 0x70
    /* 4F958 8004ED58 46000124 */  cvt.w.s    $ft0, $fv0
    /* 4F95C 8004ED5C 24060070 */  addiu      $a2, $zero, 0x70
    /* 4F960 8004ED60 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 4F964 8004ED64 4447F800 */  cfc1       $a3, $31
    /* 4F968 8004ED68 00000000 */  nop
    /* 4F96C 8004ED6C 30E70078 */  andi       $a3, $a3, 0x78
    /* 4F970 8004ED70 50E00013 */  beql       $a3, $zero, .L8004EDC0
    /* 4F974 8004ED74 44072000 */   mfc1      $a3, $ft0
    /* 4F978 8004ED78 44812000 */  mtc1       $at, $ft0
    /* 4F97C 8004ED7C 24070001 */  addiu      $a3, $zero, 0x1
    /* 4F980 8004ED80 46040101 */  sub.s      $ft0, $fv0, $ft0
    /* 4F984 8004ED84 44C7F800 */  ctc1       $a3, $31
    /* 4F988 8004ED88 00000000 */  nop
    /* 4F98C 8004ED8C 46002124 */  cvt.w.s    $ft0, $ft0
    /* 4F990 8004ED90 4447F800 */  cfc1       $a3, $31
    /* 4F994 8004ED94 00000000 */  nop
    /* 4F998 8004ED98 30E70078 */  andi       $a3, $a3, 0x78
    /* 4F99C 8004ED9C 14E00005 */  bnez       $a3, .L8004EDB4
    /* 4F9A0 8004EDA0 00000000 */   nop
    /* 4F9A4 8004EDA4 44072000 */  mfc1       $a3, $ft0
    /* 4F9A8 8004EDA8 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 4F9AC 8004EDAC 10000007 */  b          .L8004EDCC
    /* 4F9B0 8004EDB0 00E13825 */   or        $a3, $a3, $at
  .L8004EDB4:
    /* 4F9B4 8004EDB4 10000005 */  b          .L8004EDCC
    /* 4F9B8 8004EDB8 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 4F9BC 8004EDBC 44072000 */  mfc1       $a3, $ft0
  .L8004EDC0:
    /* 4F9C0 8004EDC0 00000000 */  nop
    /* 4F9C4 8004EDC4 04E0FFFB */  bltz       $a3, .L8004EDB4
    /* 4F9C8 8004EDC8 00000000 */   nop
  .L8004EDCC:
    /* 4F9CC 8004EDCC 44D8F800 */  ctc1       $t8, $31
    /* 4F9D0 8004EDD0 30F900FF */  andi       $t9, $a3, 0xFF
    /* 4F9D4 8004EDD4 0C0081EA */  jal        func_800207A8
    /* 4F9D8 8004EDD8 03203825 */   or        $a3, $t9, $zero
    /* 4F9DC 8004EDDC 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* 4F9E0 8004EDE0 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* 4F9E4 8004EDE4 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4F9E8 8004EDE8 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* 4F9EC 8004EDEC 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* 4F9F0 8004EDF0 8C430008 */  lw         $v1, 0x8($v0)
    /* 4F9F4 8004EDF4 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 4F9F8 8004EDF8 24040003 */  addiu      $a0, $zero, 0x3
    /* 4F9FC 8004EDFC 246E0008 */  addiu      $t6, $v1, 0x8
    /* 4FA00 8004EE00 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 4FA04 8004EE04 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 4FA08 8004EE08 8E180008 */  lw         $t8, 0x8($s0)
    /* 4FA0C 8004EE0C 24050007 */  addiu      $a1, $zero, 0x7
    /* 4FA10 8004EE10 0301C821 */  addu       $t9, $t8, $at
    /* 4FA14 8004EE14 0C008202 */  jal        func_80020808
    /* 4FA18 8004EE18 AC790004 */   sw        $t9, 0x4($v1)
    /* 4FA1C 8004EE1C 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* 4FA20 8004EE20 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* 4FA24 8004EE24 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FA28 8004EE28 3C0FBB00 */  lui        $t7, (0xBB000001 >> 16)
    /* 4FA2C 8004EE2C 35EF0001 */  ori        $t7, $t7, (0xBB000001 & 0xFFFF)
    /* 4FA30 8004EE30 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FA34 8004EE34 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 4FA38 8004EE38 3C1F8008 */  lui        $ra, %hi(D_8007F458)
    /* 4FA3C 8004EE3C 246E0008 */  addiu      $t6, $v1, 0x8
    /* 4FA40 8004EE40 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 4FA44 8004EE44 AC780004 */  sw         $t8, 0x4($v1)
    /* 4FA48 8004EE48 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 4FA4C 8004EE4C 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FA50 8004EE50 3C0EBA00 */  lui        $t6, (0xBA001301 >> 16)
    /* 4FA54 8004EE54 35CE1301 */  ori        $t6, $t6, (0xBA001301 & 0xFFFF)
    /* 4FA58 8004EE58 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FA5C 8004EE5C 3C18BA00 */  lui        $t8, (0xBA000E02 >> 16)
    /* 4FA60 8004EE60 37180E02 */  ori        $t8, $t8, (0xBA000E02 & 0xFFFF)
    /* 4FA64 8004EE64 24790008 */  addiu      $t9, $v1, 0x8
    /* 4FA68 8004EE68 AC590008 */  sw         $t9, 0x8($v0)
    /* 4FA6C 8004EE6C AC600004 */  sw         $zero, 0x4($v1)
    /* 4FA70 8004EE70 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 4FA74 8004EE74 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FA78 8004EE78 3C1EF560 */  lui        $fp, (0xF5603C00 >> 16)
    /* 4FA7C 8004EE7C 3C16073C */  lui        $s6, (0x73C0040 >> 16)
    /* 4FA80 8004EE80 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FA84 8004EE84 3C12F568 */  lui        $s2, (0xF5683C00 >> 16)
    /* 4FA88 8004EE88 3C11FD68 */  lui        $s1, (0xFD6800EF >> 16)
    /* 4FA8C 8004EE8C 246F0008 */  addiu      $t7, $v1, 0x8
    /* 4FA90 8004EE90 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 4FA94 8004EE94 AC600004 */  sw         $zero, 0x4($v1)
    /* 4FA98 8004EE98 AC780000 */  sw         $t8, 0x0($v1)
    /* 4FA9C 8004EE9C 92190019 */  lbu        $t9, 0x19($s0)
    /* 4FAA0 8004EEA0 363100EF */  ori        $s1, $s1, (0xFD6800EF & 0xFFFF)
    /* 4FAA4 8004EEA4 36523C00 */  ori        $s2, $s2, (0xF5683C00 & 0xFFFF)
    /* 4FAA8 8004EEA8 00197080 */  sll        $t6, $t9, 2
    /* 4FAAC 8004EEAC 03EEF821 */  addu       $ra, $ra, $t6
    /* 4FAB0 8004EEB0 8FFFF458 */  lw         $ra, %lo(D_8007F458)($ra)
    /* 4FAB4 8004EEB4 36D60040 */  ori        $s6, $s6, (0x73C0040 & 0xFFFF)
    /* 4FAB8 8004EEB8 37DE3C00 */  ori        $fp, $fp, (0xF5603C00 & 0xFFFF)
    /* 4FABC 8004EEBC 00006825 */  or         $t5, $zero, $zero
    /* 4FAC0 8004EEC0 3C17E700 */  lui        $s7, (0xE7000000 >> 16)
    /* 4FAC4 8004EEC4 3C15F400 */  lui        $s5, (0xF4000000 >> 16)
    /* 4FAC8 8004EEC8 3C14E600 */  lui        $s4, (0xE6000000 >> 16)
    /* 4FACC 8004EECC 3C130700 */  lui        $s3, (0x7000000 >> 16)
  .L8004EED0:
    /* 4FAD0 8004EED0 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FAD4 8004EED4 3C01E48C */  lui        $at, (0xE48C0000 >> 16)
    /* 4FAD8 8004EED8 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FADC 8004EEDC 246F0008 */  addiu      $t7, $v1, 0x8
    /* 4FAE0 8004EEE0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 4FAE4 8004EEE4 AC7F0004 */  sw         $ra, 0x4($v1)
    /* 4FAE8 8004EEE8 AC710000 */  sw         $s1, 0x0($v1)
    /* 4FAEC 8004EEEC 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FAF0 8004EEF0 27FF0F00 */  addiu      $ra, $ra, 0xF00
    /* 4FAF4 8004EEF4 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FAF8 8004EEF8 24780008 */  addiu      $t8, $v1, 0x8
    /* 4FAFC 8004EEFC AC580008 */  sw         $t8, 0x8($v0)
    /* 4FB00 8004EF00 AC730004 */  sw         $s3, 0x4($v1)
    /* 4FB04 8004EF04 AC720000 */  sw         $s2, 0x0($v1)
    /* 4FB08 8004EF08 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB0C 8004EF0C 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB10 8004EF10 24790008 */  addiu      $t9, $v1, 0x8
    /* 4FB14 8004EF14 AC590008 */  sw         $t9, 0x8($v0)
    /* 4FB18 8004EF18 AC600004 */  sw         $zero, 0x4($v1)
    /* 4FB1C 8004EF1C AC740000 */  sw         $s4, 0x0($v1)
    /* 4FB20 8004EF20 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB24 8004EF24 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB28 8004EF28 246E0008 */  addiu      $t6, $v1, 0x8
    /* 4FB2C 8004EF2C AC4E0008 */  sw         $t6, 0x8($v0)
    /* 4FB30 8004EF30 AC760004 */  sw         $s6, 0x4($v1)
    /* 4FB34 8004EF34 AC750000 */  sw         $s5, 0x0($v1)
    /* 4FB38 8004EF38 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB3C 8004EF3C 3C0EF200 */  lui        $t6, (0xF2000000 >> 16)
    /* 4FB40 8004EF40 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB44 8004EF44 246F0008 */  addiu      $t7, $v1, 0x8
    /* 4FB48 8004EF48 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 4FB4C 8004EF4C AC600004 */  sw         $zero, 0x4($v1)
    /* 4FB50 8004EF50 AC770000 */  sw         $s7, 0x0($v1)
    /* 4FB54 8004EF54 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB58 8004EF58 3C0F0078 */  lui        $t7, (0x780040 >> 16)
    /* 4FB5C 8004EF5C 35EF0040 */  ori        $t7, $t7, (0x780040 & 0xFFFF)
    /* 4FB60 8004EF60 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB64 8004EF64 24780008 */  addiu      $t8, $v1, 0x8
    /* 4FB68 8004EF68 AC580008 */  sw         $t8, 0x8($v0)
    /* 4FB6C 8004EF6C AC600004 */  sw         $zero, 0x4($v1)
    /* 4FB70 8004EF70 AC7E0000 */  sw         $fp, 0x0($v1)
    /* 4FB74 8004EF74 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB78 8004EF78 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB7C 8004EF7C 24790008 */  addiu      $t9, $v1, 0x8
    /* 4FB80 8004EF80 AC590008 */  sw         $t9, 0x8($v0)
    /* 4FB84 8004EF84 AC6F0004 */  sw         $t7, 0x4($v1)
    /* 4FB88 8004EF88 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 4FB8C 8004EF8C 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FB90 8004EF90 25B9004C */  addiu      $t9, $t5, 0x4C
    /* 4FB94 8004EF94 00197080 */  sll        $t6, $t9, 2
    /* 4FB98 8004EF98 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FB9C 8004EF9C 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* 4FBA0 8004EFA0 25B9003C */  addiu      $t9, $t5, 0x3C
    /* 4FBA4 8004EFA4 24780008 */  addiu      $t8, $v1, 0x8
    /* 4FBA8 8004EFA8 AC580008 */  sw         $t8, 0x8($v0)
    /* 4FBAC 8004EFAC 01E1C025 */  or         $t8, $t7, $at
    /* 4FBB0 8004EFB0 00197080 */  sll        $t6, $t9, 2
    /* 4FBB4 8004EFB4 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* 4FBB8 8004EFB8 3C010014 */  lui        $at, (0x140000 >> 16)
    /* 4FBBC 8004EFBC AC780000 */  sw         $t8, 0x0($v1)
    /* 4FBC0 8004EFC0 01E1C025 */  or         $t8, $t7, $at
    /* 4FBC4 8004EFC4 AC780004 */  sw         $t8, 0x4($v1)
    /* 4FBC8 8004EFC8 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FBCC 8004EFCC 3C0EB400 */  lui        $t6, (0xB4000000 >> 16)
    /* 4FBD0 8004EFD0 25AD0010 */  addiu      $t5, $t5, 0x10
    /* 4FBD4 8004EFD4 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FBD8 8004EFD8 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* 4FBDC 8004EFDC 24790008 */  addiu      $t9, $v1, 0x8
    /* 4FBE0 8004EFE0 AC590008 */  sw         $t9, 0x8($v0)
    /* 4FBE4 8004EFE4 AC600004 */  sw         $zero, 0x4($v1)
    /* 4FBE8 8004EFE8 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 4FBEC 8004EFEC 8CC20004 */  lw         $v0, 0x4($a2)
    /* 4FBF0 8004EFF0 000D7400 */  sll        $t6, $t5, 16
    /* 4FBF4 8004EFF4 000E6C03 */  sra        $t5, $t6, 16
    /* 4FBF8 8004EFF8 8C430008 */  lw         $v1, 0x8($v0)
    /* 4FBFC 8004EFFC 3C190400 */  lui        $t9, (0x4000400 >> 16)
    /* 4FC00 8004F000 29A10158 */  slti       $at, $t5, 0x158
    /* 4FC04 8004F004 246F0008 */  addiu      $t7, $v1, 0x8
    /* 4FC08 8004F008 37390400 */  ori        $t9, $t9, (0x4000400 & 0xFFFF)
    /* 4FC0C 8004F00C AC4F0008 */  sw         $t7, 0x8($v0)
    /* 4FC10 8004F010 AC790004 */  sw         $t9, 0x4($v1)
    /* 4FC14 8004F014 1420FFAE */  bnez       $at, .L8004EED0
    /* 4FC18 8004F018 AC780000 */   sw        $t8, 0x0($v1)
  .L8004F01C:
    /* 4FC1C 8004F01C 8FBF003C */  lw         $ra, 0x3C($sp)
  .L8004F020:
    /* 4FC20 8004F020 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4FC24 8004F024 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4FC28 8004F028 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4FC2C 8004F02C 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4FC30 8004F030 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4FC34 8004F034 8FB5002C */  lw         $s5, 0x2C($sp)
    /* 4FC38 8004F038 8FB60030 */  lw         $s6, 0x30($sp)
    /* 4FC3C 8004F03C 8FB70034 */  lw         $s7, 0x34($sp)
    /* 4FC40 8004F040 8FBE0038 */  lw         $fp, 0x38($sp)
    /* 4FC44 8004F044 03E00008 */  jr         $ra
    /* 4FC48 8004F048 27BD0040 */   addiu     $sp, $sp, 0x40
