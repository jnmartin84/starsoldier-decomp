glabel func_8002D4B8
    /* 2E0B8 8002D4B8 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2E0BC 8002D4BC 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2E0C0 8002D4C0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E0C4 8002D4C4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2E0C8 8002D4C8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2E0CC 8002D4CC AFA40020 */  sw         $a0, 0x20($sp)
    /* 2E0D0 8002D4D0 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E0D4 8002D4D4 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E0D8 8002D4D8 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2E0DC 8002D4DC 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E0E0 8002D4E0 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E0E4 8002D4E4 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E0E8 8002D4E8 4600018D */  trunc.w.s  $ft1, $fv0
    /* 2E0EC 8002D4EC 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E0F0 8002D4F0 44053000 */  mfc1       $a1, $ft1
    /* 2E0F4 8002D4F4 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2E0F8 8002D4F8 246F0004 */  addiu      $t7, $v1, 0x4
    /* 2E0FC 8002D4FC E7A40018 */  swc1       $ft0, 0x18($sp)
    /* 2E100 8002D500 0C0101BA */  jal        func_800406E8
    /* 2E104 8002D504 AC4F0000 */   sw        $t7, 0x0($v0)
    /* 2E108 8002D508 44824000 */  mtc1       $v0, $ft2
    /* 2E10C 8002D50C C7B00018 */  lwc1       $ft4, 0x18($sp)
    /* 2E110 8002D510 8FA30020 */  lw         $v1, 0x20($sp)
    /* 2E114 8002D514 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 2E118 8002D518 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2E11C 8002D51C C464006C */  lwc1       $ft0, 0x6C($v1)
    /* 2E120 8002D520 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2E124 8002D524 46105482 */  mul.s      $ft5, $ft3, $ft4
    /* 2E128 8002D528 46122180 */  add.s      $ft1, $ft0, $ft5
    /* 2E12C 8002D52C E466006C */  swc1       $ft1, 0x6C($v1)
    /* 2E130 8002D530 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2E134 8002D534 A519002C */  sh         $t9, 0x2C($t0)
    /* 2E138 8002D538 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2E13C 8002D53C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2E140 8002D540 03E00008 */  jr         $ra
    /* 2E144 8002D544 00000000 */   nop
