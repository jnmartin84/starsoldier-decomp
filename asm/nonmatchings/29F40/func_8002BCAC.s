glabel func_8002BCAC
    /* 2C8AC 8002BCAC 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2C8B0 8002BCB0 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2C8B4 8002BCB4 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2C8B8 8002BCB8 3C01800A */  lui        $at, %hi(D_800A35C4)
    /* 2C8BC 8002BCBC 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2C8C0 8002BCC0 306E0001 */  andi       $t6, $v1, 0x1
    /* 2C8C4 8002BCC4 11C0000A */  beqz       $t6, .L8002BCF0
    /* 2C8C8 8002BCC8 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2C8CC 8002BCCC A04F002E */  sb         $t7, 0x2E($v0)
    /* 2C8D0 8002BCD0 8CB80000 */  lw         $t8, 0x0($a1)
    /* 2C8D4 8002BCD4 8F190000 */  lw         $t9, 0x0($t8)
    /* 2C8D8 8002BCD8 C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2C8DC 8002BCDC E4840140 */  swc1       $ft0, 0x140($a0)
    /* 2C8E0 8002BCE0 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2C8E4 8002BCE4 8C480000 */  lw         $t0, 0x0($v0)
    /* 2C8E8 8002BCE8 25090004 */  addiu      $t1, $t0, 0x4
    /* 2C8EC 8002BCEC AC490000 */  sw         $t1, 0x0($v0)
  .L8002BCF0:
    /* 2C8F0 8002BCF0 C4820140 */  lwc1       $fv1, 0x140($a0)
    /* 2C8F4 8002BCF4 C42C35C4 */  lwc1       $fa0, %lo(D_800A35C4)($at)
    /* 2C8F8 8002BCF8 C4800070 */  lwc1       $fv0, 0x70($a0)
    /* 2C8FC 8002BCFC 460C1180 */  add.s      $ft1, $fv1, $fa0
    /* 2C900 8002BD00 4606003C */  c.lt.s     $fv0, $ft1
    /* 2C904 8002BD04 00000000 */  nop
    /* 2C908 8002BD08 45000009 */  bc1f       .L8002BD30
    /* 2C90C 8002BD0C 00000000 */   nop
    /* 2C910 8002BD10 46026201 */  sub.s      $ft2, $fa0, $fv1
    /* 2C914 8002BD14 4600403C */  c.lt.s     $ft2, $fv0
    /* 2C918 8002BD18 00000000 */  nop
    /* 2C91C 8002BD1C 45000004 */  bc1f       .L8002BD30
    /* 2C920 8002BD20 00000000 */   nop
    /* 2C924 8002BD24 8CAB0000 */  lw         $t3, 0x0($a1)
    /* 2C928 8002BD28 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 2C92C 8002BD2C A56A002C */  sh         $t2, 0x2C($t3)
  .L8002BD30:
    /* 2C930 8002BD30 03E00008 */  jr         $ra
    /* 2C934 8002BD34 00000000 */   nop
