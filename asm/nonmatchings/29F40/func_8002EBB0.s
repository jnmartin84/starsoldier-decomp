glabel func_8002EBB0
    /* 2F7B0 8002EBB0 3C07800A */  lui        $a3, %hi(D_800A0C20)
    /* 2F7B4 8002EBB4 24E70C20 */  addiu      $a3, $a3, %lo(D_800A0C20)
    /* 2F7B8 8002EBB8 8CE30000 */  lw         $v1, 0x0($a3)
    /* 2F7BC 8002EBBC 444EF800 */  cfc1       $t6, $31
    /* 2F7C0 8002EBC0 24020001 */  addiu      $v0, $zero, 0x1
    /* 2F7C4 8002EBC4 8C650000 */  lw         $a1, 0x0($v1)
    /* 2F7C8 8002EBC8 44C2F800 */  ctc1       $v0, $31
    /* 2F7CC 8002EBCC 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2F7D0 8002EBD0 C4A40000 */  lwc1       $ft0, 0x0($a1)
    /* 2F7D4 8002EBD4 24B80004 */  addiu      $t8, $a1, 0x4
    /* 2F7D8 8002EBD8 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2F7DC 8002EBDC 4442F800 */  cfc1       $v0, $31
    /* 2F7E0 8002EBE0 00000000 */  nop
    /* 2F7E4 8002EBE4 30420078 */  andi       $v0, $v0, 0x78
    /* 2F7E8 8002EBE8 50400013 */  beql       $v0, $zero, .L8002EC38
    /* 2F7EC 8002EBEC 44023000 */   mfc1      $v0, $ft1
    /* 2F7F0 8002EBF0 44813000 */  mtc1       $at, $ft1
    /* 2F7F4 8002EBF4 24020001 */  addiu      $v0, $zero, 0x1
    /* 2F7F8 8002EBF8 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2F7FC 8002EBFC 44C2F800 */  ctc1       $v0, $31
    /* 2F800 8002EC00 00000000 */  nop
    /* 2F804 8002EC04 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2F808 8002EC08 4442F800 */  cfc1       $v0, $31
    /* 2F80C 8002EC0C 00000000 */  nop
    /* 2F810 8002EC10 30420078 */  andi       $v0, $v0, 0x78
    /* 2F814 8002EC14 14400005 */  bnez       $v0, .L8002EC2C
    /* 2F818 8002EC18 00000000 */   nop
    /* 2F81C 8002EC1C 44023000 */  mfc1       $v0, $ft1
    /* 2F820 8002EC20 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2F824 8002EC24 10000007 */  b          .L8002EC44
    /* 2F828 8002EC28 00411025 */   or        $v0, $v0, $at
  .L8002EC2C:
    /* 2F82C 8002EC2C 10000005 */  b          .L8002EC44
    /* 2F830 8002EC30 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 2F834 8002EC34 44023000 */  mfc1       $v0, $ft1
  .L8002EC38:
    /* 2F838 8002EC38 00000000 */  nop
    /* 2F83C 8002EC3C 0440FFFB */  bltz       $v0, .L8002EC2C
    /* 2F840 8002EC40 00000000 */   nop
  .L8002EC44:
    /* 2F844 8002EC44 304F00FF */  andi       $t7, $v0, 0xFF
    /* 2F848 8002EC48 AC780000 */  sw         $t8, 0x0($v1)
    /* 2F84C 8002EC4C 8C990018 */  lw         $t9, 0x18($a0)
    /* 2F850 8002EC50 000F40C0 */  sll        $t0, $t7, 3
    /* 2F854 8002EC54 010F4023 */  subu       $t0, $t0, $t7
    /* 2F858 8002EC58 00084080 */  sll        $t0, $t0, 2
    /* 2F85C 8002EC5C 03283021 */  addu       $a2, $t9, $t0
    /* 2F860 8002EC60 90C90018 */  lbu        $t1, 0x18($a2)
    /* 2F864 8002EC64 44CEF800 */  ctc1       $t6, $31
    /* 2F868 8002EC68 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2F86C 8002EC6C 352A0008 */  ori        $t2, $t1, 0x8
    /* 2F870 8002EC70 A0CA0018 */  sb         $t2, 0x18($a2)
    /* 2F874 8002EC74 8CEC0000 */  lw         $t4, 0x0($a3)
    /* 2F878 8002EC78 03E00008 */  jr         $ra
    /* 2F87C 8002EC7C A58B002C */   sh        $t3, 0x2C($t4)
