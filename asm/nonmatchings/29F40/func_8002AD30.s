glabel func_8002AD30
    /* 2B930 8002AD30 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2B934 8002AD34 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2B938 8002AD38 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2B93C 8002AD3C 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2B940 8002AD40 306E0001 */  andi       $t6, $v1, 0x1
    /* 2B944 8002AD44 11C0002A */  beqz       $t6, .L8002ADF0
    /* 2B948 8002AD48 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2B94C 8002AD4C A04F002E */  sb         $t7, 0x2E($v0)
    /* 2B950 8002AD50 8CB80000 */  lw         $t8, 0x0($a1)
    /* 2B954 8002AD54 4448F800 */  cfc1       $t0, $31
    /* 2B958 8002AD58 24090001 */  addiu      $t1, $zero, 0x1
    /* 2B95C 8002AD5C 8F190000 */  lw         $t9, 0x0($t8)
    /* 2B960 8002AD60 44C9F800 */  ctc1       $t1, $31
    /* 2B964 8002AD64 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2B968 8002AD68 C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2B96C 8002AD6C 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2B970 8002AD70 4449F800 */  cfc1       $t1, $31
    /* 2B974 8002AD74 00000000 */  nop
    /* 2B978 8002AD78 31290078 */  andi       $t1, $t1, 0x78
    /* 2B97C 8002AD7C 51200013 */  beql       $t1, $zero, .L8002ADCC
    /* 2B980 8002AD80 44093000 */   mfc1      $t1, $ft1
    /* 2B984 8002AD84 44813000 */  mtc1       $at, $ft1
    /* 2B988 8002AD88 24090001 */  addiu      $t1, $zero, 0x1
    /* 2B98C 8002AD8C 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2B990 8002AD90 44C9F800 */  ctc1       $t1, $31
    /* 2B994 8002AD94 00000000 */  nop
    /* 2B998 8002AD98 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2B99C 8002AD9C 4449F800 */  cfc1       $t1, $31
    /* 2B9A0 8002ADA0 00000000 */  nop
    /* 2B9A4 8002ADA4 31290078 */  andi       $t1, $t1, 0x78
    /* 2B9A8 8002ADA8 15200005 */  bnez       $t1, .L8002ADC0
    /* 2B9AC 8002ADAC 00000000 */   nop
    /* 2B9B0 8002ADB0 44093000 */  mfc1       $t1, $ft1
    /* 2B9B4 8002ADB4 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2B9B8 8002ADB8 10000007 */  b          .L8002ADD8
    /* 2B9BC 8002ADBC 01214825 */   or        $t1, $t1, $at
  .L8002ADC0:
    /* 2B9C0 8002ADC0 10000005 */  b          .L8002ADD8
    /* 2B9C4 8002ADC4 2409FFFF */   addiu     $t1, $zero, -0x1
    /* 2B9C8 8002ADC8 44093000 */  mfc1       $t1, $ft1
  .L8002ADCC:
    /* 2B9CC 8002ADCC 00000000 */  nop
    /* 2B9D0 8002ADD0 0520FFFB */  bltz       $t1, .L8002ADC0
    /* 2B9D4 8002ADD4 00000000 */   nop
  .L8002ADD8:
    /* 2B9D8 8002ADD8 A0890140 */  sb         $t1, 0x140($a0)
    /* 2B9DC 8002ADDC 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2B9E0 8002ADE0 44C8F800 */  ctc1       $t0, $31
    /* 2B9E4 8002ADE4 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2B9E8 8002ADE8 254B0004 */  addiu      $t3, $t2, 0x4
    /* 2B9EC 8002ADEC AC4B0000 */  sw         $t3, 0x0($v0)
  .L8002ADF0:
    /* 2B9F0 8002ADF0 808D0140 */  lb         $t5, 0x140($a0)
    /* 2B9F4 8002ADF4 8C8C0020 */  lw         $t4, 0x20($a0)
    /* 2B9F8 8002ADF8 000D7080 */  sll        $t6, $t5, 2
    /* 2B9FC 8002ADFC 018E7821 */  addu       $t7, $t4, $t6
    /* 2BA00 8002AE00 8DE20000 */  lw         $v0, 0x0($t7)
    /* 2BA04 8002AE04 50400007 */  beql       $v0, $zero, .L8002AE24
    /* 2BA08 8002AE08 8CA90000 */   lw        $t1, 0x0($a1)
    /* 2BA0C 8002AE0C 8C580158 */  lw         $t8, 0x158($v0)
    /* 2BA10 8002AE10 3C010088 */  lui        $at, (0x880000 >> 16)
    /* 2BA14 8002AE14 0301C824 */  and        $t9, $t8, $at
    /* 2BA18 8002AE18 13200004 */  beqz       $t9, .L8002AE2C
    /* 2BA1C 8002AE1C 00000000 */   nop
    /* 2BA20 8002AE20 8CA90000 */  lw         $t1, 0x0($a1)
  .L8002AE24:
    /* 2BA24 8002AE24 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2BA28 8002AE28 A528002C */  sh         $t0, 0x2C($t1)
  .L8002AE2C:
    /* 2BA2C 8002AE2C 03E00008 */  jr         $ra
    /* 2BA30 8002AE30 00000000 */   nop
