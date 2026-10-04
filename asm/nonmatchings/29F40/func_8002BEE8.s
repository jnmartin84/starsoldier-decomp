glabel func_8002BEE8
    /* 2CAE8 8002BEE8 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CAEC 8002BEEC 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CAF0 8002BEF0 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CAF4 8002BEF4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2CAF8 8002BEF8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2CAFC 8002BEFC AFA40020 */  sw         $a0, 0x20($sp)
    /* 2CB00 8002BF00 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2CB04 8002BF04 24050008 */  addiu      $a1, $zero, 0x8
    /* 2CB08 8002BF08 304E0001 */  andi       $t6, $v0, 0x1
    /* 2CB0C 8002BF0C 11C00016 */  beqz       $t6, .L8002BF68
    /* 2CB10 8002BF10 304FFFFE */   andi      $t7, $v0, 0xFFFE
    /* 2CB14 8002BF14 A06F002E */  sb         $t7, 0x2E($v1)
    /* 2CB18 8002BF18 0C00A4F2 */  jal        func_800293C8
    /* 2CB1C 8002BF1C 8FA40020 */   lw        $a0, 0x20($sp)
    /* 2CB20 8002BF20 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CB24 8002BF24 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CB28 8002BF28 8CD80000 */  lw         $t8, 0x0($a2)
    /* 2CB2C 8002BF2C 8F190000 */  lw         $t9, 0x0($t8)
    /* 2CB30 8002BF30 C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2CB34 8002BF34 E4440000 */  swc1       $ft0, 0x0($v0)
    /* 2CB38 8002BF38 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CB3C 8002BF3C 8C680000 */  lw         $t0, 0x0($v1)
    /* 2CB40 8002BF40 25090004 */  addiu      $t1, $t0, 0x4
    /* 2CB44 8002BF44 AC690000 */  sw         $t1, 0x0($v1)
    /* 2CB48 8002BF48 8CCA0000 */  lw         $t2, 0x0($a2)
    /* 2CB4C 8002BF4C 8D4B0000 */  lw         $t3, 0x0($t2)
    /* 2CB50 8002BF50 C5660000 */  lwc1       $ft1, 0x0($t3)
    /* 2CB54 8002BF54 E4460004 */  swc1       $ft1, 0x4($v0)
    /* 2CB58 8002BF58 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CB5C 8002BF5C 8C6C0000 */  lw         $t4, 0x0($v1)
    /* 2CB60 8002BF60 258D0004 */  addiu      $t5, $t4, 0x4
    /* 2CB64 8002BF64 AC6D0000 */  sw         $t5, 0x0($v1)
  .L8002BF68:
    /* 2CB68 8002BF68 8FAE0020 */  lw         $t6, 0x20($sp)
    /* 2CB6C 8002BF6C 8DC30000 */  lw         $v1, 0x0($t6)
    /* 2CB70 8002BF70 C4680000 */  lwc1       $ft2, 0x0($v1)
    /* 2CB74 8002BF74 AFA3001C */  sw         $v1, 0x1C($sp)
    /* 2CB78 8002BF78 4600428D */  trunc.w.s  $ft3, $ft2
    /* 2CB7C 8002BF7C 44045000 */  mfc1       $a0, $ft3
    /* 2CB80 8002BF80 00000000 */  nop
    /* 2CB84 8002BF84 0004C400 */  sll        $t8, $a0, 16
    /* 2CB88 8002BF88 0C00697B */  jal        func_8001A5EC
    /* 2CB8C 8002BF8C 00182403 */   sra       $a0, $t8, 16
    /* 2CB90 8002BF90 10400016 */  beqz       $v0, .L8002BFEC
    /* 2CB94 8002BF94 8FA3001C */   lw        $v1, 0x1C($sp)
    /* 2CB98 8002BF98 C4620004 */  lwc1       $fv1, 0x4($v1)
    /* 2CB9C 8002BF9C C44C0000 */  lwc1       $fa0, 0x0($v0)
    /* 2CBA0 8002BFA0 8FA80020 */  lw         $t0, 0x20($sp)
    /* 2CBA4 8002BFA4 460C1400 */  add.s      $ft4, $fv1, $fa0
    /* 2CBA8 8002BFA8 C5000070 */  lwc1       $fv0, 0x70($t0)
    /* 2CBAC 8002BFAC 4610003C */  c.lt.s     $fv0, $ft4
    /* 2CBB0 8002BFB0 00000000 */  nop
    /* 2CBB4 8002BFB4 4502000E */  bc1fl      .L8002BFF0
    /* 2CBB8 8002BFB8 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 2CBBC 8002BFBC 46026481 */  sub.s      $ft5, $fa0, $fv1
    /* 2CBC0 8002BFC0 4600903C */  c.lt.s     $ft5, $fv0
    /* 2CBC4 8002BFC4 00000000 */  nop
    /* 2CBC8 8002BFC8 45020009 */  bc1fl      .L8002BFF0
    /* 2CBCC 8002BFCC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 2CBD0 8002BFD0 0C00A4FD */  jal        func_800293F4
    /* 2CBD4 8002BFD4 01002025 */   or        $a0, $t0, $zero
    /* 2CBD8 8002BFD8 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CBDC 8002BFDC 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CBE0 8002BFE0 8CCA0000 */  lw         $t2, 0x0($a2)
    /* 2CBE4 8002BFE4 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2CBE8 8002BFE8 A549002C */  sh         $t1, 0x2C($t2)
  .L8002BFEC:
    /* 2CBEC 8002BFEC 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8002BFF0:
    /* 2CBF0 8002BFF0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2CBF4 8002BFF4 03E00008 */  jr         $ra
    /* 2CBF8 8002BFF8 00000000 */   nop
