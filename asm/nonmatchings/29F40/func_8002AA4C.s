glabel func_8002AA4C
    /* 2B64C 8002AA4C AFA40000 */  sw         $a0, 0x0($sp)
    /* 2B650 8002AA50 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2B654 8002AA54 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2B658 8002AA58 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B65C 8002AA5C 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 2B660 8002AA60 44813000 */  mtc1       $at, $ft1
    /* 2B664 8002AA64 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2B668 8002AA68 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 2B66C 8002AA6C 306E0001 */  andi       $t6, $v1, 0x1
    /* 2B670 8002AA70 11C0000B */  beqz       $t6, .L8002AAA0
    /* 2B674 8002AA74 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2B678 8002AA78 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2B67C 8002AA7C 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B680 8002AA80 8C580000 */  lw         $t8, 0x0($v0)
    /* 2B684 8002AA84 C7040000 */  lwc1       $ft0, 0x0($t8)
    /* 2B688 8002AA88 E4440020 */  swc1       $ft0, 0x20($v0)
    /* 2B68C 8002AA8C 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B690 8002AA90 8C590000 */  lw         $t9, 0x0($v0)
    /* 2B694 8002AA94 27280004 */  addiu      $t0, $t9, 0x4
    /* 2B698 8002AA98 AC480000 */  sw         $t0, 0x0($v0)
    /* 2B69C 8002AA9C 8C820000 */  lw         $v0, 0x0($a0)
  .L8002AAA0:
    /* 2B6A0 8002AAA0 C4400020 */  lwc1       $fv0, 0x20($v0)
    /* 2B6A4 8002AAA4 46003032 */  c.eq.s     $ft1, $fv0
    /* 2B6A8 8002AAA8 00000000 */  nop
    /* 2B6AC 8002AAAC 4501000D */  bc1t       .L8002AAE4
    /* 2B6B0 8002AAB0 00000000 */   nop
    /* 2B6B4 8002AAB4 44814000 */  mtc1       $at, $ft2
    /* 2B6B8 8002AAB8 44809000 */  mtc1       $zero, $ft5
    /* 2B6BC 8002AABC 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2B6C0 8002AAC0 46080281 */  sub.s      $ft3, $fv0, $ft2
    /* 2B6C4 8002AAC4 E44A0020 */  swc1       $ft3, 0x20($v0)
    /* 2B6C8 8002AAC8 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B6CC 8002AACC C4500020 */  lwc1       $ft4, 0x20($v0)
    /* 2B6D0 8002AAD0 4612803C */  c.lt.s     $ft4, $ft5
    /* 2B6D4 8002AAD4 00000000 */  nop
    /* 2B6D8 8002AAD8 45000002 */  bc1f       .L8002AAE4
    /* 2B6DC 8002AADC 00000000 */   nop
    /* 2B6E0 8002AAE0 A449002C */  sh         $t1, 0x2C($v0)
  .L8002AAE4:
    /* 2B6E4 8002AAE4 03E00008 */  jr         $ra
    /* 2B6E8 8002AAE8 00000000 */   nop
