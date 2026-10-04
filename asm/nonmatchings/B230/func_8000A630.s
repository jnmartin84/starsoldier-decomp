glabel func_8000A630
    /* B230 8000A630 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* B234 8000A634 AFBF002C */  sw         $ra, 0x2C($sp)
    /* B238 8000A638 AFB30024 */  sw         $s3, 0x24($sp)
    /* B23C 8000A63C 00809825 */  or         $s3, $a0, $zero
    /* B240 8000A640 AFB40028 */  sw         $s4, 0x28($sp)
    /* B244 8000A644 AFB20020 */  sw         $s2, 0x20($sp)
    /* B248 8000A648 AFB1001C */  sw         $s1, 0x1C($sp)
    /* B24C 8000A64C 0C007289 */  jal        func_8001CA24
    /* B250 8000A650 AFB00018 */   sw        $s0, 0x18($sp)
    /* B254 8000A654 3C01800B */  lui        $at, %hi(D_800ABC2C)
    /* B258 8000A658 444EF800 */  cfc1       $t6, $31
    /* B25C 8000A65C 24070001 */  addiu      $a3, $zero, 0x1
    /* B260 8000A660 44C7F800 */  ctc1       $a3, $31
    /* B264 8000A664 C424BC2C */  lwc1       $ft0, %lo(D_800ABC2C)($at)
    /* B268 8000A668 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* B26C 8000A66C 240400FF */  addiu      $a0, $zero, 0xFF
    /* B270 8000A670 460021A4 */  cvt.w.s    $ft1, $ft0
    /* B274 8000A674 240500FF */  addiu      $a1, $zero, 0xFF
    /* B278 8000A678 240600FF */  addiu      $a2, $zero, 0xFF
    /* B27C 8000A67C 4447F800 */  cfc1       $a3, $31
    /* B280 8000A680 00000000 */  nop
    /* B284 8000A684 30E70078 */  andi       $a3, $a3, 0x78
    /* B288 8000A688 50E00013 */  beql       $a3, $zero, .L8000A6D8
    /* B28C 8000A68C 44073000 */   mfc1      $a3, $ft1
    /* B290 8000A690 44813000 */  mtc1       $at, $ft1
    /* B294 8000A694 24070001 */  addiu      $a3, $zero, 0x1
    /* B298 8000A698 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* B29C 8000A69C 44C7F800 */  ctc1       $a3, $31
    /* B2A0 8000A6A0 00000000 */  nop
    /* B2A4 8000A6A4 460031A4 */  cvt.w.s    $ft1, $ft1
    /* B2A8 8000A6A8 4447F800 */  cfc1       $a3, $31
    /* B2AC 8000A6AC 00000000 */  nop
    /* B2B0 8000A6B0 30E70078 */  andi       $a3, $a3, 0x78
    /* B2B4 8000A6B4 14E00005 */  bnez       $a3, .L8000A6CC
    /* B2B8 8000A6B8 00000000 */   nop
    /* B2BC 8000A6BC 44073000 */  mfc1       $a3, $ft1
    /* B2C0 8000A6C0 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* B2C4 8000A6C4 10000007 */  b          .L8000A6E4
    /* B2C8 8000A6C8 00E13825 */   or        $a3, $a3, $at
  .L8000A6CC:
    /* B2CC 8000A6CC 10000005 */  b          .L8000A6E4
    /* B2D0 8000A6D0 2407FFFF */   addiu     $a3, $zero, -0x1
    /* B2D4 8000A6D4 44073000 */  mfc1       $a3, $ft1
  .L8000A6D8:
    /* B2D8 8000A6D8 00000000 */  nop
    /* B2DC 8000A6DC 04E0FFFB */  bltz       $a3, .L8000A6CC
    /* B2E0 8000A6E0 00000000 */   nop
  .L8000A6E4:
    /* B2E4 8000A6E4 44CEF800 */  ctc1       $t6, $31
    /* B2E8 8000A6E8 30EF00FF */  andi       $t7, $a3, 0xFF
    /* B2EC 8000A6EC 0C0081EA */  jal        func_800207A8
    /* B2F0 8000A6F0 01E03825 */   or        $a3, $t7, $zero
    /* B2F4 8000A6F4 26700004 */  addiu      $s0, $s3, 0x4
    /* B2F8 8000A6F8 3C13800A */  lui        $s3, %hi(D_8009F670)
    /* B2FC 8000A6FC 3C14800A */  lui        $s4, %hi(D_8009E4B0)
    /* B300 8000A700 241100BC */  addiu      $s1, $zero, 0xBC
    /* B304 8000A704 2694E4B0 */  addiu      $s4, $s4, %lo(D_8009E4B0)
    /* B308 8000A708 2673F670 */  addiu      $s3, $s3, %lo(D_8009F670)
    /* B30C 8000A70C 00009025 */  or         $s2, $zero, $zero
  .L8000A710:
    /* B310 8000A710 0C007BCF */  jal        func_8001EF3C
    /* B314 8000A714 8E040000 */   lw        $a0, 0x0($s0)
    /* B318 8000A718 86990008 */  lh         $t9, 0x8($s4)
    /* B31C 8000A71C 86780178 */  lh         $t8, 0x178($s3)
    /* B320 8000A720 00112C00 */  sll        $a1, $s1, 16
    /* B324 8000A724 00590019 */  multu      $v0, $t9
    /* B328 8000A728 00055C03 */  sra        $t3, $a1, 16
    /* B32C 8000A72C 01602825 */  or         $a1, $t3, $zero
    /* B330 8000A730 8E060000 */  lw         $a2, 0x0($s0)
    /* B334 8000A734 00003825 */  or         $a3, $zero, $zero
    /* B338 8000A738 00004012 */  mflo       $t0
    /* B33C 8000A73C 03082023 */  subu       $a0, $t8, $t0
    /* B340 8000A740 2484FFEC */  addiu      $a0, $a0, -0x14
    /* B344 8000A744 00044C00 */  sll        $t1, $a0, 16
    /* B348 8000A748 0C0072FB */  jal        func_8001CBEC
    /* B34C 8000A74C 00092403 */   sra       $a0, $t1, 16
    /* B350 8000A750 26520001 */  addiu      $s2, $s2, 0x1
    /* B354 8000A754 00126400 */  sll        $t4, $s2, 16
    /* B358 8000A758 000C9403 */  sra        $s2, $t4, 16
    /* B35C 8000A75C 26310010 */  addiu      $s1, $s1, 0x10
    /* B360 8000A760 00117400 */  sll        $t6, $s1, 16
    /* B364 8000A764 2A410002 */  slti       $at, $s2, 0x2
    /* B368 8000A768 000E8C03 */  sra        $s1, $t6, 16
    /* B36C 8000A76C 1420FFE8 */  bnez       $at, .L8000A710
    /* B370 8000A770 26100004 */   addiu     $s0, $s0, 0x4
    /* B374 8000A774 8FBF002C */  lw         $ra, 0x2C($sp)
    /* B378 8000A778 8FB00018 */  lw         $s0, 0x18($sp)
    /* B37C 8000A77C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* B380 8000A780 8FB20020 */  lw         $s2, 0x20($sp)
    /* B384 8000A784 8FB30024 */  lw         $s3, 0x24($sp)
    /* B388 8000A788 8FB40028 */  lw         $s4, 0x28($sp)
    /* B38C 8000A78C 03E00008 */  jr         $ra
    /* B390 8000A790 27BD0030 */   addiu     $sp, $sp, 0x30
