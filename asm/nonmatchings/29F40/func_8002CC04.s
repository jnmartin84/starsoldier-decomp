glabel func_8002CC04
    /* 2D804 8002CC04 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2D808 8002CC08 25080C20 */  addiu      $t0, $t0, %lo(D_800A0C20)
    /* 2D80C 8002CC0C 8D030000 */  lw         $v1, 0x0($t0)
    /* 2D810 8002CC10 AFA40000 */  sw         $a0, 0x0($sp)
    /* 2D814 8002CC14 444EF800 */  cfc1       $t6, $31
    /* 2D818 8002CC18 8C640000 */  lw         $a0, 0x0($v1)
    /* 2D81C 8002CC1C 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D820 8002CC20 44C2F800 */  ctc1       $v0, $31
    /* 2D824 8002CC24 C4840000 */  lwc1       $ft0, 0x0($a0)
    /* 2D828 8002CC28 3C09800B */  lui        $t1, %hi(D_800A94B0)
    /* 2D82C 8002CC2C 252994B0 */  addiu      $t1, $t1, %lo(D_800A94B0)
    /* 2D830 8002CC30 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2D834 8002CC34 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2D838 8002CC38 24980004 */  addiu      $t8, $a0, 0x4
    /* 2D83C 8002CC3C 4442F800 */  cfc1       $v0, $31
    /* 2D840 8002CC40 00000000 */  nop
    /* 2D844 8002CC44 30420078 */  andi       $v0, $v0, 0x78
    /* 2D848 8002CC48 50400013 */  beql       $v0, $zero, .L8002CC98
    /* 2D84C 8002CC4C 44023000 */   mfc1      $v0, $ft1
    /* 2D850 8002CC50 44813000 */  mtc1       $at, $ft1
    /* 2D854 8002CC54 24020001 */  addiu      $v0, $zero, 0x1
    /* 2D858 8002CC58 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2D85C 8002CC5C 44C2F800 */  ctc1       $v0, $31
    /* 2D860 8002CC60 00000000 */  nop
    /* 2D864 8002CC64 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2D868 8002CC68 4442F800 */  cfc1       $v0, $31
    /* 2D86C 8002CC6C 00000000 */  nop
    /* 2D870 8002CC70 30420078 */  andi       $v0, $v0, 0x78
    /* 2D874 8002CC74 14400005 */  bnez       $v0, .L8002CC8C
    /* 2D878 8002CC78 00000000 */   nop
    /* 2D87C 8002CC7C 44023000 */  mfc1       $v0, $ft1
    /* 2D880 8002CC80 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2D884 8002CC84 10000007 */  b          .L8002CCA4
    /* 2D888 8002CC88 00411025 */   or        $v0, $v0, $at
  .L8002CC8C:
    /* 2D88C 8002CC8C 10000005 */  b          .L8002CCA4
    /* 2D890 8002CC90 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 2D894 8002CC94 44023000 */  mfc1       $v0, $ft1
  .L8002CC98:
    /* 2D898 8002CC98 00000000 */  nop
    /* 2D89C 8002CC9C 0440FFFB */  bltz       $v0, .L8002CC8C
    /* 2D8A0 8002CCA0 00000000 */   nop
  .L8002CCA4:
    /* 2D8A4 8002CCA4 AC780000 */  sw         $t8, 0x0($v1)
    /* 2D8A8 8002CCA8 8D030000 */  lw         $v1, 0x0($t0)
    /* 2D8AC 8002CCAC 44CEF800 */  ctc1       $t6, $31
    /* 2D8B0 8002CCB0 24050001 */  addiu      $a1, $zero, 0x1
    /* 2D8B4 8002CCB4 8C640000 */  lw         $a0, 0x0($v1)
    /* 2D8B8 8002CCB8 304FFFFF */  andi       $t7, $v0, 0xFFFF
    /* 2D8BC 8002CCBC 4459F800 */  cfc1       $t9, $31
    /* 2D8C0 8002CCC0 44C5F800 */  ctc1       $a1, $31
    /* 2D8C4 8002CCC4 C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 2D8C8 8002CCC8 01E01025 */  or         $v0, $t7, $zero
    /* 2D8CC 8002CCCC 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2D8D0 8002CCD0 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2D8D4 8002CCD4 248B0004 */  addiu      $t3, $a0, 0x4
    /* 2D8D8 8002CCD8 4445F800 */  cfc1       $a1, $31
    /* 2D8DC 8002CCDC 00000000 */  nop
    /* 2D8E0 8002CCE0 30A50078 */  andi       $a1, $a1, 0x78
    /* 2D8E4 8002CCE4 50A00013 */  beql       $a1, $zero, .L8002CD34
    /* 2D8E8 8002CCE8 44055000 */   mfc1      $a1, $ft3
    /* 2D8EC 8002CCEC 44815000 */  mtc1       $at, $ft3
    /* 2D8F0 8002CCF0 24050001 */  addiu      $a1, $zero, 0x1
    /* 2D8F4 8002CCF4 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2D8F8 8002CCF8 44C5F800 */  ctc1       $a1, $31
    /* 2D8FC 8002CCFC 00000000 */  nop
    /* 2D900 8002CD00 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2D904 8002CD04 4445F800 */  cfc1       $a1, $31
    /* 2D908 8002CD08 00000000 */  nop
    /* 2D90C 8002CD0C 30A50078 */  andi       $a1, $a1, 0x78
    /* 2D910 8002CD10 14A00005 */  bnez       $a1, .L8002CD28
    /* 2D914 8002CD14 00000000 */   nop
    /* 2D918 8002CD18 44055000 */  mfc1       $a1, $ft3
    /* 2D91C 8002CD1C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2D920 8002CD20 10000007 */  b          .L8002CD40
    /* 2D924 8002CD24 00A12825 */   or        $a1, $a1, $at
  .L8002CD28:
    /* 2D928 8002CD28 10000005 */  b          .L8002CD40
    /* 2D92C 8002CD2C 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 2D930 8002CD30 44055000 */  mfc1       $a1, $ft3
  .L8002CD34:
    /* 2D934 8002CD34 00000000 */  nop
    /* 2D938 8002CD38 04A0FFFB */  bltz       $a1, .L8002CD28
    /* 2D93C 8002CD3C 00000000 */   nop
  .L8002CD40:
    /* 2D940 8002CD40 AC6B0000 */  sw         $t3, 0x0($v1)
    /* 2D944 8002CD44 95270054 */  lhu        $a3, 0x54($t1)
    /* 2D948 8002CD48 44D9F800 */  ctc1       $t9, $31
    /* 2D94C 8002CD4C 30AAFFFF */  andi       $t2, $a1, 0xFFFF
    /* 2D950 8002CD50 00476024 */  and        $t4, $v0, $a3
    /* 2D954 8002CD54 15820002 */  bne        $t4, $v0, .L8002CD60
    /* 2D958 8002CD58 00EA6825 */   or        $t5, $a3, $t2
    /* 2D95C 8002CD5C A52D0054 */  sh         $t5, 0x54($t1)
  .L8002CD60:
    /* 2D960 8002CD60 8D0F0000 */  lw         $t7, 0x0($t0)
    /* 2D964 8002CD64 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 2D968 8002CD68 03E00008 */  jr         $ra
    /* 2D96C 8002CD6C A5EE002C */   sh        $t6, 0x2C($t7)
