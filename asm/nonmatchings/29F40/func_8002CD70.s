glabel func_8002CD70
    /* 2D970 8002CD70 3C07800A */  lui        $a3, %hi(D_800A0C20)
    /* 2D974 8002CD74 24E70C20 */  addiu      $a3, $a3, %lo(D_800A0C20)
    /* 2D978 8002CD78 8CE30000 */  lw         $v1, 0x0($a3)
    /* 2D97C 8002CD7C AFA40000 */  sw         $a0, 0x0($sp)
    /* 2D980 8002CD80 444EF800 */  cfc1       $t6, $31
    /* 2D984 8002CD84 8C640000 */  lw         $a0, 0x0($v1)
    /* 2D988 8002CD88 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D98C 8002CD8C 44C2F800 */  ctc1       $v0, $31
    /* 2D990 8002CD90 C4840000 */  lwc1       $ft0, 0x0($a0)
    /* 2D994 8002CD94 3C08800B */  lui        $t0, %hi(D_800A94B0)
    /* 2D998 8002CD98 250894B0 */  addiu      $t0, $t0, %lo(D_800A94B0)
    /* 2D99C 8002CD9C 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2D9A0 8002CDA0 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2D9A4 8002CDA4 24980004 */  addiu      $t8, $a0, 0x4
    /* 2D9A8 8002CDA8 4442F800 */  cfc1       $v0, $31
    /* 2D9AC 8002CDAC 00000000 */  nop
    /* 2D9B0 8002CDB0 30420078 */  andi       $v0, $v0, 0x78
    /* 2D9B4 8002CDB4 50400013 */  beql       $v0, $zero, .L8002CE04
    /* 2D9B8 8002CDB8 44023000 */   mfc1      $v0, $ft1
    /* 2D9BC 8002CDBC 44813000 */  mtc1       $at, $ft1
    /* 2D9C0 8002CDC0 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D9C4 8002CDC4 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2D9C8 8002CDC8 44C2F800 */  ctc1       $v0, $31
    /* 2D9CC 8002CDCC 00000000 */  nop
    /* 2D9D0 8002CDD0 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2D9D4 8002CDD4 4442F800 */  cfc1       $v0, $31
    /* 2D9D8 8002CDD8 00000000 */  nop
    /* 2D9DC 8002CDDC 30420078 */  andi       $v0, $v0, 0x78
    /* 2D9E0 8002CDE0 14400005 */  bnez       $v0, .L8002CDF8
    /* 2D9E4 8002CDE4 00000000 */   nop
    /* 2D9E8 8002CDE8 44023000 */  mfc1       $v0, $ft1
    /* 2D9EC 8002CDEC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2D9F0 8002CDF0 10000007 */  b          .L8002CE10
    /* 2D9F4 8002CDF4 00411025 */   or        $v0, $v0, $at
  .L8002CDF8:
    /* 2D9F8 8002CDF8 10000005 */  b          .L8002CE10
    /* 2D9FC 8002CDFC 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 2DA00 8002CE00 44023000 */  mfc1       $v0, $ft1
  .L8002CE04:
    /* 2DA04 8002CE04 00000000 */  nop
    /* 2DA08 8002CE08 0440FFFB */  bltz       $v0, .L8002CDF8
    /* 2DA0C 8002CE0C 00000000 */   nop
  .L8002CE10:
    /* 2DA10 8002CE10 AC780000 */  sw         $t8, 0x0($v1)
    /* 2DA14 8002CE14 8CE30000 */  lw         $v1, 0x0($a3)
    /* 2DA18 8002CE18 44CEF800 */  ctc1       $t6, $31
    /* 2DA1C 8002CE1C 24050001 */  addiu      $a1, $zero, 0x1
    /* 2DA20 8002CE20 8C640000 */  lw         $a0, 0x0($v1)
    /* 2DA24 8002CE24 304FFFFF */  andi       $t7, $v0, 0xFFFF
    /* 2DA28 8002CE28 4459F800 */  cfc1       $t9, $31
    /* 2DA2C 8002CE2C 44C5F800 */  ctc1       $a1, $31
    /* 2DA30 8002CE30 C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 2DA34 8002CE34 01E01025 */  or         $v0, $t7, $zero
    /* 2DA38 8002CE38 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2DA3C 8002CE3C 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2DA40 8002CE40 248A0004 */  addiu      $t2, $a0, 0x4
    /* 2DA44 8002CE44 4445F800 */  cfc1       $a1, $31
    /* 2DA48 8002CE48 00000000 */  nop
    /* 2DA4C 8002CE4C 30A50078 */  andi       $a1, $a1, 0x78
    /* 2DA50 8002CE50 50A00013 */  beql       $a1, $zero, .L8002CEA0
    /* 2DA54 8002CE54 44055000 */   mfc1      $a1, $ft3
    /* 2DA58 8002CE58 44815000 */  mtc1       $at, $ft3
    /* 2DA5C 8002CE5C 24050001 */  addiu      $a1, $zero, 0x1
    /* 2DA60 8002CE60 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2DA64 8002CE64 44C5F800 */  ctc1       $a1, $31
    /* 2DA68 8002CE68 00000000 */  nop
    /* 2DA6C 8002CE6C 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2DA70 8002CE70 4445F800 */  cfc1       $a1, $31
    /* 2DA74 8002CE74 00000000 */  nop
    /* 2DA78 8002CE78 30A50078 */  andi       $a1, $a1, 0x78
    /* 2DA7C 8002CE7C 14A00005 */  bnez       $a1, .L8002CE94
    /* 2DA80 8002CE80 00000000 */   nop
    /* 2DA84 8002CE84 44055000 */  mfc1       $a1, $ft3
    /* 2DA88 8002CE88 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2DA8C 8002CE8C 10000007 */  b          .L8002CEAC
    /* 2DA90 8002CE90 00A12825 */   or        $a1, $a1, $at
  .L8002CE94:
    /* 2DA94 8002CE94 10000005 */  b          .L8002CEAC
    /* 2DA98 8002CE98 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 2DA9C 8002CE9C 44055000 */  mfc1       $a1, $ft3
  .L8002CEA0:
    /* 2DAA0 8002CEA0 00000000 */  nop
    /* 2DAA4 8002CEA4 04A0FFFB */  bltz       $a1, .L8002CE94
    /* 2DAA8 8002CEA8 00000000 */   nop
  .L8002CEAC:
    /* 2DAAC 8002CEAC AC6A0000 */  sw         $t2, 0x0($v1)
    /* 2DAB0 8002CEB0 95060054 */  lhu        $a2, 0x54($t0)
    /* 2DAB4 8002CEB4 44D9F800 */  ctc1       $t9, $31
    /* 2DAB8 8002CEB8 30A9FFFF */  andi       $t1, $a1, 0xFFFF
    /* 2DABC 8002CEBC 00465824 */  and        $t3, $v0, $a2
    /* 2DAC0 8002CEC0 15600002 */  bnez       $t3, .L8002CECC
    /* 2DAC4 8002CEC4 00C96025 */   or        $t4, $a2, $t1
    /* 2DAC8 8002CEC8 A50C0054 */  sh         $t4, 0x54($t0)
  .L8002CECC:
    /* 2DACC 8002CECC 8CEE0000 */  lw         $t6, 0x0($a3)
    /* 2DAD0 8002CED0 240DFFFF */  addiu      $t5, $zero, -0x1
    /* 2DAD4 8002CED4 03E00008 */  jr         $ra
    /* 2DAD8 8002CED8 A5CD002C */   sh        $t5, 0x2C($t6)
