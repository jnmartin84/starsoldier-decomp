glabel func_8004F1AC
    /* 4FDAC 8004F1AC 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 4FDB0 8004F1B0 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4FDB4 8004F1B4 3C040001 */  lui        $a0, (0x10001 >> 16)
    /* 4FDB8 8004F1B8 AFB40028 */  sw         $s4, 0x28($sp)
    /* 4FDBC 8004F1BC AFB30024 */  sw         $s3, 0x24($sp)
    /* 4FDC0 8004F1C0 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4FDC4 8004F1C4 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 4FDC8 8004F1C8 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4FDCC 8004F1CC 0C0082AD */  jal        func_80020AB4
    /* 4FDD0 8004F1D0 34840001 */   ori       $a0, $a0, (0x10001 & 0xFFFF)
    /* 4FDD4 8004F1D4 0C008741 */  jal        func_80021D04
    /* 4FDD8 8004F1D8 24040001 */   addiu     $a0, $zero, 0x1
    /* 4FDDC 8004F1DC 0C00846F */  jal        func_800211BC
    /* 4FDE0 8004F1E0 00000000 */   nop
    /* 4FDE4 8004F1E4 0C0084CE */  jal        func_80021338
    /* 4FDE8 8004F1E8 24040001 */   addiu     $a0, $zero, 0x1
    /* 4FDEC 8004F1EC 0C013B18 */  jal        func_8004EC60
    /* 4FDF0 8004F1F0 00000000 */   nop
    /* 4FDF4 8004F1F4 0C0077A0 */  jal        func_8001DE80
    /* 4FDF8 8004F1F8 00000000 */   nop
    /* 4FDFC 8004F1FC 3C01800B */  lui        $at, %hi(D_800ABC34)
    /* 4FE00 8004F200 C424BC34 */  lwc1       $ft0, %lo(D_800ABC34)($at)
    /* 4FE04 8004F204 3C028008 */  lui        $v0, %hi(D_8007E900)
    /* 4FE08 8004F208 2450E900 */  addiu      $s0, $v0, %lo(D_8007E900)
    /* 4FE0C 8004F20C 4600218D */  trunc.w.s  $ft1, $ft0
    /* 4FE10 8004F210 8E180004 */  lw         $t8, 0x4($s0)
    /* 4FE14 8004F214 3C0F800A */  lui        $t7, %hi(D_8009F7EA)
    /* 4FE18 8004F218 85EFF7EA */  lh         $t7, %lo(D_8009F7EA)($t7)
    /* 4FE1C 8004F21C 44113000 */  mfc1       $s1, $ft1
    /* 4FE20 8004F220 2413FFFF */  addiu      $s3, $zero, -0x1
    /* 4FE24 8004F224 12780017 */  beq        $s3, $t8, .L8004F284
    /* 4FE28 8004F228 01F19021 */   addu      $s2, $t7, $s1
    /* 4FE2C 8004F22C 3C148008 */  lui        $s4, %hi(D_8007F480)
    /* 4FE30 8004F230 2694F480 */  addiu      $s4, $s4, %lo(D_8007F480)
    /* 4FE34 8004F234 8E190008 */  lw         $t9, 0x8($s0)
  .L8004F238:
    /* 4FE38 8004F238 8E020000 */  lw         $v0, 0x0($s0)
    /* 4FE3C 8004F23C 02394021 */  addu       $t0, $s1, $t9
    /* 4FE40 8004F240 0048082A */  slt        $at, $v0, $t0
    /* 4FE44 8004F244 1420000B */  bnez       $at, .L8004F274
    /* 4FE48 8004F248 0242082A */   slt       $at, $s2, $v0
    /* 4FE4C 8004F24C 5420000A */  bnel       $at, $zero, .L8004F278
    /* 4FE50 8004F250 8E0C002C */   lw        $t4, 0x2C($s0)
    /* 4FE54 8004F254 9209000C */  lbu        $t1, 0xC($s0)
    /* 4FE58 8004F258 02002025 */  or         $a0, $s0, $zero
    /* 4FE5C 8004F25C 00512823 */  subu       $a1, $v0, $s1
    /* 4FE60 8004F260 00095080 */  sll        $t2, $t1, 2
    /* 4FE64 8004F264 028A5821 */  addu       $t3, $s4, $t2
    /* 4FE68 8004F268 8D790000 */  lw         $t9, 0x0($t3)
    /* 4FE6C 8004F26C 0320F809 */  jalr       $t9
    /* 4FE70 8004F270 00000000 */   nop
  .L8004F274:
    /* 4FE74 8004F274 8E0C002C */  lw         $t4, 0x2C($s0)
  .L8004F278:
    /* 4FE78 8004F278 26100028 */  addiu      $s0, $s0, 0x28
    /* 4FE7C 8004F27C 566CFFEE */  bnel       $s3, $t4, .L8004F238
    /* 4FE80 8004F280 8E190008 */   lw        $t9, 0x8($s0)
  .L8004F284:
    /* 4FE84 8004F284 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 4FE88 8004F288 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4FE8C 8004F28C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4FE90 8004F290 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4FE94 8004F294 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4FE98 8004F298 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4FE9C 8004F29C 03E00008 */  jr         $ra
    /* 4FEA0 8004F2A0 27BD0030 */   addiu     $sp, $sp, 0x30
