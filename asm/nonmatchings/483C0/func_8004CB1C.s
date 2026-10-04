glabel func_8004CB1C
    /* 4D71C 8004CB1C 3C0E800A */  lui        $t6, %hi(D_8009F674)
    /* 4D720 8004CB20 8DCEF674 */  lw         $t6, %lo(D_8009F674)($t6)
    /* 4D724 8004CB24 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 4D728 8004CB28 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4D72C 8004CB2C AFB00028 */  sw         $s0, 0x28($sp)
    /* 4D730 8004CB30 25CF7FFF */  addiu      $t7, $t6, 0x7FFF
    /* 4D734 8004CB34 8DEF6359 */  lw         $t7, 0x6359($t7)
    /* 4D738 8004CB38 24010007 */  addiu      $at, $zero, 0x7
    /* 4D73C 8004CB3C 00808025 */  or         $s0, $a0, $zero
    /* 4D740 8004CB40 01E1001B */  divu       $zero, $t7, $at
    /* 4D744 8004CB44 0000C010 */  mfhi       $t8
    /* 4D748 8004CB48 17000022 */  bnez       $t8, .L8004CBD4
    /* 4D74C 8004CB4C 00000000 */   nop
    /* 4D750 8004CB50 8C810044 */  lw         $at, 0x44($a0)
    /* 4D754 8004CB54 27B90034 */  addiu      $t9, $sp, 0x34
    /* 4D758 8004CB58 2405FFE2 */  addiu      $a1, $zero, -0x1E
    /* 4D75C 8004CB5C AF210000 */  sw         $at, 0x0($t9)
    /* 4D760 8004CB60 8C890048 */  lw         $t1, 0x48($a0)
    /* 4D764 8004CB64 AF290004 */  sw         $t1, 0x4($t9)
    /* 4D768 8004CB68 8C81004C */  lw         $at, 0x4C($a0)
    /* 4D76C 8004CB6C 00002025 */  or         $a0, $zero, $zero
    /* 4D770 8004CB70 0C0101BA */  jal        func_800406E8
    /* 4D774 8004CB74 AF210008 */   sw        $at, 0x8($t9)
    /* 4D778 8004CB78 44823000 */  mtc1       $v0, $ft1
    /* 4D77C 8004CB7C 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* 4D780 8004CB80 44812000 */  mtc1       $at, $ft0
    /* 4D784 8004CB84 46803220 */  cvt.s.w    $ft2, $ft1
    /* 4D788 8004CB88 C7B0003C */  lwc1       $ft4, 0x3C($sp)
    /* 4D78C 8004CB8C 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4D790 8004CB90 44813000 */  mtc1       $at, $ft1
    /* 4D794 8004CB94 3C073DCC */  lui        $a3, (0x3DCCCCCD >> 16)
    /* 4D798 8004CB98 34E7CCCD */  ori        $a3, $a3, (0x3DCCCCCD & 0xFFFF)
    /* 4D79C 8004CB9C 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4D7A0 8004CBA0 E7A60010 */  swc1       $ft1, 0x10($sp)
    /* 4D7A4 8004CBA4 26040014 */  addiu      $a0, $s0, 0x14
    /* 4D7A8 8004CBA8 27A50034 */  addiu      $a1, $sp, 0x34
    /* 4D7AC 8004CBAC 460A8480 */  add.s      $ft5, $ft4, $ft3
    /* 4D7B0 8004CBB0 3C0640C0 */  lui        $a2, (0x40C00000 >> 16)
    /* 4D7B4 8004CBB4 E7B2003C */  swc1       $ft5, 0x3C($sp)
    /* 4D7B8 8004CBB8 920A0094 */  lbu        $t2, 0x94($s0)
    /* 4D7BC 8004CBBC AFAA0014 */  sw         $t2, 0x14($sp)
    /* 4D7C0 8004CBC0 920B0095 */  lbu        $t3, 0x95($s0)
    /* 4D7C4 8004CBC4 AFAB0018 */  sw         $t3, 0x18($sp)
    /* 4D7C8 8004CBC8 920C0096 */  lbu        $t4, 0x96($s0)
    /* 4D7CC 8004CBCC 0C004106 */  jal        func_80010418
    /* 4D7D0 8004CBD0 AFAC001C */   sw        $t4, 0x1C($sp)
  .L8004CBD4:
    /* 4D7D4 8004CBD4 0C0120BA */  jal        func_800482E8
    /* 4D7D8 8004CBD8 02002025 */   or        $a0, $s0, $zero
    /* 4D7DC 8004CBDC 8E0D0084 */  lw         $t5, 0x84($s0)
    /* 4D7E0 8004CBE0 26040014 */  addiu      $a0, $s0, 0x14
    /* 4D7E4 8004CBE4 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4D7E8 8004CBE8 31AE0008 */  andi       $t6, $t5, 0x8
    /* 4D7EC 8004CBEC 55C00009 */  bnel       $t6, $zero, .L8004CC14
    /* 4D7F0 8004CBF0 8FBF002C */   lw        $ra, 0x2C($sp)
    /* 4D7F4 8004CBF4 0C009136 */  jal        func_800244D8
    /* 4D7F8 8004CBF8 00003025 */   or        $a2, $zero, $zero
    /* 4D7FC 8004CBFC 24010001 */  addiu      $at, $zero, 0x1
    /* 4D800 8004CC00 54410004 */  bnel       $v0, $at, .L8004CC14
    /* 4D804 8004CC04 8FBF002C */   lw        $ra, 0x2C($sp)
    /* 4D808 8004CC08 0C01198A */  jal        func_80046628
    /* 4D80C 8004CC0C 02002025 */   or        $a0, $s0, $zero
    /* 4D810 8004CC10 8FBF002C */  lw         $ra, 0x2C($sp)
  .L8004CC14:
    /* 4D814 8004CC14 8FB00028 */  lw         $s0, 0x28($sp)
    /* 4D818 8004CC18 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 4D81C 8004CC1C 03E00008 */  jr         $ra
    /* 4D820 8004CC20 00000000 */   nop
