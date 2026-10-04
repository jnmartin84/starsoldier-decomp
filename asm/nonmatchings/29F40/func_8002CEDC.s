glabel func_8002CEDC
    /* 2DADC 8002CEDC 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2DAE0 8002CEE0 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2DAE4 8002CEE4 8CA30000 */  lw         $v1, 0x0($a1)
    /* 2DAE8 8002CEE8 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2DAEC 8002CEEC 444EF800 */  cfc1       $t6, $31
    /* 2DAF0 8002CEF0 8C640000 */  lw         $a0, 0x0($v1)
    /* 2DAF4 8002CEF4 24020001 */  addiu      $v0, $zero, 0x1
    /* 2DAF8 8002CEF8 44C2F800 */  ctc1       $v0, $31
    /* 2DAFC 8002CEFC C4840000 */  lwc1       $ft0, 0x0($a0)
    /* 2DB00 8002CF00 3C06800B */  lui        $a2, %hi(D_800A94B0)
    /* 2DB04 8002CF04 24C694B0 */  addiu      $a2, $a2, %lo(D_800A94B0)
    /* 2DB08 8002CF08 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2DB0C 8002CF0C 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2DB10 8002CF10 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 2DB14 8002CF14 24980004 */  addiu      $t8, $a0, 0x4
    /* 2DB18 8002CF18 4442F800 */  cfc1       $v0, $31
    /* 2DB1C 8002CF1C 00000000 */  nop
    /* 2DB20 8002CF20 30420078 */  andi       $v0, $v0, 0x78
    /* 2DB24 8002CF24 50400013 */  beql       $v0, $zero, .L8002CF74
    /* 2DB28 8002CF28 44023000 */   mfc1      $v0, $ft1
    /* 2DB2C 8002CF2C 44813000 */  mtc1       $at, $ft1
    /* 2DB30 8002CF30 24020001 */  addiu      $v0, $zero, 0x1
    /* 2DB34 8002CF34 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2DB38 8002CF38 44C2F800 */  ctc1       $v0, $31
    /* 2DB3C 8002CF3C 00000000 */  nop
    /* 2DB40 8002CF40 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2DB44 8002CF44 4442F800 */  cfc1       $v0, $31
    /* 2DB48 8002CF48 00000000 */  nop
    /* 2DB4C 8002CF4C 30420078 */  andi       $v0, $v0, 0x78
    /* 2DB50 8002CF50 14400005 */  bnez       $v0, .L8002CF68
    /* 2DB54 8002CF54 00000000 */   nop
    /* 2DB58 8002CF58 44023000 */  mfc1       $v0, $ft1
    /* 2DB5C 8002CF5C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2DB60 8002CF60 10000007 */  b          .L8002CF80
    /* 2DB64 8002CF64 00411025 */   or        $v0, $v0, $at
  .L8002CF68:
    /* 2DB68 8002CF68 10000005 */  b          .L8002CF80
    /* 2DB6C 8002CF6C 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 2DB70 8002CF70 44023000 */  mfc1       $v0, $ft1
  .L8002CF74:
    /* 2DB74 8002CF74 00000000 */  nop
    /* 2DB78 8002CF78 0440FFFB */  bltz       $v0, .L8002CF68
    /* 2DB7C 8002CF7C 00000000 */   nop
  .L8002CF80:
    /* 2DB80 8002CF80 AC780000 */  sw         $t8, 0x0($v1)
    /* 2DB84 8002CF84 94D90054 */  lhu        $t9, 0x54($a2)
    /* 2DB88 8002CF88 00404027 */  not        $t0, $v0
    /* 2DB8C 8002CF8C 8CAB0000 */  lw         $t3, 0x0($a1)
    /* 2DB90 8002CF90 03284824 */  and        $t1, $t9, $t0
    /* 2DB94 8002CF94 44CEF800 */  ctc1       $t6, $31
    /* 2DB98 8002CF98 A4C90054 */  sh         $t1, 0x54($a2)
    /* 2DB9C 8002CF9C 03E00008 */  jr         $ra
    /* 2DBA0 8002CFA0 A56A002C */   sh        $t2, 0x2C($t3)
