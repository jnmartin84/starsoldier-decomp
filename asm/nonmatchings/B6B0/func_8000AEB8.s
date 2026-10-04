glabel func_8000AEB8
    /* BAB8 8000AEB8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* BABC 8000AEBC AFBF0014 */  sw         $ra, 0x14($sp)
    /* BAC0 8000AEC0 3C014110 */  lui        $at, (0x41100000 >> 16)
    /* BAC4 8000AEC4 44813000 */  mtc1       $at, $ft1
    /* BAC8 8000AEC8 C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* BACC 8000AECC 3C0142B4 */  lui        $at, (0x42B40000 >> 16)
    /* BAD0 8000AED0 44815000 */  mtc1       $at, $ft3
    /* BAD4 8000AED4 46062200 */  add.s      $ft2, $ft0, $ft1
    /* BAD8 8000AED8 3C018008 */  lui        $at, %hi(D_80082428)
    /* BADC 8000AEDC E4A8001C */  swc1       $ft2, 0x1C($a1)
    /* BAE0 8000AEE0 C4A0001C */  lwc1       $fv0, 0x1C($a1)
    /* BAE4 8000AEE4 4600503E */  c.le.s     $ft3, $fv0
    /* BAE8 8000AEE8 00000000 */  nop
    /* BAEC 8000AEEC 45000005 */  bc1f       .L8000AF04
    /* BAF0 8000AEF0 00000000 */   nop
    /* BAF4 8000AEF4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BAF8 8000AEF8 44818000 */  mtc1       $at, $ft4
    /* BAFC 8000AEFC 1000001C */  b          .L8000AF70
    /* BB00 8000AF00 E4B0001C */   swc1      $ft4, 0x1C($a1)
  .L8000AF04:
    /* BB04 8000AF04 D4242428 */  ldc1       $ft0, %lo(D_80082428)($at)
    /* BB08 8000AF08 460004A1 */  cvt.d.s    $ft5, $fv0
    /* BB0C 8000AF0C AFA40018 */  sw         $a0, 0x18($sp)
    /* BB10 8000AF10 46249182 */  mul.d      $ft1, $ft5, $ft0
    /* BB14 8000AF14 AFA5001C */  sw         $a1, 0x1C($sp)
    /* BB18 8000AF18 0C016714 */  jal        __sinf
    /* BB1C 8000AF1C 46203320 */   cvt.s.d   $fa0, $ft1
    /* BB20 8000AF20 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* BB24 8000AF24 44814000 */  mtc1       $at, $ft2
    /* BB28 8000AF28 8FA5001C */  lw         $a1, 0x1C($sp)
    /* BB2C 8000AF2C 8FA40018 */  lw         $a0, 0x18($sp)
    /* BB30 8000AF30 46004081 */  sub.s      $fv1, $ft2, $fv0
    /* BB34 8000AF34 C4B00000 */  lwc1       $ft4, 0x0($a1)
    /* BB38 8000AF38 C48A0064 */  lwc1       $ft3, 0x64($a0)
    /* BB3C 8000AF3C C4860068 */  lwc1       $ft1, 0x68($a0)
    /* BB40 8000AF40 46101482 */  mul.s      $ft5, $fv1, $ft4
    /* BB44 8000AF44 46125100 */  add.s      $ft0, $ft3, $ft5
    /* BB48 8000AF48 C492006C */  lwc1       $ft5, 0x6C($a0)
    /* BB4C 8000AF4C E4840064 */  swc1       $ft0, 0x64($a0)
    /* BB50 8000AF50 C4A80004 */  lwc1       $ft2, 0x4($a1)
    /* BB54 8000AF54 46081402 */  mul.s      $ft4, $fv1, $ft2
    /* BB58 8000AF58 46103280 */  add.s      $ft3, $ft1, $ft4
    /* BB5C 8000AF5C E48A0068 */  swc1       $ft3, 0x68($a0)
    /* BB60 8000AF60 C4A40008 */  lwc1       $ft0, 0x8($a1)
    /* BB64 8000AF64 46041202 */  mul.s      $ft2, $fv1, $ft0
    /* BB68 8000AF68 46089180 */  add.s      $ft1, $ft5, $ft2
    /* BB6C 8000AF6C E486006C */  swc1       $ft1, 0x6C($a0)
  .L8000AF70:
    /* BB70 8000AF70 8FBF0014 */  lw         $ra, 0x14($sp)
    /* BB74 8000AF74 27BD0018 */  addiu      $sp, $sp, 0x18
    /* BB78 8000AF78 03E00008 */  jr         $ra
    /* BB7C 8000AF7C 00000000 */   nop
