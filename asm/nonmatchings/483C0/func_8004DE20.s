glabel func_8004DE20
    /* 4EA20 8004DE20 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4EA24 8004DE24 AFB40028 */  sw         $s4, 0x28($sp)
    /* 4EA28 8004DE28 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4EA2C 8004DE2C AFB30024 */  sw         $s3, 0x24($sp)
    /* 4EA30 8004DE30 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4EA34 8004DE34 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 4EA38 8004DE38 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4EA3C 8004DE3C 24940014 */  addiu      $s4, $a0, 0x14
    /* 4EA40 8004DE40 8E810000 */  lw         $at, 0x0($s4)
    /* 4EA44 8004DE44 C484006C */  lwc1       $ft0, 0x6C($a0)
    /* 4EA48 8004DE48 00808825 */  or         $s1, $a0, $zero
    /* 4EA4C 8004DE4C AC810020 */  sw         $at, 0x20($a0)
    /* 4EA50 8004DE50 8E980004 */  lw         $t8, 0x4($s4)
    /* 4EA54 8004DE54 4600218D */  trunc.w.s  $ft1, $ft0
    /* 4EA58 8004DE58 AC980024 */  sw         $t8, 0x24($a0)
    /* 4EA5C 8004DE5C 8E810008 */  lw         $at, 0x8($s4)
    /* 4EA60 8004DE60 AC810028 */  sw         $at, 0x28($a0)
    /* 4EA64 8004DE64 44043000 */  mfc1       $a0, $ft1
    /* 4EA68 8004DE68 00000000 */  nop
    /* 4EA6C 8004DE6C 00044400 */  sll        $t0, $a0, 16
    /* 4EA70 8004DE70 0C00697B */  jal        func_8001A5EC
    /* 4EA74 8004DE74 00082403 */   sra       $a0, $t0, 16
    /* 4EA78 8004DE78 54400010 */  bnel       $v0, $zero, .L8004DEBC
    /* 4EA7C 8004DE7C 8C410000 */   lw        $at, 0x0($v0)
    /* 4EA80 8004DE80 8E2A0010 */  lw         $t2, 0x10($s1)
    /* 4EA84 8004DE84 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4EA88 8004DE88 44810000 */  mtc1       $at, $fv0
    /* 4EA8C 8004DE8C C5480000 */  lwc1       $ft2, 0x0($t2)
    /* 4EA90 8004DE90 27B2004C */  addiu      $s2, $sp, 0x4C
    /* 4EA94 8004DE94 E7A8004C */  swc1       $ft2, 0x4C($sp)
    /* 4EA98 8004DE98 8E2B0010 */  lw         $t3, 0x10($s1)
    /* 4EA9C 8004DE9C C56A0004 */  lwc1       $ft3, 0x4($t3)
    /* 4EAA0 8004DEA0 E7AA0050 */  swc1       $ft3, 0x50($sp)
    /* 4EAA4 8004DEA4 8E2C0010 */  lw         $t4, 0x10($s1)
    /* 4EAA8 8004DEA8 C5900008 */  lwc1       $ft4, 0x8($t4)
    /* 4EAAC 8004DEAC 46008480 */  add.s      $ft5, $ft4, $fv0
    /* 4EAB0 8004DEB0 1000000B */  b          .L8004DEE0
    /* 4EAB4 8004DEB4 E7B20054 */   swc1      $ft5, 0x54($sp)
    /* 4EAB8 8004DEB8 8C410000 */  lw         $at, 0x0($v0)
  .L8004DEBC:
    /* 4EABC 8004DEBC 27B2004C */  addiu      $s2, $sp, 0x4C
    /* 4EAC0 8004DEC0 AE410000 */  sw         $at, 0x0($s2)
    /* 4EAC4 8004DEC4 8C4E0004 */  lw         $t6, 0x4($v0)
    /* 4EAC8 8004DEC8 AE4E0004 */  sw         $t6, 0x4($s2)
    /* 4EACC 8004DECC 8C410008 */  lw         $at, 0x8($v0)
    /* 4EAD0 8004DED0 AE410008 */  sw         $at, 0x8($s2)
    /* 4EAD4 8004DED4 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4EAD8 8004DED8 44810000 */  mtc1       $at, $fv0
    /* 4EADC 8004DEDC 00000000 */  nop
  .L8004DEE0:
    /* 4EAE0 8004DEE0 8E380010 */  lw         $t8, 0x10($s1)
    /* 4EAE4 8004DEE4 C7A4004C */  lwc1       $ft0, 0x4C($sp)
    /* 4EAE8 8004DEE8 C7AA0050 */  lwc1       $ft3, 0x50($sp)
    /* 4EAEC 8004DEEC C7060000 */  lwc1       $ft1, 0x0($t8)
    /* 4EAF0 8004DEF0 27B30058 */  addiu      $s3, $sp, 0x58
    /* 4EAF4 8004DEF4 00008025 */  or         $s0, $zero, $zero
    /* 4EAF8 8004DEF8 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4EAFC 8004DEFC C7A40054 */  lwc1       $ft0, 0x54($sp)
    /* 4EB00 8004DF00 E7A80040 */  swc1       $ft2, 0x40($sp)
    /* 4EB04 8004DF04 8E390010 */  lw         $t9, 0x10($s1)
    /* 4EB08 8004DF08 C7300004 */  lwc1       $ft4, 0x4($t9)
    /* 4EB0C 8004DF0C 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 4EB10 8004DF10 E7B20044 */  swc1       $ft5, 0x44($sp)
    /* 4EB14 8004DF14 8E280010 */  lw         $t0, 0x10($s1)
    /* 4EB18 8004DF18 C5060008 */  lwc1       $ft1, 0x8($t0)
    /* 4EB1C 8004DF1C 46062281 */  sub.s      $ft3, $ft0, $ft1
    /* 4EB20 8004DF20 E7AA0048 */  swc1       $ft3, 0x48($sp)
    /* 4EB24 8004DF24 82290097 */  lb         $t1, 0x97($s1)
    /* 4EB28 8004DF28 44898000 */  mtc1       $t1, $ft4
    /* 4EB2C 8004DF2C 00000000 */  nop
    /* 4EB30 8004DF30 46808120 */  cvt.s.w    $ft0, $ft4
    /* 4EB34 8004DF34 46040183 */  div.s      $ft1, $fv0, $ft0
    /* 4EB38 8004DF38 46083402 */  mul.s      $ft4, $ft1, $ft2
    /* 4EB3C 8004DF3C E7B00040 */  swc1       $ft4, 0x40($sp)
    /* 4EB40 8004DF40 822A0097 */  lb         $t2, 0x97($s1)
    /* 4EB44 8004DF44 448A2000 */  mtc1       $t2, $ft0
    /* 4EB48 8004DF48 00000000 */  nop
    /* 4EB4C 8004DF4C 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4EB50 8004DF50 46060203 */  div.s      $ft2, $fv0, $ft1
    /* 4EB54 8004DF54 46124402 */  mul.s      $ft4, $ft2, $ft5
    /* 4EB58 8004DF58 E7B00044 */  swc1       $ft4, 0x44($sp)
    /* 4EB5C 8004DF5C 822B0097 */  lb         $t3, 0x97($s1)
    /* 4EB60 8004DF60 448B2000 */  mtc1       $t3, $ft0
    /* 4EB64 8004DF64 00000000 */  nop
    /* 4EB68 8004DF68 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4EB6C 8004DF6C 46060203 */  div.s      $ft2, $fv0, $ft1
    /* 4EB70 8004DF70 460A4482 */  mul.s      $ft5, $ft2, $ft3
    /* 4EB74 8004DF74 E7B20048 */  swc1       $ft5, 0x48($sp)
    /* 4EB78 8004DF78 8E2C0010 */  lw         $t4, 0x10($s1)
    /* 4EB7C 8004DF7C 8D810000 */  lw         $at, 0x0($t4)
    /* 4EB80 8004DF80 AE810000 */  sw         $at, 0x0($s4)
    /* 4EB84 8004DF84 8D8E0004 */  lw         $t6, 0x4($t4)
    /* 4EB88 8004DF88 AE8E0004 */  sw         $t6, 0x4($s4)
    /* 4EB8C 8004DF8C 8D810008 */  lw         $at, 0x8($t4)
    /* 4EB90 8004DF90 AE810008 */  sw         $at, 0x8($s4)
    /* 4EB94 8004DF94 8E810000 */  lw         $at, 0x0($s4)
    /* 4EB98 8004DF98 AE610000 */  sw         $at, 0x0($s3)
    /* 4EB9C 8004DF9C 8E880004 */  lw         $t0, 0x4($s4)
    /* 4EBA0 8004DFA0 AE680004 */  sw         $t0, 0x4($s3)
    /* 4EBA4 8004DFA4 8E810008 */  lw         $at, 0x8($s4)
    /* 4EBA8 8004DFA8 2414000C */  addiu      $s4, $zero, 0xC
    /* 4EBAC 8004DFAC AE610008 */  sw         $at, 0x8($s3)
    /* 4EBB0 8004DFB0 8229009A */  lb         $t1, 0x9A($s1)
    /* 4EBB4 8004DFB4 5920003B */  blezl      $t1, .L8004E0A4
    /* 4EBB8 8004DFB8 8FBF002C */   lw        $ra, 0x2C($sp)
    /* 4EBBC 8004DFBC 8E610000 */  lw         $at, 0x0($s3)
  .L8004DFC0:
    /* 4EBC0 8004DFC0 8E6B0004 */  lw         $t3, 0x4($s3)
    /* 4EBC4 8004DFC4 AE410000 */  sw         $at, 0x0($s2)
    /* 4EBC8 8004DFC8 8E610008 */  lw         $at, 0x8($s3)
    /* 4EBCC 8004DFCC AE4B0004 */  sw         $t3, 0x4($s2)
    /* 4EBD0 8004DFD0 1A000016 */  blez       $s0, .L8004E02C
    /* 4EBD4 8004DFD4 AE410008 */   sw        $at, 0x8($s2)
    /* 4EBD8 8004DFD8 822D009A */  lb         $t5, 0x9A($s1)
    /* 4EBDC 8004DFDC 24040001 */  addiu      $a0, $zero, 0x1
    /* 4EBE0 8004DFE0 25AFFFFF */  addiu      $t7, $t5, -0x1
    /* 4EBE4 8004DFE4 020F082A */  slt        $at, $s0, $t7
    /* 4EBE8 8004DFE8 10200010 */  beqz       $at, .L8004E02C
    /* 4EBEC 8004DFEC 00000000 */   nop
    /* 4EBF0 8004DFF0 0C0101BA */  jal        func_800406E8
    /* 4EBF4 8004DFF4 2405FFF6 */   addiu     $a1, $zero, -0xA
    /* 4EBF8 8004DFF8 44822000 */  mtc1       $v0, $ft0
    /* 4EBFC 8004DFFC C7B0004C */  lwc1       $ft4, 0x4C($sp)
    /* 4EC00 8004E000 24040001 */  addiu      $a0, $zero, 0x1
    /* 4EC04 8004E004 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4EC08 8004E008 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4EC0C 8004E00C 46068200 */  add.s      $ft2, $ft4, $ft1
    /* 4EC10 8004E010 0C0101BA */  jal        func_800406E8
    /* 4EC14 8004E014 E7A8004C */   swc1      $ft2, 0x4C($sp)
    /* 4EC18 8004E018 44829000 */  mtc1       $v0, $ft5
    /* 4EC1C 8004E01C C7AA0050 */  lwc1       $ft3, 0x50($sp)
    /* 4EC20 8004E020 46809120 */  cvt.s.w    $ft0, $ft5
    /* 4EC24 8004E024 46045400 */  add.s      $ft4, $ft3, $ft0
    /* 4EC28 8004E028 E7B00050 */  swc1       $ft4, 0x50($sp)
  .L8004E02C:
    /* 4EC2C 8004E02C 02140019 */  multu      $s0, $s4
    /* 4EC30 8004E030 8E2C000C */  lw         $t4, 0xC($s1)
    /* 4EC34 8004E034 8E410000 */  lw         $at, 0x0($s2)
    /* 4EC38 8004E038 26100001 */  addiu      $s0, $s0, 0x1
    /* 4EC3C 8004E03C 00105400 */  sll        $t2, $s0, 16
    /* 4EC40 8004E040 000A8403 */  sra        $s0, $t2, 16
    /* 4EC44 8004E044 00007012 */  mflo       $t6
    /* 4EC48 8004E048 018EC821 */  addu       $t9, $t4, $t6
    /* 4EC4C 8004E04C AF210000 */  sw         $at, 0x0($t9)
    /* 4EC50 8004E050 8E490004 */  lw         $t1, 0x4($s2)
    /* 4EC54 8004E054 AF290004 */  sw         $t1, 0x4($t9)
    /* 4EC58 8004E058 8E410008 */  lw         $at, 0x8($s2)
    /* 4EC5C 8004E05C AF210008 */  sw         $at, 0x8($t9)
    /* 4EC60 8004E060 C7A60058 */  lwc1       $ft1, 0x58($sp)
    /* 4EC64 8004E064 C7A80040 */  lwc1       $ft2, 0x40($sp)
    /* 4EC68 8004E068 C7AA005C */  lwc1       $ft3, 0x5C($sp)
    /* 4EC6C 8004E06C C7A40044 */  lwc1       $ft0, 0x44($sp)
    /* 4EC70 8004E070 46083480 */  add.s      $ft5, $ft1, $ft2
    /* 4EC74 8004E074 C7A80048 */  lwc1       $ft2, 0x48($sp)
    /* 4EC78 8004E078 C7A60060 */  lwc1       $ft1, 0x60($sp)
    /* 4EC7C 8004E07C 46045400 */  add.s      $ft4, $ft3, $ft0
    /* 4EC80 8004E080 E7B20058 */  swc1       $ft5, 0x58($sp)
    /* 4EC84 8004E084 46083480 */  add.s      $ft5, $ft1, $ft2
    /* 4EC88 8004E088 E7B0005C */  swc1       $ft4, 0x5C($sp)
    /* 4EC8C 8004E08C E7B20060 */  swc1       $ft5, 0x60($sp)
    /* 4EC90 8004E090 822D009A */  lb         $t5, 0x9A($s1)
    /* 4EC94 8004E094 020D082A */  slt        $at, $s0, $t5
    /* 4EC98 8004E098 5420FFC9 */  bnel       $at, $zero, .L8004DFC0
    /* 4EC9C 8004E09C 8E610000 */   lw        $at, 0x0($s3)
    /* 4ECA0 8004E0A0 8FBF002C */  lw         $ra, 0x2C($sp)
  .L8004E0A4:
    /* 4ECA4 8004E0A4 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4ECA8 8004E0A8 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4ECAC 8004E0AC 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4ECB0 8004E0B0 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4ECB4 8004E0B4 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4ECB8 8004E0B8 03E00008 */  jr         $ra
    /* 4ECBC 8004E0BC 27BD0068 */   addiu     $sp, $sp, 0x68
