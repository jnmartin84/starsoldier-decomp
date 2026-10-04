glabel func_8002AE34
    /* 2BA34 8002AE34 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2BA38 8002AE38 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2BA3C 8002AE3C 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2BA40 8002AE40 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2BA44 8002AE44 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2BA48 8002AE48 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2BA4C 8002AE4C 00803825 */  or         $a3, $a0, $zero
    /* 2BA50 8002AE50 24050002 */  addiu      $a1, $zero, 0x2
    /* 2BA54 8002AE54 304E0001 */  andi       $t6, $v0, 0x1
    /* 2BA58 8002AE58 11C00057 */  beqz       $t6, .L8002AFB8
    /* 2BA5C 8002AE5C 304FFFFE */   andi      $t7, $v0, 0xFFFE
    /* 2BA60 8002AE60 A06F002E */  sb         $t7, 0x2E($v1)
    /* 2BA64 8002AE64 0C00A4F2 */  jal        func_800293C8
    /* 2BA68 8002AE68 AFA70018 */   sw        $a3, 0x18($sp)
    /* 2BA6C 8002AE6C 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2BA70 8002AE70 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2BA74 8002AE74 8CD80000 */  lw         $t8, 0x0($a2)
    /* 2BA78 8002AE78 4448F800 */  cfc1       $t0, $31
    /* 2BA7C 8002AE7C 24090001 */  addiu      $t1, $zero, 0x1
    /* 2BA80 8002AE80 8F190000 */  lw         $t9, 0x0($t8)
    /* 2BA84 8002AE84 44C9F800 */  ctc1       $t1, $31
    /* 2BA88 8002AE88 8FA70018 */  lw         $a3, 0x18($sp)
    /* 2BA8C 8002AE8C C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2BA90 8002AE90 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2BA94 8002AE94 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2BA98 8002AE98 4449F800 */  cfc1       $t1, $31
    /* 2BA9C 8002AE9C 00000000 */  nop
    /* 2BAA0 8002AEA0 31290078 */  andi       $t1, $t1, 0x78
    /* 2BAA4 8002AEA4 51200013 */  beql       $t1, $zero, .L8002AEF4
    /* 2BAA8 8002AEA8 44093000 */   mfc1      $t1, $ft1
    /* 2BAAC 8002AEAC 44813000 */  mtc1       $at, $ft1
    /* 2BAB0 8002AEB0 24090001 */  addiu      $t1, $zero, 0x1
    /* 2BAB4 8002AEB4 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2BAB8 8002AEB8 44C9F800 */  ctc1       $t1, $31
    /* 2BABC 8002AEBC 00000000 */  nop
    /* 2BAC0 8002AEC0 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2BAC4 8002AEC4 4449F800 */  cfc1       $t1, $31
    /* 2BAC8 8002AEC8 00000000 */  nop
    /* 2BACC 8002AECC 31290078 */  andi       $t1, $t1, 0x78
    /* 2BAD0 8002AED0 15200005 */  bnez       $t1, .L8002AEE8
    /* 2BAD4 8002AED4 00000000 */   nop
    /* 2BAD8 8002AED8 44093000 */  mfc1       $t1, $ft1
    /* 2BADC 8002AEDC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2BAE0 8002AEE0 10000007 */  b          .L8002AF00
    /* 2BAE4 8002AEE4 01214825 */   or        $t1, $t1, $at
  .L8002AEE8:
    /* 2BAE8 8002AEE8 10000005 */  b          .L8002AF00
    /* 2BAEC 8002AEEC 2409FFFF */   addiu     $t1, $zero, -0x1
    /* 2BAF0 8002AEF0 44093000 */  mfc1       $t1, $ft1
  .L8002AEF4:
    /* 2BAF4 8002AEF4 00000000 */  nop
    /* 2BAF8 8002AEF8 0520FFFB */  bltz       $t1, .L8002AEE8
    /* 2BAFC 8002AEFC 00000000 */   nop
  .L8002AF00:
    /* 2BB00 8002AF00 A0490000 */  sb         $t1, 0x0($v0)
    /* 2BB04 8002AF04 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2BB08 8002AF08 44C8F800 */  ctc1       $t0, $31
    /* 2BB0C 8002AF0C 240F0001 */  addiu      $t7, $zero, 0x1
    /* 2BB10 8002AF10 8C6A0000 */  lw         $t2, 0x0($v1)
    /* 2BB14 8002AF14 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2BB18 8002AF18 444EF800 */  cfc1       $t6, $31
    /* 2BB1C 8002AF1C 254B0004 */  addiu      $t3, $t2, 0x4
    /* 2BB20 8002AF20 AC6B0000 */  sw         $t3, 0x0($v1)
    /* 2BB24 8002AF24 8CCC0000 */  lw         $t4, 0x0($a2)
    /* 2BB28 8002AF28 44CFF800 */  ctc1       $t7, $31
    /* 2BB2C 8002AF2C 8D8D0000 */  lw         $t5, 0x0($t4)
    /* 2BB30 8002AF30 C5A80000 */  lwc1       $ft2, 0x0($t5)
    /* 2BB34 8002AF34 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2BB38 8002AF38 444FF800 */  cfc1       $t7, $31
    /* 2BB3C 8002AF3C 00000000 */  nop
    /* 2BB40 8002AF40 31EF0078 */  andi       $t7, $t7, 0x78
    /* 2BB44 8002AF44 51E00013 */  beql       $t7, $zero, .L8002AF94
    /* 2BB48 8002AF48 440F5000 */   mfc1      $t7, $ft3
    /* 2BB4C 8002AF4C 44815000 */  mtc1       $at, $ft3
    /* 2BB50 8002AF50 240F0001 */  addiu      $t7, $zero, 0x1
    /* 2BB54 8002AF54 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2BB58 8002AF58 44CFF800 */  ctc1       $t7, $31
    /* 2BB5C 8002AF5C 00000000 */  nop
    /* 2BB60 8002AF60 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2BB64 8002AF64 444FF800 */  cfc1       $t7, $31
    /* 2BB68 8002AF68 00000000 */  nop
    /* 2BB6C 8002AF6C 31EF0078 */  andi       $t7, $t7, 0x78
    /* 2BB70 8002AF70 15E00005 */  bnez       $t7, .L8002AF88
    /* 2BB74 8002AF74 00000000 */   nop
    /* 2BB78 8002AF78 440F5000 */  mfc1       $t7, $ft3
    /* 2BB7C 8002AF7C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2BB80 8002AF80 10000007 */  b          .L8002AFA0
    /* 2BB84 8002AF84 01E17825 */   or        $t7, $t7, $at
  .L8002AF88:
    /* 2BB88 8002AF88 10000005 */  b          .L8002AFA0
    /* 2BB8C 8002AF8C 240FFFFF */   addiu     $t7, $zero, -0x1
    /* 2BB90 8002AF90 440F5000 */  mfc1       $t7, $ft3
  .L8002AF94:
    /* 2BB94 8002AF94 00000000 */  nop
    /* 2BB98 8002AF98 05E0FFFB */  bltz       $t7, .L8002AF88
    /* 2BB9C 8002AF9C 00000000 */   nop
  .L8002AFA0:
    /* 2BBA0 8002AFA0 A04F0001 */  sb         $t7, 0x1($v0)
    /* 2BBA4 8002AFA4 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2BBA8 8002AFA8 44CEF800 */  ctc1       $t6, $31
    /* 2BBAC 8002AFAC 8C780000 */  lw         $t8, 0x0($v1)
    /* 2BBB0 8002AFB0 27190004 */  addiu      $t9, $t8, 0x4
    /* 2BBB4 8002AFB4 AC790000 */  sw         $t9, 0x0($v1)
  .L8002AFB8:
    /* 2BBB8 8002AFB8 8CE20000 */  lw         $v0, 0x0($a3)
    /* 2BBBC 8002AFBC 8CE80020 */  lw         $t0, 0x20($a3)
    /* 2BBC0 8002AFC0 90490000 */  lbu        $t1, 0x0($v0)
    /* 2BBC4 8002AFC4 00095080 */  sll        $t2, $t1, 2
    /* 2BBC8 8002AFC8 010A5821 */  addu       $t3, $t0, $t2
    /* 2BBCC 8002AFCC 8D630000 */  lw         $v1, 0x0($t3)
    /* 2BBD0 8002AFD0 1060000C */  beqz       $v1, .L8002B004
    /* 2BBD4 8002AFD4 00000000 */   nop
    /* 2BBD8 8002AFD8 904D0001 */  lbu        $t5, 0x1($v0)
    /* 2BBDC 8002AFDC 8C6C0020 */  lw         $t4, 0x20($v1)
    /* 2BBE0 8002AFE0 000D7080 */  sll        $t6, $t5, 2
    /* 2BBE4 8002AFE4 018E7821 */  addu       $t7, $t4, $t6
    /* 2BBE8 8002AFE8 8DE40000 */  lw         $a0, 0x0($t7)
    /* 2BBEC 8002AFEC 10800005 */  beqz       $a0, .L8002B004
    /* 2BBF0 8002AFF0 00000000 */   nop
    /* 2BBF4 8002AFF4 8C980158 */  lw         $t8, 0x158($a0)
    /* 2BBF8 8002AFF8 0018CB00 */  sll        $t9, $t8, 12
    /* 2BBFC 8002AFFC 07230009 */  bgezl      $t9, .L8002B024
    /* 2BC00 8002B000 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8002B004:
    /* 2BC04 8002B004 0C00A4FD */  jal        func_800293F4
    /* 2BC08 8002B008 00E02025 */   or        $a0, $a3, $zero
    /* 2BC0C 8002B00C 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2BC10 8002B010 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2BC14 8002B014 8CC80000 */  lw         $t0, 0x0($a2)
    /* 2BC18 8002B018 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2BC1C 8002B01C A509002C */  sh         $t1, 0x2C($t0)
    /* 2BC20 8002B020 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8002B024:
    /* 2BC24 8002B024 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2BC28 8002B028 03E00008 */  jr         $ra
    /* 2BC2C 8002B02C 00000000 */   nop
