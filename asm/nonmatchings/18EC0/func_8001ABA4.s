glabel func_8001ABA4
    /* 1B7A4 8001ABA4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1B7A8 8001ABA8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B7AC 8001ABAC 00803025 */  or         $a2, $a0, $zero
    /* 1B7B0 8001ABB0 84840168 */  lh         $a0, 0x168($a0)
    /* 1B7B4 8001ABB4 3C0F8007 */  lui        $t7, %hi(D_80070380)
    /* 1B7B8 8001ABB8 25EF0380 */  addiu      $t7, $t7, %lo(D_80070380)
    /* 1B7BC 8001ABBC 00047080 */  sll        $t6, $a0, 2
    /* 1B7C0 8001ABC0 01C47023 */  subu       $t6, $t6, $a0
    /* 1B7C4 8001ABC4 000E7080 */  sll        $t6, $t6, 2
    /* 1B7C8 8001ABC8 01C47023 */  subu       $t6, $t6, $a0
    /* 1B7CC 8001ABCC 000E7080 */  sll        $t6, $t6, 2
    /* 1B7D0 8001ABD0 01CF1021 */  addu       $v0, $t6, $t7
    /* 1B7D4 8001ABD4 8C580010 */  lw         $t8, 0x10($v0)
    /* 1B7D8 8001ABD8 AFA60018 */  sw         $a2, 0x18($sp)
    /* 1B7DC 8001ABDC 44982000 */  mtc1       $t8, $ft0
    /* 1B7E0 8001ABE0 00000000 */  nop
    /* 1B7E4 8001ABE4 46802120 */  cvt.s.w    $ft0, $ft0
    /* 1B7E8 8001ABE8 44052000 */  mfc1       $a1, $ft0
    /* 1B7EC 8001ABEC 0C0069BF */  jal        func_8001A6FC
    /* 1B7F0 8001ABF0 00000000 */   nop
    /* 1B7F4 8001ABF4 44823000 */  mtc1       $v0, $ft1
    /* 1B7F8 8001ABF8 8FA60018 */  lw         $a2, 0x18($sp)
    /* 1B7FC 8001ABFC 04410005 */  bgez       $v0, .L8001AC14
    /* 1B800 8001AC00 468030A0 */   cvt.s.w   $fv1, $ft1
    /* 1B804 8001AC04 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 1B808 8001AC08 44814000 */  mtc1       $at, $ft2
    /* 1B80C 8001AC0C 00000000 */  nop
    /* 1B810 8001AC10 46081080 */  add.s      $fv1, $fv1, $ft2
  .L8001AC14:
    /* 1B814 8001AC14 8CC30160 */  lw         $v1, 0x160($a2)
    /* 1B818 8001AC18 04630005 */  bgezl      $v1, .L8001AC30
    /* 1B81C 8001AC1C 44835000 */   mtc1      $v1, $ft3
    /* 1B820 8001AC20 44800000 */  mtc1       $zero, $fv0
    /* 1B824 8001AC24 10000005 */  b          .L8001AC3C
    /* 1B828 8001AC28 46020483 */   div.s     $ft5, $fv0, $fv1
    /* 1B82C 8001AC2C 44835000 */  mtc1       $v1, $ft3
  .L8001AC30:
    /* 1B830 8001AC30 00000000 */  nop
    /* 1B834 8001AC34 46805020 */  cvt.s.w    $fv0, $ft3
    /* 1B838 8001AC38 46020483 */  div.s      $ft5, $fv0, $fv1
  .L8001AC3C:
    /* 1B83C 8001AC3C 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1B840 8001AC40 44818000 */  mtc1       $at, $ft4
    /* 1B844 8001AC44 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 1B848 8001AC48 44813000 */  mtc1       $at, $ft1
    /* 1B84C 8001AC4C 00C02025 */  or         $a0, $a2, $zero
    /* 1B850 8001AC50 24050001 */  addiu      $a1, $zero, 0x1
    /* 1B854 8001AC54 46128101 */  sub.s      $ft0, $ft4, $ft5
    /* 1B858 8001AC58 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 1B85C 8001AC5C 0C006A94 */  jal        func_8001AA50
    /* 1B860 8001AC60 E4C80174 */   swc1      $ft2, 0x174($a2)
    /* 1B864 8001AC64 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1B868 8001AC68 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1B86C 8001AC6C 03E00008 */  jr         $ra
    /* 1B870 8001AC70 00000000 */   nop
