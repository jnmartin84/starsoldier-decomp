glabel func_8002DC38
    /* 2E838 8002DC38 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2E83C 8002DC3C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2E840 8002DC40 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 2E844 8002DC44 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E848 8002DC48 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 2E84C 8002DC4C F7B40010 */  sdc1       $fs0, 0x10($sp)
    /* 2E850 8002DC50 AFA40028 */  sw         $a0, 0x28($sp)
    /* 2E854 8002DC54 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E858 8002DC58 444FF800 */  cfc1       $t7, $31
    /* 2E85C 8002DC5C 24180001 */  addiu      $t8, $zero, 0x1
    /* 2E860 8002DC60 C4740000 */  lwc1       $fs0, 0x0($v1)
    /* 2E864 8002DC64 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E868 8002DC68 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E86C 8002DC6C 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E870 8002DC70 44D8F800 */  ctc1       $t8, $31
    /* 2E874 8002DC74 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2E878 8002DC78 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E87C 8002DC7C 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E880 8002DC80 240503E8 */  addiu      $a1, $zero, 0x3E8
    /* 2E884 8002DC84 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2E888 8002DC88 24790004 */  addiu      $t9, $v1, 0x4
    /* 2E88C 8002DC8C 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2E890 8002DC90 4458F800 */  cfc1       $t8, $31
    /* 2E894 8002DC94 00000000 */  nop
    /* 2E898 8002DC98 33180078 */  andi       $t8, $t8, 0x78
    /* 2E89C 8002DC9C 53000013 */  beql       $t8, $zero, .L8002DCEC
    /* 2E8A0 8002DCA0 44183000 */   mfc1      $t8, $ft1
    /* 2E8A4 8002DCA4 44813000 */  mtc1       $at, $ft1
    /* 2E8A8 8002DCA8 24180001 */  addiu      $t8, $zero, 0x1
    /* 2E8AC 8002DCAC 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2E8B0 8002DCB0 44D8F800 */  ctc1       $t8, $31
    /* 2E8B4 8002DCB4 00000000 */  nop
    /* 2E8B8 8002DCB8 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2E8BC 8002DCBC 4458F800 */  cfc1       $t8, $31
    /* 2E8C0 8002DCC0 00000000 */  nop
    /* 2E8C4 8002DCC4 33180078 */  andi       $t8, $t8, 0x78
    /* 2E8C8 8002DCC8 17000005 */  bnez       $t8, .L8002DCE0
    /* 2E8CC 8002DCCC 00000000 */   nop
    /* 2E8D0 8002DCD0 44183000 */  mfc1       $t8, $ft1
    /* 2E8D4 8002DCD4 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2E8D8 8002DCD8 10000007 */  b          .L8002DCF8
    /* 2E8DC 8002DCDC 0301C025 */   or        $t8, $t8, $at
  .L8002DCE0:
    /* 2E8E0 8002DCE0 10000005 */  b          .L8002DCF8
    /* 2E8E4 8002DCE4 2418FFFF */   addiu     $t8, $zero, -0x1
    /* 2E8E8 8002DCE8 44183000 */  mfc1       $t8, $ft1
  .L8002DCEC:
    /* 2E8EC 8002DCEC 00000000 */  nop
    /* 2E8F0 8002DCF0 0700FFFB */  bltz       $t8, .L8002DCE0
    /* 2E8F4 8002DCF4 00000000 */   nop
  .L8002DCF8:
    /* 2E8F8 8002DCF8 44CFF800 */  ctc1       $t7, $31
    /* 2E8FC 8002DCFC A3B80027 */  sb         $t8, 0x27($sp)
    /* 2E900 8002DD00 0C0101BA */  jal        func_800406E8
    /* 2E904 8002DD04 AC590000 */   sw        $t9, 0x0($v0)
    /* 2E908 8002DD08 04410006 */  bgez       $v0, .L8002DD24
    /* 2E90C 8002DD0C 24040001 */   addiu     $a0, $zero, 0x1
    /* 2E910 8002DD10 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E914 8002DD14 0C0101BA */  jal        func_800406E8
    /* 2E918 8002DD18 240503E8 */   addiu     $a1, $zero, 0x3E8
    /* 2E91C 8002DD1C 10000004 */  b          .L8002DD30
    /* 2E920 8002DD20 00021823 */   negu      $v1, $v0
  .L8002DD24:
    /* 2E924 8002DD24 0C0101BA */  jal        func_800406E8
    /* 2E928 8002DD28 240503E8 */   addiu     $a1, $zero, 0x3E8
    /* 2E92C 8002DD2C 00401825 */  or         $v1, $v0, $zero
  .L8002DD30:
    /* 2E930 8002DD30 44834000 */  mtc1       $v1, $ft2
    /* 2E934 8002DD34 3C01447A */  lui        $at, (0x447A0000 >> 16)
    /* 2E938 8002DD38 44818000 */  mtc1       $at, $ft4
    /* 2E93C 8002DD3C 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 2E940 8002DD40 93A80027 */  lbu        $t0, 0x27($sp)
    /* 2E944 8002DD44 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E948 8002DD48 46105483 */  div.s      $ft5, $ft3, $ft4
    /* 2E94C 8002DD4C 4612A502 */  mul.s      $fs0, $fs0, $ft5
    /* 2E950 8002DD50 5100000D */  beql       $t0, $zero, .L8002DD88
    /* 2E954 8002DD54 8FA40028 */   lw        $a0, 0x28($sp)
    /* 2E958 8002DD58 0C0101BA */  jal        func_800406E8
    /* 2E95C 8002DD5C 2405FF9C */   addiu     $a1, $zero, -0x64
    /* 2E960 8002DD60 04410003 */  bgez       $v0, .L8002DD70
    /* 2E964 8002DD64 24030001 */   addiu     $v1, $zero, 0x1
    /* 2E968 8002DD68 10000001 */  b          .L8002DD70
    /* 2E96C 8002DD6C 2403FFFF */   addiu     $v1, $zero, -0x1
  .L8002DD70:
    /* 2E970 8002DD70 44832000 */  mtc1       $v1, $ft0
    /* 2E974 8002DD74 00000000 */  nop
    /* 2E978 8002DD78 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 2E97C 8002DD7C 4606A502 */  mul.s      $fs0, $fs0, $ft1
    /* 2E980 8002DD80 00000000 */  nop
    /* 2E984 8002DD84 8FA40028 */  lw         $a0, 0x28($sp)
  .L8002DD88:
    /* 2E988 8002DD88 4405A000 */  mfc1       $a1, $fs0
    /* 2E98C 8002DD8C 0C0092B4 */  jal        func_80024AD0
    /* 2E990 8002DD90 24840064 */   addiu     $a0, $a0, 0x64
    /* 2E994 8002DD94 8FA90028 */  lw         $t1, 0x28($sp)
    /* 2E998 8002DD98 3C0B800A */  lui        $t3, %hi(D_800A0C20)
    /* 2E99C 8002DD9C 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 2E9A0 8002DDA0 E5200068 */  swc1       $fv0, 0x68($t1)
    /* 2E9A4 8002DDA4 8D6B0C20 */  lw         $t3, %lo(D_800A0C20)($t3)
    /* 2E9A8 8002DDA8 A56A002C */  sh         $t2, 0x2C($t3)
    /* 2E9AC 8002DDAC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 2E9B0 8002DDB0 D7B40010 */  ldc1       $fs0, 0x10($sp)
    /* 2E9B4 8002DDB4 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 2E9B8 8002DDB8 03E00008 */  jr         $ra
    /* 2E9BC 8002DDBC 00000000 */   nop
