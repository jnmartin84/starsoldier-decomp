glabel func_8002BBAC
    /* 2C7AC 8002BBAC 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2C7B0 8002BBB0 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2C7B4 8002BBB4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2C7B8 8002BBB8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2C7BC 8002BBBC AFA40018 */  sw         $a0, 0x18($sp)
    /* 2C7C0 8002BBC0 8C430000 */  lw         $v1, 0x0($v0)
    /* 2C7C4 8002BBC4 24040001 */  addiu      $a0, $zero, 0x1
    /* 2C7C8 8002BBC8 444EF800 */  cfc1       $t6, $31
    /* 2C7CC 8002BBCC 44C4F800 */  ctc1       $a0, $31
    /* 2C7D0 8002BBD0 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2C7D4 8002BBD4 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2C7D8 8002BBD8 24790004 */  addiu      $t9, $v1, 0x4
    /* 2C7DC 8002BBDC 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2C7E0 8002BBE0 4444F800 */  cfc1       $a0, $31
    /* 2C7E4 8002BBE4 00000000 */  nop
    /* 2C7E8 8002BBE8 30840078 */  andi       $a0, $a0, 0x78
    /* 2C7EC 8002BBEC 50800013 */  beql       $a0, $zero, .L8002BC3C
    /* 2C7F0 8002BBF0 44043000 */   mfc1      $a0, $ft1
    /* 2C7F4 8002BBF4 44813000 */  mtc1       $at, $ft1
    /* 2C7F8 8002BBF8 24040001 */  addiu      $a0, $zero, 0x1
    /* 2C7FC 8002BBFC 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2C800 8002BC00 44C4F800 */  ctc1       $a0, $31
    /* 2C804 8002BC04 00000000 */  nop
    /* 2C808 8002BC08 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2C80C 8002BC0C 4444F800 */  cfc1       $a0, $31
    /* 2C810 8002BC10 00000000 */  nop
    /* 2C814 8002BC14 30840078 */  andi       $a0, $a0, 0x78
    /* 2C818 8002BC18 14800005 */  bnez       $a0, .L8002BC30
    /* 2C81C 8002BC1C 00000000 */   nop
    /* 2C820 8002BC20 44043000 */  mfc1       $a0, $ft1
    /* 2C824 8002BC24 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2C828 8002BC28 10000007 */  b          .L8002BC48
    /* 2C82C 8002BC2C 00812025 */   or        $a0, $a0, $at
  .L8002BC30:
    /* 2C830 8002BC30 10000005 */  b          .L8002BC48
    /* 2C834 8002BC34 2404FFFF */   addiu     $a0, $zero, -0x1
    /* 2C838 8002BC38 44043000 */  mfc1       $a0, $ft1
  .L8002BC3C:
    /* 2C83C 8002BC3C 00000000 */  nop
    /* 2C840 8002BC40 0480FFFB */  bltz       $a0, .L8002BC30
    /* 2C844 8002BC44 00000000 */   nop
  .L8002BC48:
    /* 2C848 8002BC48 44CEF800 */  ctc1       $t6, $31
    /* 2C84C 8002BC4C 00047C00 */  sll        $t7, $a0, 16
    /* 2C850 8002BC50 000F2403 */  sra        $a0, $t7, 16
    /* 2C854 8002BC54 0C00629F */  jal        func_80018A7C
    /* 2C858 8002BC58 AC590000 */   sw        $t9, 0x0($v0)
    /* 2C85C 8002BC5C 3C09800A */  lui        $t1, %hi(D_800A0C20)
    /* 2C860 8002BC60 8D290C20 */  lw         $t1, %lo(D_800A0C20)($t1)
    /* 2C864 8002BC64 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2C868 8002BC68 A528002C */  sh         $t0, 0x2C($t1)
    /* 2C86C 8002BC6C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2C870 8002BC70 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2C874 8002BC74 03E00008 */  jr         $ra
    /* 2C878 8002BC78 00000000 */   nop
