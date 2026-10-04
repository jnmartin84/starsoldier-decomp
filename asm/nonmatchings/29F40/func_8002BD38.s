glabel func_8002BD38
    /* 2C938 8002BD38 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2C93C 8002BD3C 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2C940 8002BD40 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2C944 8002BD44 3C01800A */  lui        $at, %hi(D_800A35C8)
    /* 2C948 8002BD48 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2C94C 8002BD4C 306E0001 */  andi       $t6, $v1, 0x1
    /* 2C950 8002BD50 11C0000A */  beqz       $t6, .L8002BD7C
    /* 2C954 8002BD54 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2C958 8002BD58 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2C95C 8002BD5C 8CB80000 */  lw         $t8, 0x0($a1)
    /* 2C960 8002BD60 8F190000 */  lw         $t9, 0x0($t8)
    /* 2C964 8002BD64 C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2C968 8002BD68 E4840140 */  swc1       $ft0, 0x140($a0)
    /* 2C96C 8002BD6C 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2C970 8002BD70 8C480000 */  lw         $t0, 0x0($v0)
    /* 2C974 8002BD74 25090004 */  addiu      $t1, $t0, 0x4
    /* 2C978 8002BD78 AC490000 */  sw         $t1, 0x0($v0)
  .L8002BD7C:
    /* 2C97C 8002BD7C C4820140 */  lwc1       $fv1, 0x140($a0)
    /* 2C980 8002BD80 C42C35C8 */  lwc1       $fa0, %lo(D_800A35C8)($at)
    /* 2C984 8002BD84 C4800074 */  lwc1       $fv0, 0x74($a0)
    /* 2C988 8002BD88 460C1180 */  add.s      $ft1, $fv1, $fa0
    /* 2C98C 8002BD8C 4606003C */  c.lt.s     $fv0, $ft1
    /* 2C990 8002BD90 00000000 */  nop
    /* 2C994 8002BD94 45000009 */  bc1f       .L8002BDBC
    /* 2C998 8002BD98 00000000 */   nop
    /* 2C99C 8002BD9C 46026201 */  sub.s      $ft2, $fa0, $fv1
    /* 2C9A0 8002BDA0 4600403C */  c.lt.s     $ft2, $fv0
    /* 2C9A4 8002BDA4 00000000 */  nop
    /* 2C9A8 8002BDA8 45000004 */  bc1f       .L8002BDBC
    /* 2C9AC 8002BDAC 00000000 */   nop
    /* 2C9B0 8002BDB0 8CAB0000 */  lw         $t3, 0x0($a1)
    /* 2C9B4 8002BDB4 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 2C9B8 8002BDB8 A56A002C */  sh         $t2, 0x2C($t3)
  .L8002BDBC:
    /* 2C9BC 8002BDBC 03E00008 */  jr         $ra
    /* 2C9C0 8002BDC0 00000000 */   nop
