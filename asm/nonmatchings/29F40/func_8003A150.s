glabel func_8003A150
    /* 3AD50 8003A150 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 3AD54 8003A154 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 3AD58 8003A158 8CCE0000 */  lw         $t6, 0x0($a2)
    /* 3AD5C 8003A15C 3C05800B */  lui        $a1, %hi(D_800A9519)
    /* 3AD60 8003A160 24010001 */  addiu      $at, $zero, 0x1
    /* 3AD64 8003A164 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 3AD68 8003A168 C5E40000 */  lwc1       $ft0, 0x0($t7)
    /* 3AD6C 8003A16C E4840144 */  swc1       $ft0, 0x144($a0)
    /* 3AD70 8003A170 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3AD74 8003A174 8C580000 */  lw         $t8, 0x0($v0)
    /* 3AD78 8003A178 27190004 */  addiu      $t9, $t8, 0x4
    /* 3AD7C 8003A17C AC590000 */  sw         $t9, 0x0($v0)
    /* 3AD80 8003A180 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3AD84 8003A184 8C430000 */  lw         $v1, 0x0($v0)
    /* 3AD88 8003A188 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 3AD8C 8003A18C 24680004 */  addiu      $t0, $v1, 0x4
    /* 3AD90 8003A190 AC480000 */  sw         $t0, 0x0($v0)
    /* 3AD94 8003A194 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3AD98 8003A198 8C430000 */  lw         $v1, 0x0($v0)
    /* 3AD9C 8003A19C C4620000 */  lwc1       $fv1, 0x0($v1)
    /* 3ADA0 8003A1A0 24690004 */  addiu      $t1, $v1, 0x4
    /* 3ADA4 8003A1A4 AC490000 */  sw         $t1, 0x0($v0)
    /* 3ADA8 8003A1A8 80A59519 */  lb         $a1, %lo(D_800A9519)($a1)
    /* 3ADAC 8003A1AC 54A10005 */  bnel       $a1, $at, .L8003A1C4
    /* 3ADB0 8003A1B0 24010002 */   addiu     $at, $zero, 0x2
    /* 3ADB4 8003A1B4 E4800144 */  swc1       $fv0, 0x144($a0)
    /* 3ADB8 8003A1B8 3C05800B */  lui        $a1, %hi(D_800A9519)
    /* 3ADBC 8003A1BC 80A59519 */  lb         $a1, %lo(D_800A9519)($a1)
    /* 3ADC0 8003A1C0 24010002 */  addiu      $at, $zero, 0x2
  .L8003A1C4:
    /* 3ADC4 8003A1C4 54A10003 */  bnel       $a1, $at, .L8003A1D4
    /* 3ADC8 8003A1C8 8CCB0000 */   lw        $t3, 0x0($a2)
    /* 3ADCC 8003A1CC E4820144 */  swc1       $fv1, 0x144($a0)
    /* 3ADD0 8003A1D0 8CCB0000 */  lw         $t3, 0x0($a2)
  .L8003A1D4:
    /* 3ADD4 8003A1D4 240AFFFF */  addiu      $t2, $zero, -0x1
    /* 3ADD8 8003A1D8 03E00008 */  jr         $ra
    /* 3ADDC 8003A1DC A56A002C */   sh        $t2, 0x2C($t3)
