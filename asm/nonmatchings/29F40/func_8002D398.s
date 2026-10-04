glabel func_8002D398
    /* 2DF98 8002D398 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2DF9C 8002D39C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2DFA0 8002D3A0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2DFA4 8002D3A4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2DFA8 8002D3A8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2DFAC 8002D3AC AFA40020 */  sw         $a0, 0x20($sp)
    /* 2DFB0 8002D3B0 8C430000 */  lw         $v1, 0x0($v0)
    /* 2DFB4 8002D3B4 24040001 */  addiu      $a0, $zero, 0x1
    /* 2DFB8 8002D3B8 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2DFBC 8002D3BC 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2DFC0 8002D3C0 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2DFC4 8002D3C4 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2DFC8 8002D3C8 4600018D */  trunc.w.s  $ft1, $fv0
    /* 2DFCC 8002D3CC 8C430000 */  lw         $v1, 0x0($v0)
    /* 2DFD0 8002D3D0 44053000 */  mfc1       $a1, $ft1
    /* 2DFD4 8002D3D4 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2DFD8 8002D3D8 246F0004 */  addiu      $t7, $v1, 0x4
    /* 2DFDC 8002D3DC E7A40018 */  swc1       $ft0, 0x18($sp)
    /* 2DFE0 8002D3E0 0C0101BA */  jal        func_800406E8
    /* 2DFE4 8002D3E4 AC4F0000 */   sw        $t7, 0x0($v0)
    /* 2DFE8 8002D3E8 44824000 */  mtc1       $v0, $ft2
    /* 2DFEC 8002D3EC C7B00018 */  lwc1       $ft4, 0x18($sp)
    /* 2DFF0 8002D3F0 8FA30020 */  lw         $v1, 0x20($sp)
    /* 2DFF4 8002D3F4 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 2DFF8 8002D3F8 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2DFFC 8002D3FC C4640064 */  lwc1       $ft0, 0x64($v1)
    /* 2E000 8002D400 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2E004 8002D404 46105482 */  mul.s      $ft5, $ft3, $ft4
    /* 2E008 8002D408 46122180 */  add.s      $ft1, $ft0, $ft5
    /* 2E00C 8002D40C E4660064 */  swc1       $ft1, 0x64($v1)
    /* 2E010 8002D410 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2E014 8002D414 A519002C */  sh         $t9, 0x2C($t0)
    /* 2E018 8002D418 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2E01C 8002D41C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2E020 8002D420 03E00008 */  jr         $ra
    /* 2E024 8002D424 00000000 */   nop
