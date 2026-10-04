glabel func_8000AAB0
    /* B6B0 8000AAB0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* B6B4 8000AAB4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* B6B8 8000AAB8 8C8E0158 */  lw         $t6, 0x158($a0)
    /* B6BC 8000AABC 3C010002 */  lui        $at, (0x20010 >> 16)
    /* B6C0 8000AAC0 34210010 */  ori        $at, $at, (0x20010 & 0xFFFF)
    /* B6C4 8000AAC4 01C17824 */  and        $t7, $t6, $at
    /* B6C8 8000AAC8 11E00003 */  beqz       $t7, .L8000AAD8
    /* B6CC 8000AACC 3C014110 */   lui       $at, (0x41100000 >> 16)
    /* B6D0 8000AAD0 10000002 */  b          .L8000AADC
    /* B6D4 8000AAD4 24820088 */   addiu     $v0, $a0, 0x88
  .L8000AAD8:
    /* B6D8 8000AAD8 2482007C */  addiu      $v0, $a0, 0x7C
  .L8000AADC:
    /* B6DC 8000AADC C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* B6E0 8000AAE0 44813000 */  mtc1       $at, $ft1
    /* B6E4 8000AAE4 3C0143B4 */  lui        $at, (0x43B40000 >> 16)
    /* B6E8 8000AAE8 44815000 */  mtc1       $at, $ft3
    /* B6EC 8000AAEC 46062200 */  add.s      $ft2, $ft0, $ft1
    /* B6F0 8000AAF0 3C018008 */  lui        $at, %hi(D_80082420)
    /* B6F4 8000AAF4 E4A8001C */  swc1       $ft2, 0x1C($a1)
    /* B6F8 8000AAF8 C4A0001C */  lwc1       $fv0, 0x1C($a1)
    /* B6FC 8000AAFC 4600503C */  c.lt.s     $ft3, $fv0
    /* B700 8000AB00 00000000 */  nop
    /* B704 8000AB04 4500000B */  bc1f       .L8000AB34
    /* B708 8000AB08 00000000 */   nop
    /* B70C 8000AB0C 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* B710 8000AB10 44818000 */  mtc1       $at, $ft4
    /* B714 8000AB14 8CA10000 */  lw         $at, 0x0($a1)
    /* B718 8000AB18 E4B0001C */  swc1       $ft4, 0x1C($a1)
    /* B71C 8000AB1C AC410000 */  sw         $at, 0x0($v0)
    /* B720 8000AB20 8CB90004 */  lw         $t9, 0x4($a1)
    /* B724 8000AB24 AC590004 */  sw         $t9, 0x4($v0)
    /* B728 8000AB28 8CA10008 */  lw         $at, 0x8($a1)
    /* B72C 8000AB2C 10000026 */  b          .L8000ABC8
    /* B730 8000AB30 AC410008 */   sw        $at, 0x8($v0)
  .L8000AB34:
    /* B734 8000AB34 D4242420 */  ldc1       $ft0, %lo(D_80082420)($at)
    /* B738 8000AB38 460004A1 */  cvt.d.s    $ft5, $fv0
    /* B73C 8000AB3C AFA2001C */  sw         $v0, 0x1C($sp)
    /* B740 8000AB40 46249182 */  mul.d      $ft1, $ft5, $ft0
    /* B744 8000AB44 AFA50024 */  sw         $a1, 0x24($sp)
    /* B748 8000AB48 0C016714 */  jal        __sinf
    /* B74C 8000AB4C 46203320 */   cvt.s.d   $fa0, $ft1
    /* B750 8000AB50 8FA50024 */  lw         $a1, 0x24($sp)
    /* B754 8000AB54 3C0143E1 */  lui        $at, (0x43E10000 >> 16)
    /* B758 8000AB58 44815000 */  mtc1       $at, $ft3
    /* B75C 8000AB5C C4A8001C */  lwc1       $ft2, 0x1C($a1)
    /* B760 8000AB60 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* B764 8000AB64 44819000 */  mtc1       $at, $ft5
    /* B768 8000AB68 460A4403 */  div.s      $ft4, $ft2, $ft3
    /* B76C 8000AB6C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* B770 8000AB70 44814000 */  mtc1       $at, $ft2
    /* B774 8000AB74 C4AA0000 */  lwc1       $ft3, 0x0($a1)
    /* B778 8000AB78 8FA2001C */  lw         $v0, 0x1C($sp)
    /* B77C 8000AB7C 46109101 */  sub.s      $ft0, $ft5, $ft4
    /* B780 8000AB80 C4B20010 */  lwc1       $ft5, 0x10($a1)
    /* B784 8000AB84 46040182 */  mul.s      $ft1, $fv0, $ft0
    /* B788 8000AB88 00000000 */  nop
    /* B78C 8000AB8C 46083082 */  mul.s      $fv1, $ft1, $ft2
    /* B790 8000AB90 00000000 */  nop
    /* B794 8000AB94 46121402 */  mul.s      $ft4, $fv1, $ft5
    /* B798 8000AB98 46105100 */  add.s      $ft0, $ft3, $ft4
    /* B79C 8000AB9C E4440000 */  swc1       $ft0, 0x0($v0)
    /* B7A0 8000ABA0 C4A80014 */  lwc1       $ft2, 0x14($a1)
    /* B7A4 8000ABA4 C4A60004 */  lwc1       $ft1, 0x4($a1)
    /* B7A8 8000ABA8 46081482 */  mul.s      $ft5, $fv1, $ft2
    /* B7AC 8000ABAC 46123280 */  add.s      $ft3, $ft1, $ft5
    /* B7B0 8000ABB0 E44A0004 */  swc1       $ft3, 0x4($v0)
    /* B7B4 8000ABB4 C4A40018 */  lwc1       $ft0, 0x18($a1)
    /* B7B8 8000ABB8 C4B00008 */  lwc1       $ft4, 0x8($a1)
    /* B7BC 8000ABBC 46041202 */  mul.s      $ft2, $fv1, $ft0
    /* B7C0 8000ABC0 46088180 */  add.s      $ft1, $ft4, $ft2
    /* B7C4 8000ABC4 E4460008 */  swc1       $ft1, 0x8($v0)
  .L8000ABC8:
    /* B7C8 8000ABC8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* B7CC 8000ABCC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* B7D0 8000ABD0 03E00008 */  jr         $ra
    /* B7D4 8000ABD4 00000000 */   nop
