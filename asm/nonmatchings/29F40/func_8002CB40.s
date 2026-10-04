glabel func_8002CB40
    /* 2D740 8002CB40 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2D744 8002CB44 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2D748 8002CB48 8CA30000 */  lw         $v1, 0x0($a1)
    /* 2D74C 8002CB4C AFA40000 */  sw         $a0, 0x0($sp)
    /* 2D750 8002CB50 444EF800 */  cfc1       $t6, $31
    /* 2D754 8002CB54 8C640000 */  lw         $a0, 0x0($v1)
    /* 2D758 8002CB58 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D75C 8002CB5C 44C2F800 */  ctc1       $v0, $31
    /* 2D760 8002CB60 C4840000 */  lwc1       $ft0, 0x0($a0)
    /* 2D764 8002CB64 3C06800B */  lui        $a2, %hi(D_800A94B0)
    /* 2D768 8002CB68 24C694B0 */  addiu      $a2, $a2, %lo(D_800A94B0)
    /* 2D76C 8002CB6C 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2D770 8002CB70 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2D774 8002CB74 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2D778 8002CB78 24980004 */  addiu      $t8, $a0, 0x4
    /* 2D77C 8002CB7C 4442F800 */  cfc1       $v0, $31
    /* 2D780 8002CB80 00000000 */  nop
    /* 2D784 8002CB84 30420078 */  andi       $v0, $v0, 0x78
    /* 2D788 8002CB88 50400013 */  beql       $v0, $zero, .L8002CBD8
    /* 2D78C 8002CB8C 44023000 */   mfc1      $v0, $ft1
    /* 2D790 8002CB90 44813000 */  mtc1       $at, $ft1
    /* 2D794 8002CB94 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D798 8002CB98 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2D79C 8002CB9C 44C2F800 */  ctc1       $v0, $31
    /* 2D7A0 8002CBA0 00000000 */  nop
    /* 2D7A4 8002CBA4 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2D7A8 8002CBA8 4442F800 */  cfc1       $v0, $31
    /* 2D7AC 8002CBAC 00000000 */  nop
    /* 2D7B0 8002CBB0 30420078 */  andi       $v0, $v0, 0x78
    /* 2D7B4 8002CBB4 14400005 */  bnez       $v0, .L8002CBCC
    /* 2D7B8 8002CBB8 00000000 */   nop
    /* 2D7BC 8002CBBC 44023000 */  mfc1       $v0, $ft1
    /* 2D7C0 8002CBC0 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2D7C4 8002CBC4 10000007 */  b          .L8002CBE4
    /* 2D7C8 8002CBC8 00411025 */   or        $v0, $v0, $at
  .L8002CBCC:
    /* 2D7CC 8002CBCC 10000005 */  b          .L8002CBE4
    /* 2D7D0 8002CBD0 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 2D7D4 8002CBD4 44023000 */  mfc1       $v0, $ft1
  .L8002CBD8:
    /* 2D7D8 8002CBD8 00000000 */  nop
    /* 2D7DC 8002CBDC 0440FFFB */  bltz       $v0, .L8002CBCC
    /* 2D7E0 8002CBE0 00000000 */   nop
  .L8002CBE4:
    /* 2D7E4 8002CBE4 AC780000 */  sw         $t8, 0x0($v1)
    /* 2D7E8 8002CBE8 94D90054 */  lhu        $t9, 0x54($a2)
    /* 2D7EC 8002CBEC 8CAA0000 */  lw         $t2, 0x0($a1)
    /* 2D7F0 8002CBF0 44CEF800 */  ctc1       $t6, $31
    /* 2D7F4 8002CBF4 03224025 */  or         $t0, $t9, $v0
    /* 2D7F8 8002CBF8 A4C80054 */  sh         $t0, 0x54($a2)
    /* 2D7FC 8002CBFC 03E00008 */  jr         $ra
    /* 2D800 8002CC00 A549002C */   sh        $t1, 0x2C($t2)
