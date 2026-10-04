glabel func_8002AB94
    /* 2B794 8002AB94 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2B798 8002AB98 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2B79C 8002AB9C 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2B7A0 8002ABA0 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B7A4 8002ABA4 44803000 */  mtc1       $zero, $ft1
    /* 2B7A8 8002ABA8 3C01800A */  lui        $at, %hi(D_800A0E00)
    /* 2B7AC 8002ABAC 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2B7B0 8002ABB0 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2B7B4 8002ABB4 306E0001 */  andi       $t6, $v1, 0x1
    /* 2B7B8 8002ABB8 11C0000B */  beqz       $t6, .L8002ABE8
    /* 2B7BC 8002ABBC 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2B7C0 8002ABC0 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2B7C4 8002ABC4 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B7C8 8002ABC8 8C580000 */  lw         $t8, 0x0($v0)
    /* 2B7CC 8002ABCC C7040000 */  lwc1       $ft0, 0x0($t8)
    /* 2B7D0 8002ABD0 E4440020 */  swc1       $ft0, 0x20($v0)
    /* 2B7D4 8002ABD4 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B7D8 8002ABD8 8C590000 */  lw         $t9, 0x0($v0)
    /* 2B7DC 8002ABDC 27280004 */  addiu      $t0, $t9, 0x4
    /* 2B7E0 8002ABE0 AC480000 */  sw         $t0, 0x0($v0)
    /* 2B7E4 8002ABE4 8C820000 */  lw         $v0, 0x0($a0)
  .L8002ABE8:
    /* 2B7E8 8002ABE8 C4200E00 */  lwc1       $fv0, %lo(D_800A0E00)($at)
    /* 2B7EC 8002ABEC 4606003C */  c.lt.s     $fv0, $ft1
    /* 2B7F0 8002ABF0 00000000 */  nop
    /* 2B7F4 8002ABF4 45020004 */  bc1fl      .L8002AC08
    /* 2B7F8 8002ABF8 46000086 */   mov.s     $fv1, $fv0
    /* 2B7FC 8002ABFC 10000002 */  b          .L8002AC08
    /* 2B800 8002AC00 46000087 */   neg.s     $fv1, $fv0
    /* 2B804 8002AC04 46000086 */  mov.s      $fv1, $fv0
  .L8002AC08:
    /* 2B808 8002AC08 C4480020 */  lwc1       $ft2, 0x20($v0)
    /* 2B80C 8002AC0C 44809000 */  mtc1       $zero, $ft5
    /* 2B810 8002AC10 46024281 */  sub.s      $ft3, $ft2, $fv1
    /* 2B814 8002AC14 E44A0020 */  swc1       $ft3, 0x20($v0)
    /* 2B818 8002AC18 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B81C 8002AC1C C4500020 */  lwc1       $ft4, 0x20($v0)
    /* 2B820 8002AC20 4612803C */  c.lt.s     $ft4, $ft5
    /* 2B824 8002AC24 00000000 */  nop
    /* 2B828 8002AC28 45000002 */  bc1f       .L8002AC34
    /* 2B82C 8002AC2C 00000000 */   nop
    /* 2B830 8002AC30 A449002C */  sh         $t1, 0x2C($v0)
  .L8002AC34:
    /* 2B834 8002AC34 03E00008 */  jr         $ra
    /* 2B838 8002AC38 00000000 */   nop
