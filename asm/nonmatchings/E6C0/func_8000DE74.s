glabel func_8000DE74
    /* EA74 8000DE74 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* EA78 8000DE78 00047600 */  sll        $t6, $a0, 24
    /* EA7C 8000DE7C 000E7E03 */  sra        $t7, $t6, 24
    /* EA80 8000DE80 AFA40020 */  sw         $a0, 0x20($sp)
    /* EA84 8000DE84 AFA50024 */  sw         $a1, 0x24($sp)
    /* EA88 8000DE88 0005C600 */  sll        $t8, $a1, 24
    /* EA8C 8000DE8C 00182E03 */  sra        $a1, $t8, 24
    /* EA90 8000DE90 01E02025 */  or         $a0, $t7, $zero
    /* EA94 8000DE94 AFBF0014 */  sw         $ra, 0x14($sp)
    /* EA98 8000DE98 05E10003 */  bgez       $t7, .L8000DEA8
    /* EA9C 8000DE9C 00001825 */   or        $v1, $zero, $zero
    /* EAA0 8000DEA0 10000002 */  b          .L8000DEAC
    /* EAA4 8000DEA4 000F1023 */   negu      $v0, $t7
  .L8000DEA8:
    /* EAA8 8000DEA8 00801025 */  or         $v0, $a0, $zero
  .L8000DEAC:
    /* EAAC 8000DEAC 28410008 */  slti       $at, $v0, 0x8
    /* EAB0 8000DEB0 10200008 */  beqz       $at, .L8000DED4
    /* EAB4 8000DEB4 00044023 */   negu      $t0, $a0
    /* EAB8 8000DEB8 04A10003 */  bgez       $a1, .L8000DEC8
    /* EABC 8000DEBC 00A01025 */   or        $v0, $a1, $zero
    /* EAC0 8000DEC0 10000001 */  b          .L8000DEC8
    /* EAC4 8000DEC4 00051023 */   negu      $v0, $a1
  .L8000DEC8:
    /* EAC8 8000DEC8 28410008 */  slti       $at, $v0, 0x8
    /* EACC 8000DECC 54200044 */  bnel       $at, $zero, .L8000DFE0
    /* EAD0 8000DED0 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8000DED4:
    /* EAD4 8000DED4 44852000 */  mtc1       $a1, $ft0
    /* EAD8 8000DED8 44883000 */  mtc1       $t0, $ft1
    /* EADC 8000DEDC A7A3001E */  sh         $v1, 0x1E($sp)
    /* EAE0 8000DEE0 46802320 */  cvt.s.w    $fa0, $ft0
    /* EAE4 8000DEE4 0C015969 */  jal        func_800565A4
    /* EAE8 8000DEE8 468033A0 */   cvt.s.w   $fa1, $ft1
    /* EAEC 8000DEEC 3C014234 */  lui        $at, (0x42340000 >> 16)
    /* EAF0 8000DEF0 44816000 */  mtc1       $at, $fa0
    /* EAF4 8000DEF4 97A3001E */  lhu        $v1, 0x1E($sp)
    /* EAF8 8000DEF8 3C0143B4 */  lui        $at, (0x43B40000 >> 16)
    /* EAFC 8000DEFC 460C003C */  c.lt.s     $fv0, $fa0
    /* EB00 8000DF00 460C0081 */  sub.s      $fv1, $fv0, $fa0
    /* EB04 8000DF04 4502000A */  bc1fl      .L8000DF30
    /* EB08 8000DF08 3C0142B4 */   lui       $at, (0x42B40000 >> 16)
    /* EB0C 8000DF0C 44806000 */  mtc1       $zero, $fa0
    /* EB10 8000DF10 44810000 */  mtc1       $at, $fv0
    /* EB14 8000DF14 00000000 */  nop
    /* EB18 8000DF18 46001080 */  add.s      $fv1, $fv1, $fv0
  .L8000DF1C:
    /* EB1C 8000DF1C 460C103C */  c.lt.s     $fv1, $fa0
    /* EB20 8000DF20 00000000 */  nop
    /* EB24 8000DF24 4503FFFD */  bc1tl      .L8000DF1C
    /* EB28 8000DF28 46001080 */   add.s     $fv1, $fv1, $fv0
    /* EB2C 8000DF2C 3C0142B4 */  lui        $at, (0x42B40000 >> 16)
  .L8000DF30:
    /* EB30 8000DF30 44814000 */  mtc1       $at, $ft2
    /* EB34 8000DF34 24020001 */  addiu      $v0, $zero, 0x1
    /* EB38 8000DF38 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* EB3C 8000DF3C 46081283 */  div.s      $ft3, $fv1, $ft2
    /* EB40 8000DF40 4449F800 */  cfc1       $t1, $31
    /* EB44 8000DF44 44C2F800 */  ctc1       $v0, $31
    /* EB48 8000DF48 00000000 */  nop
    /* EB4C 8000DF4C 46005424 */  cvt.w.s    $ft4, $ft3
    /* EB50 8000DF50 4442F800 */  cfc1       $v0, $31
    /* EB54 8000DF54 00000000 */  nop
    /* EB58 8000DF58 30420078 */  andi       $v0, $v0, 0x78
    /* EB5C 8000DF5C 50400013 */  beql       $v0, $zero, .L8000DFAC
    /* EB60 8000DF60 44028000 */   mfc1      $v0, $ft4
    /* EB64 8000DF64 44818000 */  mtc1       $at, $ft4
    /* EB68 8000DF68 24020001 */  addiu      $v0, $zero, 0x1
    /* EB6C 8000DF6C 46105401 */  sub.s      $ft4, $ft3, $ft4
    /* EB70 8000DF70 44C2F800 */  ctc1       $v0, $31
    /* EB74 8000DF74 00000000 */  nop
    /* EB78 8000DF78 46008424 */  cvt.w.s    $ft4, $ft4
    /* EB7C 8000DF7C 4442F800 */  cfc1       $v0, $31
    /* EB80 8000DF80 00000000 */  nop
    /* EB84 8000DF84 30420078 */  andi       $v0, $v0, 0x78
    /* EB88 8000DF88 14400005 */  bnez       $v0, .L8000DFA0
    /* EB8C 8000DF8C 00000000 */   nop
    /* EB90 8000DF90 44028000 */  mfc1       $v0, $ft4
    /* EB94 8000DF94 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* EB98 8000DF98 10000007 */  b          .L8000DFB8
    /* EB9C 8000DF9C 00411025 */   or        $v0, $v0, $at
  .L8000DFA0:
    /* EBA0 8000DFA0 10000005 */  b          .L8000DFB8
    /* EBA4 8000DFA4 2402FFFF */   addiu     $v0, $zero, -0x1
    /* EBA8 8000DFA8 44028000 */  mfc1       $v0, $ft4
  .L8000DFAC:
    /* EBAC 8000DFAC 00000000 */  nop
    /* EBB0 8000DFB0 0440FFFB */  bltz       $v0, .L8000DFA0
    /* EBB4 8000DFB4 00000000 */   nop
  .L8000DFB8:
    /* EBB8 8000DFB8 304AFFFF */  andi       $t2, $v0, 0xFFFF
    /* EBBC 8000DFBC 29410004 */  slti       $at, $t2, 0x4
    /* EBC0 8000DFC0 44C9F800 */  ctc1       $t1, $31
    /* EBC4 8000DFC4 10200005 */  beqz       $at, .L8000DFDC
    /* EBC8 8000DFC8 000A5840 */   sll       $t3, $t2, 1
    /* EBCC 8000DFCC 3C038007 */  lui        $v1, %hi(D_8006F588)
    /* EBD0 8000DFD0 006B1821 */  addu       $v1, $v1, $t3
    /* EBD4 8000DFD4 946CF588 */  lhu        $t4, %lo(D_8006F588)($v1)
    /* EBD8 8000DFD8 01801825 */  or         $v1, $t4, $zero
  .L8000DFDC:
    /* EBDC 8000DFDC 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8000DFE0:
    /* EBE0 8000DFE0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* EBE4 8000DFE4 00601025 */  or         $v0, $v1, $zero
    /* EBE8 8000DFE8 03E00008 */  jr         $ra
    /* EBEC 8000DFEC 00000000 */   nop
