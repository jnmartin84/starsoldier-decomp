glabel func_8004BA44
    /* 4C644 8004BA44 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4C648 8004BA48 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4C64C 8004BA4C AFB10018 */  sw         $s1, 0x18($sp)
    /* 4C650 8004BA50 AFB00014 */  sw         $s0, 0x14($sp)
    /* 4C654 8004BA54 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4C658 8004BA58 44813000 */  mtc1       $at, $ft1
    /* 4C65C 8004BA5C C484003C */  lwc1       $ft0, 0x3C($a0)
    /* 4C660 8004BA60 44805000 */  mtc1       $zero, $ft3
    /* 4C664 8004BA64 00808025 */  or         $s0, $a0, $zero
    /* 4C668 8004BA68 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4C66C 8004BA6C E488003C */  swc1       $ft2, 0x3C($a0)
    /* 4C670 8004BA70 C490003C */  lwc1       $ft4, 0x3C($a0)
    /* 4C674 8004BA74 46105032 */  c.eq.s     $ft3, $ft4
    /* 4C678 8004BA78 00000000 */  nop
    /* 4C67C 8004BA7C 45020026 */  bc1fl      .L8004BB18
    /* 4C680 8004BA80 8E0C0084 */   lw        $t4, 0x84($s0)
    /* 4C684 8004BA84 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4C688 8004BA88 3C11800B */  lui        $s1, %hi(D_800A9470)
    /* 4C68C 8004BA8C 26319470 */  addiu      $s1, $s1, %lo(D_800A9470)
    /* 4C690 8004BA90 000E7F02 */  srl        $t7, $t6, 28
    /* 4C694 8004BA94 11E0001F */  beqz       $t7, .L8004BB14
    /* 4C698 8004BA98 02202025 */   or        $a0, $s1, $zero
    /* 4C69C 8004BA9C 3C058008 */  lui        $a1, %hi(D_8007E5A8)
    /* 4C6A0 8004BAA0 24A5E5A8 */  addiu      $a1, $a1, %lo(D_8007E5A8)
    /* 4C6A4 8004BAA4 0C016E78 */  jal        memcpy
    /* 4C6A8 8004BAA8 24060038 */   addiu     $a2, $zero, 0x38
    /* 4C6AC 8004BAAC 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4C6B0 8004BAB0 44813000 */  mtc1       $at, $ft1
    /* 4C6B4 8004BAB4 C624001C */  lwc1       $ft0, 0x1C($s1)
    /* 4C6B8 8004BAB8 C612006C */  lwc1       $ft5, 0x6C($s0)
    /* 4C6BC 8004BABC 26050014 */  addiu      $a1, $s0, 0x14
    /* 4C6C0 8004BAC0 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 4C6C4 8004BAC4 E6320018 */  swc1       $ft5, 0x18($s1)
    /* 4C6C8 8004BAC8 00003025 */  or         $a2, $zero, $zero
    /* 4C6CC 8004BACC 00003825 */  or         $a3, $zero, $zero
    /* 4C6D0 8004BAD0 E628001C */  swc1       $ft2, 0x1C($s1)
    /* 4C6D4 8004BAD4 8218008F */  lb         $t8, 0x8F($s0)
    /* 4C6D8 8004BAD8 A238002B */  sb         $t8, 0x2B($s1)
    /* 4C6DC 8004BADC 8E010044 */  lw         $at, 0x44($s0)
    /* 4C6E0 8004BAE0 AE210000 */  sw         $at, 0x0($s1)
    /* 4C6E4 8004BAE4 8E080048 */  lw         $t0, 0x48($s0)
    /* 4C6E8 8004BAE8 AE280004 */  sw         $t0, 0x4($s1)
    /* 4C6EC 8004BAEC 8E01004C */  lw         $at, 0x4C($s0)
    /* 4C6F0 8004BAF0 AE210008 */  sw         $at, 0x8($s1)
    /* 4C6F4 8004BAF4 8E030084 */  lw         $v1, 0x84($s0)
    /* 4C6F8 8004BAF8 3C01F000 */  lui        $at, (0xF0000000 >> 16)
    /* 4C6FC 8004BAFC 00614824 */  and        $t1, $v1, $at
    /* 4C700 8004BB00 00095040 */  sll        $t2, $t1, 1
    /* 4C704 8004BB04 354B0100 */  ori        $t3, $t2, 0x100
    /* 4C708 8004BB08 AE2B0020 */  sw         $t3, 0x20($s1)
    /* 4C70C 8004BB0C 0C011362 */  jal        func_80044D88
    /* 4C710 8004BB10 8E040004 */   lw        $a0, 0x4($s0)
  .L8004BB14:
    /* 4C714 8004BB14 8E0C0084 */  lw         $t4, 0x84($s0)
  .L8004BB18:
    /* 4C718 8004BB18 3C048008 */  lui        $a0, %hi(D_8007E6D0)
    /* 4C71C 8004BB1C 2484E6D0 */  addiu      $a0, $a0, %lo(D_8007E6D0)
    /* 4C720 8004BB20 318D0008 */  andi       $t5, $t4, 0x8
    /* 4C724 8004BB24 15A00012 */  bnez       $t5, .L8004BB70
    /* 4C728 8004BB28 3C013F80 */   lui       $at, (0x3F800000 >> 16)
    /* 4C72C 8004BB2C 26050038 */  addiu      $a1, $s0, 0x38
    /* 4C730 8004BB30 0C003447 */  jal        func_8000D11C
    /* 4C734 8004BB34 8E060080 */   lw        $a2, 0x80($s0)
    /* 4C738 8004BB38 14400007 */  bnez       $v0, .L8004BB58
    /* 4C73C 8004BB3C 3C014000 */   lui       $at, (0x40000000 >> 16)
    /* 4C740 8004BB40 C60A0080 */  lwc1       $ft3, 0x80($s0)
    /* 4C744 8004BB44 44818000 */  mtc1       $at, $ft4
    /* 4C748 8004BB48 00000000 */  nop
    /* 4C74C 8004BB4C 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4C750 8004BB50 10000003 */  b          .L8004BB60
    /* 4C754 8004BB54 E6120080 */   swc1      $ft5, 0x80($s0)
  .L8004BB58:
    /* 4C758 8004BB58 0C01198A */  jal        func_80046628
    /* 4C75C 8004BB5C 02002025 */   or        $a0, $s0, $zero
  .L8004BB60:
    /* 4C760 8004BB60 0C0120BA */  jal        func_800482E8
    /* 4C764 8004BB64 02002025 */   or        $a0, $s0, $zero
    /* 4C768 8004BB68 10000005 */  b          .L8004BB80
    /* 4C76C 8004BB6C C6060038 */   lwc1      $ft1, 0x38($s0)
  .L8004BB70:
    /* 4C770 8004BB70 44812000 */  mtc1       $at, $ft0
    /* 4C774 8004BB74 00000000 */  nop
    /* 4C778 8004BB78 E6040038 */  swc1       $ft0, 0x38($s0)
    /* 4C77C 8004BB7C C6060038 */  lwc1       $ft1, 0x38($s0)
  .L8004BB80:
    /* 4C780 8004BB80 C6080070 */  lwc1       $ft2, 0x70($s0)
    /* 4C784 8004BB84 46083282 */  mul.s      $ft3, $ft1, $ft2
    /* 4C788 8004BB88 E60A0038 */  swc1       $ft3, 0x38($s0)
    /* 4C78C 8004BB8C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4C790 8004BB90 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4C794 8004BB94 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4C798 8004BB98 03E00008 */  jr         $ra
    /* 4C79C 8004BB9C 27BD0020 */   addiu     $sp, $sp, 0x20
