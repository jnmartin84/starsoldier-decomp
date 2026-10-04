glabel func_8000FF54
    /* 10B54 8000FF54 3C018008 */  lui        $at, %hi(D_80082700)
    /* 10B58 8000FF58 C4302700 */  lwc1       $ft4, %lo(D_80082700)($at)
    /* 10B5C 8000FF5C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 10B60 8000FF60 3C028009 */  lui        $v0, %hi(D_8008B66C)
    /* 10B64 8000FF64 44817000 */  mtc1       $at, $fa1
    /* 10B68 8000FF68 2442B66C */  addiu      $v0, $v0, %lo(D_8008B66C)
    /* 10B6C 8000FF6C 00001825 */  or         $v1, $zero, $zero
  .L8000FF70:
    /* 10B70 8000FF70 8444001C */  lh         $a0, 0x1C($v0)
    /* 10B74 8000FF74 24630001 */  addiu      $v1, $v1, 0x1
    /* 10B78 8000FF78 0003C400 */  sll        $t8, $v1, 16
    /* 10B7C 8000FF7C 0480001A */  bltz       $a0, .L8000FFE8
    /* 10B80 8000FF80 00181C03 */   sra       $v1, $t8, 16
    /* 10B84 8000FF84 C440000C */  lwc1       $fv0, 0xC($v0)
    /* 10B88 8000FF88 C4420010 */  lwc1       $fv1, 0x10($v0)
    /* 10B8C 8000FF8C C4440000 */  lwc1       $ft0, 0x0($v0)
    /* 10B90 8000FF90 46007182 */  mul.s      $ft1, $fa1, $fv0
    /* 10B94 8000FF94 C44C0014 */  lwc1       $fa0, 0x14($v0)
    /* 10B98 8000FF98 C44A0004 */  lwc1       $ft3, 0x4($v0)
    /* 10B9C 8000FF9C 46027482 */  mul.s      $ft5, $fa1, $fv1
    /* 10BA0 8000FFA0 844E001E */  lh         $t6, 0x1E($v0)
    /* 10BA4 8000FFA4 008E7823 */  subu       $t7, $a0, $t6
    /* 10BA8 8000FFA8 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 10BAC 8000FFAC C4460008 */  lwc1       $ft1, 0x8($v0)
    /* 10BB0 8000FFB0 A44F001C */  sh         $t7, 0x1C($v0)
    /* 10BB4 8000FFB4 46125100 */  add.s      $ft0, $ft3, $ft5
    /* 10BB8 8000FFB8 E4480000 */  swc1       $ft2, 0x0($v0)
    /* 10BBC 8000FFBC 460C7202 */  mul.s      $ft2, $fa1, $fa0
    /* 10BC0 8000FFC0 E4440004 */  swc1       $ft0, 0x4($v0)
    /* 10BC4 8000FFC4 46100482 */  mul.s      $ft5, $fv0, $ft4
    /* 10BC8 8000FFC8 00000000 */  nop
    /* 10BCC 8000FFCC 46101102 */  mul.s      $ft0, $fv1, $ft4
    /* 10BD0 8000FFD0 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 10BD4 8000FFD4 46106182 */  mul.s      $ft1, $fa0, $ft4
    /* 10BD8 8000FFD8 E452000C */  swc1       $ft5, 0xC($v0)
    /* 10BDC 8000FFDC E44A0008 */  swc1       $ft3, 0x8($v0)
    /* 10BE0 8000FFE0 E4440010 */  swc1       $ft0, 0x10($v0)
    /* 10BE4 8000FFE4 E4460014 */  swc1       $ft1, 0x14($v0)
  .L8000FFE8:
    /* 10BE8 8000FFE8 28610060 */  slti       $at, $v1, 0x60
    /* 10BEC 8000FFEC 1420FFE0 */  bnez       $at, .L8000FF70
    /* 10BF0 8000FFF0 24420024 */   addiu     $v0, $v0, 0x24
    /* 10BF4 8000FFF4 03E00008 */  jr         $ra
    /* 10BF8 8000FFF8 00000000 */   nop
