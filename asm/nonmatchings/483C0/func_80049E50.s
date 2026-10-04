glabel func_80049E50
    /* 4AA50 80049E50 27BDFF60 */  addiu      $sp, $sp, -0xA0
    /* 4AA54 80049E54 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 4AA58 80049E58 AFB00020 */  sw         $s0, 0x20($sp)
    /* 4AA5C 80049E5C 8482008C */  lh         $v0, 0x8C($a0)
    /* 4AA60 80049E60 00808025 */  or         $s0, $a0, $zero
    /* 4AA64 80049E64 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4AA68 80049E68 50400008 */  beql       $v0, $zero, .L80049E8C
    /* 4AA6C 80049E6C C604003C */   lwc1      $ft0, 0x3C($s0)
    /* 4AA70 80049E70 24010001 */  addiu      $at, $zero, 0x1
    /* 4AA74 80049E74 10410039 */  beq        $v0, $at, .L80049F5C
    /* 4AA78 80049E78 26050038 */   addiu     $a1, $s0, 0x38
    /* 4AA7C 80049E7C 248E0014 */  addiu      $t6, $a0, 0x14
    /* 4AA80 80049E80 10000047 */  b          .L80049FA0
    /* 4AA84 80049E84 AFAE0030 */   sw        $t6, 0x30($sp)
    /* 4AA88 80049E88 C604003C */  lwc1       $ft0, 0x3C($s0)
  .L80049E8C:
    /* 4AA8C 80049E8C 44813000 */  mtc1       $at, $ft1
    /* 4AA90 80049E90 44808000 */  mtc1       $zero, $ft4
    /* 4AA94 80049E94 3C014200 */  lui        $at, (0x42000000 >> 16)
    /* 4AA98 80049E98 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4AA9C 80049E9C E608003C */  swc1       $ft2, 0x3C($s0)
    /* 4AAA0 80049EA0 C60A003C */  lwc1       $ft3, 0x3C($s0)
    /* 4AAA4 80049EA4 4610503C */  c.lt.s     $ft3, $ft4
    /* 4AAA8 80049EA8 00000000 */  nop
    /* 4AAAC 80049EAC 45020020 */  bc1fl      .L80049F30
    /* 4AAB0 80049EB0 C60A0040 */   lwc1      $ft3, 0x40($s0)
    /* 4AAB4 80049EB4 860F008C */  lh         $t7, 0x8C($s0)
    /* 4AAB8 80049EB8 25F80001 */  addiu      $t8, $t7, 0x1
    /* 4AABC 80049EBC 0C0109E2 */  jal        func_80042788
    /* 4AAC0 80049EC0 A618008C */   sh        $t8, 0x8C($s0)
    /* 4AAC4 80049EC4 8C410000 */  lw         $at, 0x0($v0)
    /* 4AAC8 80049EC8 C6040014 */  lwc1       $ft0, 0x14($s0)
    /* 4AACC 80049ECC AE010038 */  sw         $at, 0x38($s0)
    /* 4AAD0 80049ED0 8C480004 */  lw         $t0, 0x4($v0)
    /* 4AAD4 80049ED4 C6120038 */  lwc1       $ft5, 0x38($s0)
    /* 4AAD8 80049ED8 AE08003C */  sw         $t0, 0x3C($s0)
    /* 4AADC 80049EDC 46049181 */  sub.s      $ft1, $ft5, $ft0
    /* 4AAE0 80049EE0 8C410008 */  lw         $at, 0x8($v0)
    /* 4AAE4 80049EE4 AE010040 */  sw         $at, 0x40($s0)
    /* 4AAE8 80049EE8 E7A60094 */  swc1       $ft1, 0x94($sp)
    /* 4AAEC 80049EEC C60A0018 */  lwc1       $ft3, 0x18($s0)
    /* 4AAF0 80049EF0 C608003C */  lwc1       $ft2, 0x3C($s0)
    /* 4AAF4 80049EF4 C7AC0094 */  lwc1       $fa0, 0x94($sp)
    /* 4AAF8 80049EF8 460A4401 */  sub.s      $ft4, $ft2, $ft3
    /* 4AAFC 80049EFC E7B00098 */  swc1       $ft4, 0x98($sp)
    /* 4AB00 80049F00 C604001C */  lwc1       $ft0, 0x1C($s0)
    /* 4AB04 80049F04 C6120040 */  lwc1       $ft5, 0x40($s0)
    /* 4AB08 80049F08 C7AE0098 */  lwc1       $fa1, 0x98($sp)
    /* 4AB0C 80049F0C 46049181 */  sub.s      $ft1, $ft5, $ft0
    /* 4AB10 80049F10 46007387 */  neg.s      $fa1, $fa1
    /* 4AB14 80049F14 0C015969 */  jal        func_800565A4
    /* 4AB18 80049F18 E7A6009C */   swc1      $ft1, 0x9C($sp)
    /* 4AB1C 80049F1C C608006C */  lwc1       $ft2, 0x6C($s0)
    /* 4AB20 80049F20 E600004C */  swc1       $fv0, 0x4C($s0)
    /* 4AB24 80049F24 1000000A */  b          .L80049F50
    /* 4AB28 80049F28 E6080068 */   swc1      $ft2, 0x68($s0)
    /* 4AB2C 80049F2C C60A0040 */  lwc1       $ft3, 0x40($s0)
  .L80049F30:
    /* 4AB30 80049F30 44818000 */  mtc1       $at, $ft4
    /* 4AB34 80049F34 3C018008 */  lui        $at, %hi(D_80084ED8)
    /* 4AB38 80049F38 C6040068 */  lwc1       $ft0, 0x68($s0)
    /* 4AB3C 80049F3C 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4AB40 80049F40 E6120040 */  swc1       $ft5, 0x40($s0)
    /* 4AB44 80049F44 C4264ED8 */  lwc1       $ft1, %lo(D_80084ED8)($at)
    /* 4AB48 80049F48 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 4AB4C 80049F4C E6080068 */  swc1       $ft2, 0x68($s0)
  .L80049F50:
    /* 4AB50 80049F50 26090014 */  addiu      $t1, $s0, 0x14
    /* 4AB54 80049F54 10000012 */  b          .L80049FA0
    /* 4AB58 80049F58 AFA90030 */   sw        $t1, 0x30($sp)
  .L80049F5C:
    /* 4AB5C 80049F5C 26040014 */  addiu      $a0, $s0, 0x14
    /* 4AB60 80049F60 0C015898 */  jal        func_80056260
    /* 4AB64 80049F64 AFA40030 */   sw        $a0, 0x30($sp)
    /* 4AB68 80049F68 0C015894 */  jal        func_80056250
    /* 4AB6C 80049F6C 46000306 */   mov.s     $fa0, $fv0
    /* 4AB70 80049F70 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4AB74 80049F74 44815000 */  mtc1       $at, $ft3
    /* 4AB78 80049F78 3C058008 */  lui        $a1, %hi(D_8007E538)
    /* 4AB7C 80049F7C 24A5E538 */  addiu      $a1, $a1, %lo(D_8007E538)
    /* 4AB80 80049F80 460A003C */  c.lt.s     $fv0, $ft3
    /* 4AB84 80049F84 02002025 */  or         $a0, $s0, $zero
    /* 4AB88 80049F88 45020006 */  bc1fl      .L80049FA4
    /* 4AB8C 80049F8C 8E0A0084 */   lw        $t2, 0x84($s0)
    /* 4AB90 80049F90 0C011DF0 */  jal        func_800477C0
    /* 4AB94 80049F94 24060001 */   addiu     $a2, $zero, 0x1
    /* 4AB98 80049F98 10000066 */  b          .L8004A134
    /* 4AB9C 80049F9C 8FBF0024 */   lw        $ra, 0x24($sp)
  .L80049FA0:
    /* 4ABA0 80049FA0 8E0A0084 */  lw         $t2, 0x84($s0)
  .L80049FA4:
    /* 4ABA4 80049FA4 314B0008 */  andi       $t3, $t2, 0x8
    /* 4ABA8 80049FA8 11600005 */  beqz       $t3, .L80049FC0
    /* 4ABAC 80049FAC 00000000 */   nop
    /* 4ABB0 80049FB0 0C01179C */  jal        func_80045E70
    /* 4ABB4 80049FB4 02002025 */   or        $a0, $s0, $zero
    /* 4ABB8 80049FB8 10000003 */  b          .L80049FC8
    /* 4ABBC 80049FBC 00000000 */   nop
  .L80049FC0:
    /* 4ABC0 80049FC0 0C0120BA */  jal        func_800482E8
    /* 4ABC4 80049FC4 02002025 */   or        $a0, $s0, $zero
  .L80049FC8:
    /* 4ABC8 80049FC8 0C0157F8 */  jal        func_80055FE0
    /* 4ABCC 80049FCC 27A40048 */   addiu     $a0, $sp, 0x48
    /* 4ABD0 80049FD0 27A40048 */  addiu      $a0, $sp, 0x48
    /* 4ABD4 80049FD4 0C008A31 */  jal        func_800228C4
    /* 4ABD8 80049FD8 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4ABDC 80049FDC 27A40048 */  addiu      $a0, $sp, 0x48
    /* 4ABE0 80049FE0 0C0089B5 */  jal        func_800226D4
    /* 4ABE4 80049FE4 8E050044 */   lw        $a1, 0x44($s0)
    /* 4ABE8 80049FE8 44800000 */  mtc1       $zero, $fv0
    /* 4ABEC 80049FEC 3C018008 */  lui        $at, %hi(D_80084EDC)
    /* 4ABF0 80049FF0 C4324EDC */  lwc1       $ft5, %lo(D_80084EDC)($at)
    /* 4ABF4 80049FF4 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 4ABF8 80049FF8 C6100070 */  lwc1       $ft4, 0x70($s0)
    /* 4ABFC 80049FFC 27A5003C */  addiu      $a1, $sp, 0x3C
    /* 4AC00 8004A000 00A03025 */  or         $a2, $a1, $zero
    /* 4AC04 8004A004 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 4AC08 8004A008 27A40048 */  addiu      $a0, $sp, 0x48
    /* 4AC0C 8004A00C E7A00044 */  swc1       $fv0, 0x44($sp)
    /* 4AC10 8004A010 0C015974 */  jal        func_800565D0
    /* 4AC14 8004A014 E7A40040 */   swc1      $ft0, 0x40($sp)
    /* 4AC18 8004A018 C6060014 */  lwc1       $ft1, 0x14($s0)
    /* 4AC1C 8004A01C C7A8003C */  lwc1       $ft2, 0x3C($sp)
    /* 4AC20 8004A020 C7B20040 */  lwc1       $ft5, 0x40($sp)
    /* 4AC24 8004A024 44801000 */  mtc1       $zero, $fv1
    /* 4AC28 8004A028 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4AC2C 8004A02C C7A80044 */  lwc1       $ft2, 0x44($sp)
    /* 4AC30 8004A030 240CFFFF */  addiu      $t4, $zero, -0x1
    /* 4AC34 8004A034 240D000C */  addiu      $t5, $zero, 0xC
    /* 4AC38 8004A038 E7AA0094 */  swc1       $ft3, 0x94($sp)
    /* 4AC3C 8004A03C C6100018 */  lwc1       $ft4, 0x18($s0)
    /* 4AC40 8004A040 27A40094 */  addiu      $a0, $sp, 0x94
    /* 4AC44 8004A044 27A50088 */  addiu      $a1, $sp, 0x88
    /* 4AC48 8004A048 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 4AC4C 8004A04C 3C073F80 */  lui        $a3, (0x3F800000 >> 16)
    /* 4AC50 8004A050 E7A40098 */  swc1       $ft0, 0x98($sp)
    /* 4AC54 8004A054 C606001C */  lwc1       $ft1, 0x1C($s0)
    /* 4AC58 8004A058 E7A20090 */  swc1       $fv1, 0x90($sp)
    /* 4AC5C 8004A05C E7A2008C */  swc1       $fv1, 0x8C($sp)
    /* 4AC60 8004A060 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4AC64 8004A064 E7A20088 */  swc1       $fv1, 0x88($sp)
    /* 4AC68 8004A068 E7AA009C */  swc1       $ft3, 0x9C($sp)
    /* 4AC6C 8004A06C C6000070 */  lwc1       $fv0, 0x70($s0)
    /* 4AC70 8004A070 AFAD0014 */  sw         $t5, 0x14($sp)
    /* 4AC74 8004A074 AFAC0010 */  sw         $t4, 0x10($sp)
    /* 4AC78 8004A078 46000400 */  add.s      $ft4, $fv0, $fv0
    /* 4AC7C 8004A07C 44068000 */  mfc1       $a2, $ft4
    /* 4AC80 8004A080 0C00433E */  jal        func_80010CF8
    /* 4AC84 8004A084 00000000 */   nop
    /* 4AC88 8004A088 820E0090 */  lb         $t6, 0x90($s0)
    /* 4AC8C 8004A08C 8218009A */  lb         $t8, 0x9A($s0)
    /* 4AC90 8004A090 8E08000C */  lw         $t0, 0xC($s0)
    /* 4AC94 8004A094 25CF0001 */  addiu      $t7, $t6, 0x1
    /* 4AC98 8004A098 01F8001A */  div        $zero, $t7, $t8
    /* 4AC9C 8004A09C 0000C810 */  mfhi       $t9
    /* 4ACA0 8004A0A0 A2190090 */  sb         $t9, 0x90($s0)
    /* 4ACA4 8004A0A4 17000002 */  bnez       $t8, .L8004A0B0
    /* 4ACA8 8004A0A8 00000000 */   nop
    /* 4ACAC 8004A0AC 0007000D */  break      7
  .L8004A0B0:
    /* 4ACB0 8004A0B0 2401FFFF */  addiu      $at, $zero, -0x1
    /* 4ACB4 8004A0B4 17010004 */  bne        $t8, $at, .L8004A0C8
    /* 4ACB8 8004A0B8 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 4ACBC 8004A0BC 15E10002 */  bne        $t7, $at, .L8004A0C8
    /* 4ACC0 8004A0C0 00000000 */   nop
    /* 4ACC4 8004A0C4 0006000D */  break      6
  .L8004A0C8:
    /* 4ACC8 8004A0C8 82090090 */  lb         $t1, 0x90($s0)
    /* 4ACCC 8004A0CC 8FAC0030 */  lw         $t4, 0x30($sp)
    /* 4ACD0 8004A0D0 00095080 */  sll        $t2, $t1, 2
    /* 4ACD4 8004A0D4 8D810000 */  lw         $at, 0x0($t4)
    /* 4ACD8 8004A0D8 01495023 */  subu       $t2, $t2, $t1
    /* 4ACDC 8004A0DC 000A5080 */  sll        $t2, $t2, 2
    /* 4ACE0 8004A0E0 010A5821 */  addu       $t3, $t0, $t2
    /* 4ACE4 8004A0E4 AD610000 */  sw         $at, 0x0($t3)
    /* 4ACE8 8004A0E8 8D8E0004 */  lw         $t6, 0x4($t4)
    /* 4ACEC 8004A0EC AD6E0004 */  sw         $t6, 0x4($t3)
    /* 4ACF0 8004A0F0 8D810008 */  lw         $at, 0x8($t4)
    /* 4ACF4 8004A0F4 AD610008 */  sw         $at, 0x8($t3)
    /* 4ACF8 8004A0F8 8E020084 */  lw         $v0, 0x84($s0)
    /* 4ACFC 8004A0FC 304F0008 */  andi       $t7, $v0, 0x8
    /* 4AD00 8004A100 15E0000B */  bnez       $t7, .L8004A130
    /* 4AD04 8004A104 30580010 */   andi      $t8, $v0, 0x10
    /* 4AD08 8004A108 17000009 */  bnez       $t8, .L8004A130
    /* 4AD0C 8004A10C 8FA40030 */   lw        $a0, 0x30($sp)
    /* 4AD10 8004A110 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4AD14 8004A114 0C009136 */  jal        func_800244D8
    /* 4AD18 8004A118 00003025 */   or        $a2, $zero, $zero
    /* 4AD1C 8004A11C 24010001 */  addiu      $at, $zero, 0x1
    /* 4AD20 8004A120 54410004 */  bnel       $v0, $at, .L8004A134
    /* 4AD24 8004A124 8FBF0024 */   lw        $ra, 0x24($sp)
    /* 4AD28 8004A128 0C01198A */  jal        func_80046628
    /* 4AD2C 8004A12C 02002025 */   or        $a0, $s0, $zero
  .L8004A130:
    /* 4AD30 8004A130 8FBF0024 */  lw         $ra, 0x24($sp)
  .L8004A134:
    /* 4AD34 8004A134 8FB00020 */  lw         $s0, 0x20($sp)
    /* 4AD38 8004A138 27BD00A0 */  addiu      $sp, $sp, 0xA0
    /* 4AD3C 8004A13C 03E00008 */  jr         $ra
    /* 4AD40 8004A140 00000000 */   nop
