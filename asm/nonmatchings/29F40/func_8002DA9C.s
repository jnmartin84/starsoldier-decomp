glabel func_8002DA9C
    /* 2E69C 8002DA9C 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2E6A0 8002DAA0 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2E6A4 8002DAA4 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 2E6A8 8002DAA8 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E6AC 8002DAAC AFBF001C */  sw         $ra, 0x1C($sp)
    /* 2E6B0 8002DAB0 F7B40010 */  sdc1       $fs0, 0x10($sp)
    /* 2E6B4 8002DAB4 AFA40028 */  sw         $a0, 0x28($sp)
    /* 2E6B8 8002DAB8 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E6BC 8002DABC 444FF800 */  cfc1       $t7, $31
    /* 2E6C0 8002DAC0 24180001 */  addiu      $t8, $zero, 0x1
    /* 2E6C4 8002DAC4 C4740000 */  lwc1       $fs0, 0x0($v1)
    /* 2E6C8 8002DAC8 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E6CC 8002DACC AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E6D0 8002DAD0 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2E6D4 8002DAD4 44D8F800 */  ctc1       $t8, $31
    /* 2E6D8 8002DAD8 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2E6DC 8002DADC 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E6E0 8002DAE0 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E6E4 8002DAE4 240503E8 */  addiu      $a1, $zero, 0x3E8
    /* 2E6E8 8002DAE8 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2E6EC 8002DAEC 24790004 */  addiu      $t9, $v1, 0x4
    /* 2E6F0 8002DAF0 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2E6F4 8002DAF4 4458F800 */  cfc1       $t8, $31
    /* 2E6F8 8002DAF8 00000000 */  nop
    /* 2E6FC 8002DAFC 33180078 */  andi       $t8, $t8, 0x78
    /* 2E700 8002DB00 53000013 */  beql       $t8, $zero, .L8002DB50
    /* 2E704 8002DB04 44183000 */   mfc1      $t8, $ft1
    /* 2E708 8002DB08 44813000 */  mtc1       $at, $ft1
    /* 2E70C 8002DB0C 24180001 */  addiu      $t8, $zero, 0x1
    /* 2E710 8002DB10 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2E714 8002DB14 44D8F800 */  ctc1       $t8, $31
    /* 2E718 8002DB18 00000000 */  nop
    /* 2E71C 8002DB1C 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2E720 8002DB20 4458F800 */  cfc1       $t8, $31
    /* 2E724 8002DB24 00000000 */  nop
    /* 2E728 8002DB28 33180078 */  andi       $t8, $t8, 0x78
    /* 2E72C 8002DB2C 17000005 */  bnez       $t8, .L8002DB44
    /* 2E730 8002DB30 00000000 */   nop
    /* 2E734 8002DB34 44183000 */  mfc1       $t8, $ft1
    /* 2E738 8002DB38 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2E73C 8002DB3C 10000007 */  b          .L8002DB5C
    /* 2E740 8002DB40 0301C025 */   or        $t8, $t8, $at
  .L8002DB44:
    /* 2E744 8002DB44 10000005 */  b          .L8002DB5C
    /* 2E748 8002DB48 2418FFFF */   addiu     $t8, $zero, -0x1
    /* 2E74C 8002DB4C 44183000 */  mfc1       $t8, $ft1
  .L8002DB50:
    /* 2E750 8002DB50 00000000 */  nop
    /* 2E754 8002DB54 0700FFFB */  bltz       $t8, .L8002DB44
    /* 2E758 8002DB58 00000000 */   nop
  .L8002DB5C:
    /* 2E75C 8002DB5C 44CFF800 */  ctc1       $t7, $31
    /* 2E760 8002DB60 A3B80027 */  sb         $t8, 0x27($sp)
    /* 2E764 8002DB64 0C0101BA */  jal        func_800406E8
    /* 2E768 8002DB68 AC590000 */   sw        $t9, 0x0($v0)
    /* 2E76C 8002DB6C 04410006 */  bgez       $v0, .L8002DB88
    /* 2E770 8002DB70 24040001 */   addiu     $a0, $zero, 0x1
    /* 2E774 8002DB74 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E778 8002DB78 0C0101BA */  jal        func_800406E8
    /* 2E77C 8002DB7C 240503E8 */   addiu     $a1, $zero, 0x3E8
    /* 2E780 8002DB80 10000004 */  b          .L8002DB94
    /* 2E784 8002DB84 00021823 */   negu      $v1, $v0
  .L8002DB88:
    /* 2E788 8002DB88 0C0101BA */  jal        func_800406E8
    /* 2E78C 8002DB8C 240503E8 */   addiu     $a1, $zero, 0x3E8
    /* 2E790 8002DB90 00401825 */  or         $v1, $v0, $zero
  .L8002DB94:
    /* 2E794 8002DB94 44834000 */  mtc1       $v1, $ft2
    /* 2E798 8002DB98 3C01447A */  lui        $at, (0x447A0000 >> 16)
    /* 2E79C 8002DB9C 44818000 */  mtc1       $at, $ft4
    /* 2E7A0 8002DBA0 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 2E7A4 8002DBA4 93A80027 */  lbu        $t0, 0x27($sp)
    /* 2E7A8 8002DBA8 24040001 */  addiu      $a0, $zero, 0x1
    /* 2E7AC 8002DBAC 46105483 */  div.s      $ft5, $ft3, $ft4
    /* 2E7B0 8002DBB0 4612A502 */  mul.s      $fs0, $fs0, $ft5
    /* 2E7B4 8002DBB4 5100000D */  beql       $t0, $zero, .L8002DBEC
    /* 2E7B8 8002DBB8 8FA20028 */   lw        $v0, 0x28($sp)
    /* 2E7BC 8002DBBC 0C0101BA */  jal        func_800406E8
    /* 2E7C0 8002DBC0 2405FF9C */   addiu     $a1, $zero, -0x64
    /* 2E7C4 8002DBC4 04410003 */  bgez       $v0, .L8002DBD4
    /* 2E7C8 8002DBC8 24030001 */   addiu     $v1, $zero, 0x1
    /* 2E7CC 8002DBCC 10000001 */  b          .L8002DBD4
    /* 2E7D0 8002DBD0 2403FFFF */   addiu     $v1, $zero, -0x1
  .L8002DBD4:
    /* 2E7D4 8002DBD4 44832000 */  mtc1       $v1, $ft0
    /* 2E7D8 8002DBD8 00000000 */  nop
    /* 2E7DC 8002DBDC 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 2E7E0 8002DBE0 4606A502 */  mul.s      $fs0, $fs0, $ft1
    /* 2E7E4 8002DBE4 00000000 */  nop
    /* 2E7E8 8002DBE8 8FA20028 */  lw         $v0, 0x28($sp)
  .L8002DBEC:
    /* 2E7EC 8002DBEC 8C490158 */  lw         $t1, 0x158($v0)
    /* 2E7F0 8002DBF0 312A0040 */  andi       $t2, $t1, 0x40
    /* 2E7F4 8002DBF4 51400003 */  beql       $t2, $zero, .L8002DC04
    /* 2E7F8 8002DBF8 4405A000 */   mfc1      $a1, $fs0
    /* 2E7FC 8002DBFC 4600A507 */  neg.s      $fs0, $fs0
    /* 2E800 8002DC00 4405A000 */  mfc1       $a1, $fs0
  .L8002DC04:
    /* 2E804 8002DC04 0C009298 */  jal        func_80024A60
    /* 2E808 8002DC08 24440064 */   addiu     $a0, $v0, 0x64
    /* 2E80C 8002DC0C 8FAB0028 */  lw         $t3, 0x28($sp)
    /* 2E810 8002DC10 3C0D800A */  lui        $t5, %hi(D_800A0C20)
    /* 2E814 8002DC14 240CFFFF */  addiu      $t4, $zero, -0x1
    /* 2E818 8002DC18 E5600064 */  swc1       $fv0, 0x64($t3)
    /* 2E81C 8002DC1C 8DAD0C20 */  lw         $t5, %lo(D_800A0C20)($t5)
    /* 2E820 8002DC20 A5AC002C */  sh         $t4, 0x2C($t5)
    /* 2E824 8002DC24 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 2E828 8002DC28 D7B40010 */  ldc1       $fs0, 0x10($sp)
    /* 2E82C 8002DC2C 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 2E830 8002DC30 03E00008 */  jr         $ra
    /* 2E834 8002DC34 00000000 */   nop
