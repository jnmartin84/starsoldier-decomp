glabel func_8002DE98
    /* 2EA98 8002DE98 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2EA9C 8002DE9C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2EAA0 8002DEA0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2EAA4 8002DEA4 27BDFFC8 */  addiu      $sp, $sp, -0x38
    /* 2EAA8 8002DEA8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2EAAC 8002DEAC 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2EAB0 8002DEB0 444DF800 */  cfc1       $t5, $31
    /* 2EAB4 8002DEB4 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2EAB8 8002DEB8 C5C40000 */  lwc1       $ft0, 0x0($t6)
    /* 2EABC 8002DEBC 240E0001 */  addiu      $t6, $zero, 0x1
    /* 2EAC0 8002DEC0 44CEF800 */  ctc1       $t6, $31
    /* 2EAC4 8002DEC4 E7A40028 */  swc1       $ft0, 0x28($sp)
    /* 2EAC8 8002DEC8 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 2EACC 8002DECC 27A50028 */  addiu      $a1, $sp, 0x28
    /* 2EAD0 8002DED0 25F80004 */  addiu      $t8, $t7, 0x4
    /* 2EAD4 8002DED4 AC580000 */  sw         $t8, 0x0($v0)
    /* 2EAD8 8002DED8 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2EADC 8002DEDC 8C590000 */  lw         $t9, 0x0($v0)
    /* 2EAE0 8002DEE0 C7260000 */  lwc1       $ft1, 0x0($t9)
    /* 2EAE4 8002DEE4 E7A6002C */  swc1       $ft1, 0x2C($sp)
    /* 2EAE8 8002DEE8 8C480000 */  lw         $t0, 0x0($v0)
    /* 2EAEC 8002DEEC 25090004 */  addiu      $t1, $t0, 0x4
    /* 2EAF0 8002DEF0 AC490000 */  sw         $t1, 0x0($v0)
    /* 2EAF4 8002DEF4 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2EAF8 8002DEF8 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2EAFC 8002DEFC C5480000 */  lwc1       $ft2, 0x0($t2)
    /* 2EB00 8002DF00 E7A80030 */  swc1       $ft2, 0x30($sp)
    /* 2EB04 8002DF04 8C4B0000 */  lw         $t3, 0x0($v0)
    /* 2EB08 8002DF08 256C0004 */  addiu      $t4, $t3, 0x4
    /* 2EB0C 8002DF0C AC4C0000 */  sw         $t4, 0x0($v0)
    /* 2EB10 8002DF10 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2EB14 8002DF14 8C430000 */  lw         $v1, 0x0($v0)
    /* 2EB18 8002DF18 C46A0000 */  lwc1       $ft3, 0x0($v1)
    /* 2EB1C 8002DF1C 246F0004 */  addiu      $t7, $v1, 0x4
    /* 2EB20 8002DF20 46005424 */  cvt.w.s    $ft4, $ft3
    /* 2EB24 8002DF24 444EF800 */  cfc1       $t6, $31
    /* 2EB28 8002DF28 00000000 */  nop
    /* 2EB2C 8002DF2C 31CE0078 */  andi       $t6, $t6, 0x78
    /* 2EB30 8002DF30 51C00013 */  beql       $t6, $zero, .L8002DF80
    /* 2EB34 8002DF34 440E8000 */   mfc1      $t6, $ft4
    /* 2EB38 8002DF38 44818000 */  mtc1       $at, $ft4
    /* 2EB3C 8002DF3C 240E0001 */  addiu      $t6, $zero, 0x1
    /* 2EB40 8002DF40 46105401 */  sub.s      $ft4, $ft3, $ft4
    /* 2EB44 8002DF44 44CEF800 */  ctc1       $t6, $31
    /* 2EB48 8002DF48 00000000 */  nop
    /* 2EB4C 8002DF4C 46008424 */  cvt.w.s    $ft4, $ft4
    /* 2EB50 8002DF50 444EF800 */  cfc1       $t6, $31
    /* 2EB54 8002DF54 00000000 */  nop
    /* 2EB58 8002DF58 31CE0078 */  andi       $t6, $t6, 0x78
    /* 2EB5C 8002DF5C 15C00005 */  bnez       $t6, .L8002DF74
    /* 2EB60 8002DF60 00000000 */   nop
    /* 2EB64 8002DF64 440E8000 */  mfc1       $t6, $ft4
    /* 2EB68 8002DF68 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2EB6C 8002DF6C 10000007 */  b          .L8002DF8C
    /* 2EB70 8002DF70 01C17025 */   or        $t6, $t6, $at
  .L8002DF74:
    /* 2EB74 8002DF74 10000005 */  b          .L8002DF8C
    /* 2EB78 8002DF78 240EFFFF */   addiu     $t6, $zero, -0x1
    /* 2EB7C 8002DF7C 440E8000 */  mfc1       $t6, $ft4
  .L8002DF80:
    /* 2EB80 8002DF80 00000000 */  nop
    /* 2EB84 8002DF84 05C0FFFB */  bltz       $t6, .L8002DF74
    /* 2EB88 8002DF88 00000000 */   nop
  .L8002DF8C:
    /* 2EB8C 8002DF8C A3AE0037 */  sb         $t6, 0x37($sp)
    /* 2EB90 8002DF90 AC4F0000 */  sw         $t7, 0x0($v0)
    /* 2EB94 8002DF94 44CDF800 */  ctc1       $t5, $31
    /* 2EB98 8002DF98 0C006175 */  jal        func_800185D4
    /* 2EB9C 8002DF9C AFA40038 */   sw        $a0, 0x38($sp)
    /* 2EBA0 8002DFA0 8FA40038 */  lw         $a0, 0x38($sp)
    /* 2EBA4 8002DFA4 3C010002 */  lui        $at, (0x20010 >> 16)
    /* 2EBA8 8002DFA8 34210010 */  ori        $at, $at, (0x20010 & 0xFFFF)
    /* 2EBAC 8002DFAC 8C980158 */  lw         $t8, 0x158($a0)
    /* 2EBB0 8002DFB0 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2EBB4 8002DFB4 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2EBB8 8002DFB8 0301C824 */  and        $t9, $t8, $at
    /* 2EBBC 8002DFBC 13200003 */  beqz       $t9, .L8002DFCC
    /* 2EBC0 8002DFC0 93A80037 */   lbu       $t0, 0x37($sp)
    /* 2EBC4 8002DFC4 10000005 */  b          .L8002DFDC
    /* 2EBC8 8002DFC8 24820088 */   addiu     $v0, $a0, 0x88
  .L8002DFCC:
    /* 2EBCC 8002DFCC 11000003 */  beqz       $t0, .L8002DFDC
    /* 2EBD0 8002DFD0 2482007C */   addiu     $v0, $a0, 0x7C
    /* 2EBD4 8002DFD4 10000001 */  b          .L8002DFDC
    /* 2EBD8 8002DFD8 24820088 */   addiu     $v0, $a0, 0x88
  .L8002DFDC:
    /* 2EBDC 8002DFDC 8089034C */  lb         $t1, 0x34C($a0)
    /* 2EBE0 8002DFE0 C7A60028 */  lwc1       $ft1, 0x28($sp)
    /* 2EBE4 8002DFE4 C44A0000 */  lwc1       $ft3, 0x0($v0)
    /* 2EBE8 8002DFE8 44899000 */  mtc1       $t1, $ft5
    /* 2EBEC 8002DFEC 240CFFFF */  addiu      $t4, $zero, -0x1
    /* 2EBF0 8002DFF0 46809120 */  cvt.s.w    $ft0, $ft5
    /* 2EBF4 8002DFF4 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 2EBF8 8002DFF8 46085400 */  add.s      $ft4, $ft3, $ft2
    /* 2EBFC 8002DFFC C4480004 */  lwc1       $ft2, 0x4($v0)
    /* 2EC00 8002E000 E4500000 */  swc1       $ft4, 0x0($v0)
    /* 2EC04 8002E004 808A034C */  lb         $t2, 0x34C($a0)
    /* 2EC08 8002E008 C7A6002C */  lwc1       $ft1, 0x2C($sp)
    /* 2EC0C 8002E00C 448A9000 */  mtc1       $t2, $ft5
    /* 2EC10 8002E010 00000000 */  nop
    /* 2EC14 8002E014 46809120 */  cvt.s.w    $ft0, $ft5
    /* 2EC18 8002E018 46062282 */  mul.s      $ft3, $ft0, $ft1
    /* 2EC1C 8002E01C 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 2EC20 8002E020 C44A0008 */  lwc1       $ft3, 0x8($v0)
    /* 2EC24 8002E024 E4500004 */  swc1       $ft4, 0x4($v0)
    /* 2EC28 8002E028 808B034C */  lb         $t3, 0x34C($a0)
    /* 2EC2C 8002E02C C7A60030 */  lwc1       $ft1, 0x30($sp)
    /* 2EC30 8002E030 448B9000 */  mtc1       $t3, $ft5
    /* 2EC34 8002E034 00000000 */  nop
    /* 2EC38 8002E038 46809120 */  cvt.s.w    $ft0, $ft5
    /* 2EC3C 8002E03C 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 2EC40 8002E040 46085400 */  add.s      $ft4, $ft3, $ft2
    /* 2EC44 8002E044 E4500008 */  swc1       $ft4, 0x8($v0)
    /* 2EC48 8002E048 8CCD0000 */  lw         $t5, 0x0($a2)
    /* 2EC4C 8002E04C A5AC002C */  sh         $t4, 0x2C($t5)
    /* 2EC50 8002E050 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2EC54 8002E054 27BD0038 */  addiu      $sp, $sp, 0x38
    /* 2EC58 8002E058 03E00008 */  jr         $ra
    /* 2EC5C 8002E05C 00000000 */   nop
