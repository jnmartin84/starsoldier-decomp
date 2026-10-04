glabel func_80037E70
    /* 38A70 80037E70 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 38A74 80037E74 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 38A78 80037E78 AFB20020 */  sw         $s2, 0x20($sp)
    /* 38A7C 80037E7C AFB1001C */  sw         $s1, 0x1C($sp)
    /* 38A80 80037E80 AFB00018 */  sw         $s0, 0x18($sp)
    /* 38A84 80037E84 8C8E0020 */  lw         $t6, 0x20($a0)
    /* 38A88 80037E88 00808825 */  or         $s1, $a0, $zero
    /* 38A8C 80037E8C 11C00019 */  beqz       $t6, .L80037EF4
    /* 38A90 80037E90 00000000 */   nop
    /* 38A94 80037E94 8082034B */  lb         $v0, 0x34B($a0)
    /* 38A98 80037E98 00008025 */  or         $s0, $zero, $zero
    /* 38A9C 80037E9C 3C120008 */  lui        $s2, (0x80000 >> 16)
    /* 38AA0 80037EA0 18400014 */  blez       $v0, .L80037EF4
    /* 38AA4 80037EA4 00000000 */   nop
    /* 38AA8 80037EA8 8E2F0020 */  lw         $t7, 0x20($s1)
  .L80037EAC:
    /* 38AAC 80037EAC 0010C080 */  sll        $t8, $s0, 2
    /* 38AB0 80037EB0 01F8C821 */  addu       $t9, $t7, $t8
    /* 38AB4 80037EB4 8F240000 */  lw         $a0, 0x0($t9)
    /* 38AB8 80037EB8 50800009 */  beql       $a0, $zero, .L80037EE0
    /* 38ABC 80037EBC 26100001 */   addiu     $s0, $s0, 0x1
    /* 38AC0 80037EC0 8C880158 */  lw         $t0, 0x158($a0)
    /* 38AC4 80037EC4 01124824 */  and        $t1, $t0, $s2
    /* 38AC8 80037EC8 55200005 */  bnel       $t1, $zero, .L80037EE0
    /* 38ACC 80037ECC 26100001 */   addiu     $s0, $s0, 0x1
    /* 38AD0 80037ED0 0C0067DC */  jal        func_80019F70
    /* 38AD4 80037ED4 00000000 */   nop
    /* 38AD8 80037ED8 8222034B */  lb         $v0, 0x34B($s1)
    /* 38ADC 80037EDC 26100001 */  addiu      $s0, $s0, 0x1
  .L80037EE0:
    /* 38AE0 80037EE0 00105400 */  sll        $t2, $s0, 16
    /* 38AE4 80037EE4 000A8403 */  sra        $s0, $t2, 16
    /* 38AE8 80037EE8 0202082A */  slt        $at, $s0, $v0
    /* 38AEC 80037EEC 5420FFEF */  bnel       $at, $zero, .L80037EAC
    /* 38AF0 80037EF0 8E2F0020 */   lw        $t7, 0x20($s1)
  .L80037EF4:
    /* 38AF4 80037EF4 3C0D800A */  lui        $t5, %hi(D_800A0C20)
    /* 38AF8 80037EF8 8DAD0C20 */  lw         $t5, %lo(D_800A0C20)($t5)
    /* 38AFC 80037EFC 240CFFFF */  addiu      $t4, $zero, -0x1
    /* 38B00 80037F00 A5AC002C */  sh         $t4, 0x2C($t5)
    /* 38B04 80037F04 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 38B08 80037F08 8FB20020 */  lw         $s2, 0x20($sp)
    /* 38B0C 80037F0C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 38B10 80037F10 8FB00018 */  lw         $s0, 0x18($sp)
    /* 38B14 80037F14 03E00008 */  jr         $ra
    /* 38B18 80037F18 27BD0028 */   addiu     $sp, $sp, 0x28
