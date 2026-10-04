glabel func_8002D058
    /* 2DC58 8002D058 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2DC5C 8002D05C 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2DC60 8002D060 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2DC64 8002D064 8C820000 */  lw         $v0, 0x0($a0)
    /* 2DC68 8002D068 444FF800 */  cfc1       $t7, $31
    /* 2DC6C 8002D06C 24180001 */  addiu      $t8, $zero, 0x1
    /* 2DC70 8002D070 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2DC74 8002D074 44D8F800 */  ctc1       $t8, $31
    /* 2DC78 8002D078 3C03800B */  lui        $v1, %hi(D_800A94B0)
    /* 2DC7C 8002D07C C5C40000 */  lwc1       $ft0, 0x0($t6)
    /* 2DC80 8002D080 246394B0 */  addiu      $v1, $v1, %lo(D_800A94B0)
    /* 2DC84 8002D084 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2DC88 8002D088 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2DC8C 8002D08C 4458F800 */  cfc1       $t8, $31
    /* 2DC90 8002D090 00000000 */  nop
    /* 2DC94 8002D094 33180078 */  andi       $t8, $t8, 0x78
    /* 2DC98 8002D098 53000013 */  beql       $t8, $zero, .L8002D0E8
    /* 2DC9C 8002D09C 44183000 */   mfc1      $t8, $ft1
    /* 2DCA0 8002D0A0 44813000 */  mtc1       $at, $ft1
    /* 2DCA4 8002D0A4 24180001 */  addiu      $t8, $zero, 0x1
    /* 2DCA8 8002D0A8 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2DCAC 8002D0AC 44D8F800 */  ctc1       $t8, $31
    /* 2DCB0 8002D0B0 00000000 */  nop
    /* 2DCB4 8002D0B4 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2DCB8 8002D0B8 4458F800 */  cfc1       $t8, $31
    /* 2DCBC 8002D0BC 00000000 */  nop
    /* 2DCC0 8002D0C0 33180078 */  andi       $t8, $t8, 0x78
    /* 2DCC4 8002D0C4 17000005 */  bnez       $t8, .L8002D0DC
    /* 2DCC8 8002D0C8 00000000 */   nop
    /* 2DCCC 8002D0CC 44183000 */  mfc1       $t8, $ft1
    /* 2DCD0 8002D0D0 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2DCD4 8002D0D4 10000007 */  b          .L8002D0F4
    /* 2DCD8 8002D0D8 0301C025 */   or        $t8, $t8, $at
  .L8002D0DC:
    /* 2DCDC 8002D0DC 10000005 */  b          .L8002D0F4
    /* 2DCE0 8002D0E0 2418FFFF */   addiu     $t8, $zero, -0x1
    /* 2DCE4 8002D0E4 44183000 */  mfc1       $t8, $ft1
  .L8002D0E8:
    /* 2DCE8 8002D0E8 00000000 */  nop
    /* 2DCEC 8002D0EC 0700FFFB */  bltz       $t8, .L8002D0DC
    /* 2DCF0 8002D0F0 00000000 */   nop
  .L8002D0F4:
    /* 2DCF4 8002D0F4 A4780058 */  sh         $t8, 0x58($v1)
    /* 2DCF8 8002D0F8 8C590000 */  lw         $t9, 0x0($v0)
    /* 2DCFC 8002D0FC 3C0C800A */  lui        $t4, %hi(D_800A3649)
    /* 2DD00 8002D100 44CFF800 */  ctc1       $t7, $31
    /* 2DD04 8002D104 27280004 */  addiu      $t0, $t9, 0x4
    /* 2DD08 8002D108 AC480000 */  sw         $t0, 0x0($v0)
    /* 2DD0C 8002D10C 84690058 */  lh         $t1, 0x58($v1)
    /* 2DD10 8002D110 806A0069 */  lb         $t2, 0x69($v1)
    /* 2DD14 8002D114 9479004E */  lhu        $t9, 0x4E($v1)
    /* 2DD18 8002D118 A469005A */  sh         $t1, 0x5A($v1)
    /* 2DD1C 8002D11C 818C3649 */  lb         $t4, %lo(D_800A3649)($t4)
    /* 2DD20 8002D120 000A5900 */  sll        $t3, $t2, 4
    /* 2DD24 8002D124 016A5823 */  subu       $t3, $t3, $t2
    /* 2DD28 8002D128 000C6880 */  sll        $t5, $t4, 2
    /* 2DD2C 8002D12C 01AC6821 */  addu       $t5, $t5, $t4
    /* 2DD30 8002D130 000D6840 */  sll        $t5, $t5, 1
    /* 2DD34 8002D134 016D7021 */  addu       $t6, $t3, $t5
    /* 2DD38 8002D138 000E7900 */  sll        $t7, $t6, 4
    /* 2DD3C 8002D13C 01EE7823 */  subu       $t7, $t7, $t6
    /* 2DD40 8002D140 000F7880 */  sll        $t7, $t7, 2
    /* 2DD44 8002D144 8C8A0000 */  lw         $t2, 0x0($a0)
    /* 2DD48 8002D148 25F80384 */  addiu      $t8, $t7, 0x384
    /* 2DD4C 8002D14C 37280080 */  ori        $t0, $t9, 0x80
    /* 2DD50 8002D150 A478005C */  sh         $t8, 0x5C($v1)
    /* 2DD54 8002D154 A468004E */  sh         $t0, 0x4E($v1)
    /* 2DD58 8002D158 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2DD5C 8002D15C 03E00008 */  jr         $ra
    /* 2DD60 8002D160 A549002C */   sh        $t1, 0x2C($t2)
