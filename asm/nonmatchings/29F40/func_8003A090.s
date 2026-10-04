glabel func_8003A090
    /* 3AC90 8003A090 44802000 */  mtc1       $zero, $ft0
    /* 3AC94 8003A094 C4860144 */  lwc1       $ft1, 0x144($a0)
    /* 3AC98 8003A098 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 3AC9C 8003A09C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 3ACA0 8003A0A0 E4840210 */  swc1       $ft0, 0x210($a0)
    /* 3ACA4 8003A0A4 E48601F0 */  swc1       $ft1, 0x1F0($a0)
    /* 3ACA8 8003A0A8 8CCE0000 */  lw         $t6, 0x0($a2)
    /* 3ACAC 8003A0AC 3C05800B */  lui        $a1, %hi(D_800A9519)
    /* 3ACB0 8003A0B0 24010001 */  addiu      $at, $zero, 0x1
    /* 3ACB4 8003A0B4 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 3ACB8 8003A0B8 C5E80000 */  lwc1       $ft2, 0x0($t7)
    /* 3ACBC 8003A0BC E4880200 */  swc1       $ft2, 0x200($a0)
    /* 3ACC0 8003A0C0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3ACC4 8003A0C4 8C580000 */  lw         $t8, 0x0($v0)
    /* 3ACC8 8003A0C8 27190004 */  addiu      $t9, $t8, 0x4
    /* 3ACCC 8003A0CC AC590000 */  sw         $t9, 0x0($v0)
    /* 3ACD0 8003A0D0 8CC80000 */  lw         $t0, 0x0($a2)
    /* 3ACD4 8003A0D4 8D090000 */  lw         $t1, 0x0($t0)
    /* 3ACD8 8003A0D8 C52A0000 */  lwc1       $ft3, 0x0($t1)
    /* 3ACDC 8003A0DC E48A020C */  swc1       $ft3, 0x20C($a0)
    /* 3ACE0 8003A0E0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3ACE4 8003A0E4 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 3ACE8 8003A0E8 254B0004 */  addiu      $t3, $t2, 0x4
    /* 3ACEC 8003A0EC AC4B0000 */  sw         $t3, 0x0($v0)
    /* 3ACF0 8003A0F0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3ACF4 8003A0F4 8C430000 */  lw         $v1, 0x0($v0)
    /* 3ACF8 8003A0F8 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 3ACFC 8003A0FC 246C0004 */  addiu      $t4, $v1, 0x4
    /* 3AD00 8003A100 AC4C0000 */  sw         $t4, 0x0($v0)
    /* 3AD04 8003A104 8CC20000 */  lw         $v0, 0x0($a2)
    /* 3AD08 8003A108 8C430000 */  lw         $v1, 0x0($v0)
    /* 3AD0C 8003A10C C4620000 */  lwc1       $fv1, 0x0($v1)
    /* 3AD10 8003A110 246D0004 */  addiu      $t5, $v1, 0x4
    /* 3AD14 8003A114 AC4D0000 */  sw         $t5, 0x0($v0)
    /* 3AD18 8003A118 80A59519 */  lb         $a1, %lo(D_800A9519)($a1)
    /* 3AD1C 8003A11C 54A10005 */  bnel       $a1, $at, .L8003A134
    /* 3AD20 8003A120 24010002 */   addiu     $at, $zero, 0x2
    /* 3AD24 8003A124 E480020C */  swc1       $fv0, 0x20C($a0)
    /* 3AD28 8003A128 3C05800B */  lui        $a1, %hi(D_800A9519)
    /* 3AD2C 8003A12C 80A59519 */  lb         $a1, %lo(D_800A9519)($a1)
    /* 3AD30 8003A130 24010002 */  addiu      $at, $zero, 0x2
  .L8003A134:
    /* 3AD34 8003A134 54A10003 */  bnel       $a1, $at, .L8003A144
    /* 3AD38 8003A138 8CCF0000 */   lw        $t7, 0x0($a2)
    /* 3AD3C 8003A13C E482020C */  swc1       $fv1, 0x20C($a0)
    /* 3AD40 8003A140 8CCF0000 */  lw         $t7, 0x0($a2)
  .L8003A144:
    /* 3AD44 8003A144 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 3AD48 8003A148 03E00008 */  jr         $ra
    /* 3AD4C 8003A14C A5EE002C */   sh        $t6, 0x2C($t7)
