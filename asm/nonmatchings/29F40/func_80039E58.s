glabel func_80039E58
    /* 3AA58 80039E58 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 3AA5C 80039E5C 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 3AA60 80039E60 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AA64 80039E64 24060001 */  addiu      $a2, $zero, 0x1
    /* 3AA68 80039E68 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 3AA6C 80039E6C 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AA70 80039E70 C4A40000 */  lwc1       $ft0, 0x0($a1)
    /* 3AA74 80039E74 24B90004 */  addiu      $t9, $a1, 0x4
    /* 3AA78 80039E78 AC790000 */  sw         $t9, 0x0($v1)
    /* 3AA7C 80039E7C 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AA80 80039E80 4600218D */  trunc.w.s  $ft1, $ft0
    /* 3AA84 80039E84 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AA88 80039E88 4449F800 */  cfc1       $t1, $31
    /* 3AA8C 80039E8C 44C6F800 */  ctc1       $a2, $31
    /* 3AA90 80039E90 C4A80000 */  lwc1       $ft2, 0x0($a1)
    /* 3AA94 80039E94 44023000 */  mfc1       $v0, $ft1
    /* 3AA98 80039E98 24AC0004 */  addiu      $t4, $a1, 0x4
    /* 3AA9C 80039E9C 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 3AAA0 80039EA0 00027C00 */  sll        $t7, $v0, 16
    /* 3AAA4 80039EA4 000F1403 */  sra        $v0, $t7, 16
    /* 3AAA8 80039EA8 4446F800 */  cfc1       $a2, $31
    /* 3AAAC 80039EAC 00000000 */  nop
    /* 3AAB0 80039EB0 30C60078 */  andi       $a2, $a2, 0x78
    /* 3AAB4 80039EB4 50C00013 */  beql       $a2, $zero, .L80039F04
    /* 3AAB8 80039EB8 44065000 */   mfc1      $a2, $ft3
    /* 3AABC 80039EBC 44815000 */  mtc1       $at, $ft3
    /* 3AAC0 80039EC0 24060001 */  addiu      $a2, $zero, 0x1
    /* 3AAC4 80039EC4 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 3AAC8 80039EC8 44C6F800 */  ctc1       $a2, $31
    /* 3AACC 80039ECC 00000000 */  nop
    /* 3AAD0 80039ED0 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 3AAD4 80039ED4 4446F800 */  cfc1       $a2, $31
    /* 3AAD8 80039ED8 00000000 */  nop
    /* 3AADC 80039EDC 30C60078 */  andi       $a2, $a2, 0x78
    /* 3AAE0 80039EE0 14C00005 */  bnez       $a2, .L80039EF8
    /* 3AAE4 80039EE4 00000000 */   nop
    /* 3AAE8 80039EE8 44065000 */  mfc1       $a2, $ft3
    /* 3AAEC 80039EEC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 3AAF0 80039EF0 10000007 */  b          .L80039F10
    /* 3AAF4 80039EF4 00C13025 */   or        $a2, $a2, $at
  .L80039EF8:
    /* 3AAF8 80039EF8 10000005 */  b          .L80039F10
    /* 3AAFC 80039EFC 2406FFFF */   addiu     $a2, $zero, -0x1
    /* 3AB00 80039F00 44065000 */  mfc1       $a2, $ft3
  .L80039F04:
    /* 3AB04 80039F04 00000000 */  nop
    /* 3AB08 80039F08 04C0FFFB */  bltz       $a2, .L80039EF8
    /* 3AB0C 80039F0C 00000000 */   nop
  .L80039F10:
    /* 3AB10 80039F10 AC6C0000 */  sw         $t4, 0x0($v1)
    /* 3AB14 80039F14 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AB18 80039F18 3C07800B */  lui        $a3, %hi(D_800A9519)
    /* 3AB1C 80039F1C 44C9F800 */  ctc1       $t1, $31
    /* 3AB20 80039F20 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AB24 80039F24 00065400 */  sll        $t2, $a2, 16
    /* 3AB28 80039F28 24010001 */  addiu      $at, $zero, 0x1
    /* 3AB2C 80039F2C C4A00000 */  lwc1       $fv0, 0x0($a1)
    /* 3AB30 80039F30 24AD0004 */  addiu      $t5, $a1, 0x4
    /* 3AB34 80039F34 AC6D0000 */  sw         $t5, 0x0($v1)
    /* 3AB38 80039F38 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AB3C 80039F3C 000A3403 */  sra        $a2, $t2, 16
    /* 3AB40 80039F40 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AB44 80039F44 C4A20000 */  lwc1       $fv1, 0x0($a1)
    /* 3AB48 80039F48 24AE0004 */  addiu      $t6, $a1, 0x4
    /* 3AB4C 80039F4C AC6E0000 */  sw         $t6, 0x0($v1)
    /* 3AB50 80039F50 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AB54 80039F54 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AB58 80039F58 C4AC0000 */  lwc1       $fa0, 0x0($a1)
    /* 3AB5C 80039F5C 24AF0004 */  addiu      $t7, $a1, 0x4
    /* 3AB60 80039F60 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 3AB64 80039F64 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AB68 80039F68 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AB6C 80039F6C C4AE0000 */  lwc1       $fa1, 0x0($a1)
    /* 3AB70 80039F70 24B80004 */  addiu      $t8, $a1, 0x4
    /* 3AB74 80039F74 AC780000 */  sw         $t8, 0x0($v1)
    /* 3AB78 80039F78 8D030000 */  lw         $v1, 0x0($t0)
    /* 3AB7C 80039F7C 8C650000 */  lw         $a1, 0x0($v1)
    /* 3AB80 80039F80 C4B00000 */  lwc1       $ft4, 0x0($a1)
    /* 3AB84 80039F84 24B90004 */  addiu      $t9, $a1, 0x4
    /* 3AB88 80039F88 AC790000 */  sw         $t9, 0x0($v1)
    /* 3AB8C 80039F8C 80E79519 */  lb         $a3, %lo(D_800A9519)($a3)
    /* 3AB90 80039F90 54E10003 */  bnel       $a3, $at, .L80039FA0
    /* 3AB94 80039F94 24010002 */   addiu     $at, $zero, 0x2
    /* 3AB98 80039F98 46007306 */  mov.s      $fa0, $fa1
    /* 3AB9C 80039F9C 24010002 */  addiu      $at, $zero, 0x2
  .L80039FA0:
    /* 3ABA0 80039FA0 14E10002 */  bne        $a3, $at, .L80039FAC
    /* 3ABA4 80039FA4 00000000 */   nop
    /* 3ABA8 80039FA8 46008306 */  mov.s      $fa0, $ft4
  .L80039FAC:
    /* 3ABAC 80039FAC 10400007 */  beqz       $v0, .L80039FCC
    /* 3ABB0 80039FB0 3C028008 */   lui       $v0, %hi(D_80087FD8)
    /* 3ABB4 80039FB4 24427FD8 */  addiu      $v0, $v0, %lo(D_80087FD8)
    /* 3ABB8 80039FB8 E44006EC */  swc1       $fv0, 0x6EC($v0)
    /* 3ABBC 80039FBC E44206F0 */  swc1       $fv1, 0x6F0($v0)
    /* 3ABC0 80039FC0 E44C06F4 */  swc1       $fa0, 0x6F4($v0)
    /* 3ABC4 80039FC4 10000005 */  b          .L80039FDC
    /* 3ABC8 80039FC8 A44606FA */   sh        $a2, 0x6FA($v0)
  .L80039FCC:
    /* 3ABCC 80039FCC E4800174 */  swc1       $fv0, 0x174($a0)
    /* 3ABD0 80039FD0 E4820178 */  swc1       $fv1, 0x178($a0)
    /* 3ABD4 80039FD4 E48C017C */  swc1       $fa0, 0x17C($a0)
    /* 3ABD8 80039FD8 A4860182 */  sh         $a2, 0x182($a0)
  .L80039FDC:
    /* 3ABDC 80039FDC 8D0A0000 */  lw         $t2, 0x0($t0)
    /* 3ABE0 80039FE0 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 3ABE4 80039FE4 03E00008 */  jr         $ra
    /* 3ABE8 80039FE8 A549002C */   sh        $t1, 0x2C($t2)
