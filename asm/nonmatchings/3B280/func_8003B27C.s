glabel func_8003B27C
    /* 3BE7C 8003B27C 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 3BE80 8003B280 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 3BE84 8003B284 3C04800A */  lui        $a0, %hi(D_800A0CBC)
    /* 3BE88 8003B288 AFB20028 */  sw         $s2, 0x28($sp)
    /* 3BE8C 8003B28C AFB10024 */  sw         $s1, 0x24($sp)
    /* 3BE90 8003B290 AFB00020 */  sw         $s0, 0x20($sp)
    /* 3BE94 8003B294 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 3BE98 8003B298 0C00A508 */  jal        func_80029420
    /* 3BE9C 8003B29C 24840CBC */   addiu     $a0, $a0, %lo(D_800A0CBC)
    /* 3BEA0 8003B2A0 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3BEA4 8003B2A4 3C11800A */  lui        $s1, %hi(D_800A100C)
    /* 3BEA8 8003B2A8 3C128007 */  lui        $s2, %hi(D_800765F0)
    /* 3BEAC 8003B2AC 4481A000 */  mtc1       $at, $fs0
    /* 3BEB0 8003B2B0 2631100C */  addiu      $s1, $s1, %lo(D_800A100C)
    /* 3BEB4 8003B2B4 265265F0 */  addiu      $s2, $s2, %lo(D_800765F0)
    /* 3BEB8 8003B2B8 00008025 */  or         $s0, $zero, $zero
  .L8003B2BC:
    /* 3BEBC 8003B2BC C6240000 */  lwc1       $ft0, 0x0($s1)
    /* 3BEC0 8003B2C0 00107080 */  sll        $t6, $s0, 2
    /* 3BEC4 8003B2C4 024E7821 */  addu       $t7, $s2, $t6
    /* 3BEC8 8003B2C8 4604A032 */  c.eq.s     $fs0, $ft0
    /* 3BECC 8003B2CC 00000000 */  nop
    /* 3BED0 8003B2D0 45030006 */  bc1tl      .L8003B2EC
    /* 3BED4 8003B2D4 26100001 */   addiu     $s0, $s0, 0x1
    /* 3BED8 8003B2D8 8DF90000 */  lw         $t9, 0x0($t7)
    /* 3BEDC 8003B2DC 02202025 */  or         $a0, $s1, $zero
    /* 3BEE0 8003B2E0 0320F809 */  jalr       $t9
    /* 3BEE4 8003B2E4 00000000 */   nop
    /* 3BEE8 8003B2E8 26100001 */  addiu      $s0, $s0, 0x1
  .L8003B2EC:
    /* 3BEEC 8003B2EC 0010C400 */  sll        $t8, $s0, 16
    /* 3BEF0 8003B2F0 00188403 */  sra        $s0, $t8, 16
    /* 3BEF4 8003B2F4 2A010011 */  slti       $at, $s0, 0x11
    /* 3BEF8 8003B2F8 1420FFF0 */  bnez       $at, .L8003B2BC
    /* 3BEFC 8003B2FC 26310030 */   addiu     $s1, $s1, 0x30
    /* 3BF00 8003B300 3C11800A */  lui        $s1, %hi(D_800A133C)
    /* 3BF04 8003B304 3C128007 */  lui        $s2, %hi(D_800766DC)
    /* 3BF08 8003B308 2631133C */  addiu      $s1, $s1, %lo(D_800A133C)
    /* 3BF0C 8003B30C 265266DC */  addiu      $s2, $s2, %lo(D_800766DC)
    /* 3BF10 8003B310 00008025 */  or         $s0, $zero, $zero
  .L8003B314:
    /* 3BF14 8003B314 922900A8 */  lbu        $t1, 0xA8($s1)
    /* 3BF18 8003B318 00105080 */  sll        $t2, $s0, 2
    /* 3BF1C 8003B31C 024A5821 */  addu       $t3, $s2, $t2
    /* 3BF20 8003B320 51200006 */  beql       $t1, $zero, .L8003B33C
    /* 3BF24 8003B324 26100001 */   addiu     $s0, $s0, 0x1
    /* 3BF28 8003B328 8D790000 */  lw         $t9, 0x0($t3)
    /* 3BF2C 8003B32C 02202025 */  or         $a0, $s1, $zero
    /* 3BF30 8003B330 0320F809 */  jalr       $t9
    /* 3BF34 8003B334 00000000 */   nop
    /* 3BF38 8003B338 26100001 */  addiu      $s0, $s0, 0x1
  .L8003B33C:
    /* 3BF3C 8003B33C 00106400 */  sll        $t4, $s0, 16
    /* 3BF40 8003B340 000C8403 */  sra        $s0, $t4, 16
    /* 3BF44 8003B344 2A010005 */  slti       $at, $s0, 0x5
    /* 3BF48 8003B348 1420FFF2 */  bnez       $at, .L8003B314
    /* 3BF4C 8003B34C 263100AC */   addiu     $s1, $s1, 0xAC
    /* 3BF50 8003B350 3C12800A */  lui        $s2, %hi(D_800A0C30)
    /* 3BF54 8003B354 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 3BF58 8003B358 8E4E0014 */  lw         $t6, 0x14($s2)
    /* 3BF5C 8003B35C 2402FFFF */  addiu      $v0, $zero, -0x1
    /* 3BF60 8003B360 A6420082 */  sh         $v0, 0x82($s2)
    /* 3BF64 8003B364 11C00016 */  beqz       $t6, .L8003B3C0
    /* 3BF68 8003B368 A6420084 */   sh        $v0, 0x84($s2)
    /* 3BF6C 8003B36C 0C00EA09 */  jal        func_8003A824
    /* 3BF70 8003B370 00000000 */   nop
    /* 3BF74 8003B374 8E4F000C */  lw         $t7, 0xC($s2)
    /* 3BF78 8003B378 8E510010 */  lw         $s1, 0x10($s2)
    /* 3BF7C 8003B37C 00008025 */  or         $s0, $zero, $zero
    /* 3BF80 8003B380 85E20018 */  lh         $v0, 0x18($t7)
    /* 3BF84 8003B384 5840000F */  blezl      $v0, .L8003B3C4
    /* 3BF88 8003B388 C6460058 */   lwc1      $ft1, 0x58($s2)
  .L8003B38C:
    /* 3BF8C 8003B38C 8E380000 */  lw         $t8, 0x0($s1)
    /* 3BF90 8003B390 53000006 */  beql       $t8, $zero, .L8003B3AC
    /* 3BF94 8003B394 26100001 */   addiu     $s0, $s0, 0x1
    /* 3BF98 8003B398 0C00902C */  jal        func_800240B0
    /* 3BF9C 8003B39C 02202025 */   or        $a0, $s1, $zero
    /* 3BFA0 8003B3A0 8E48000C */  lw         $t0, 0xC($s2)
    /* 3BFA4 8003B3A4 85020018 */  lh         $v0, 0x18($t0)
    /* 3BFA8 8003B3A8 26100001 */  addiu      $s0, $s0, 0x1
  .L8003B3AC:
    /* 3BFAC 8003B3AC 00104C00 */  sll        $t1, $s0, 16
    /* 3BFB0 8003B3B0 00098403 */  sra        $s0, $t1, 16
    /* 3BFB4 8003B3B4 0202082A */  slt        $at, $s0, $v0
    /* 3BFB8 8003B3B8 1420FFF4 */  bnez       $at, .L8003B38C
    /* 3BFBC 8003B3BC 26310028 */   addiu     $s1, $s1, 0x28
  .L8003B3C0:
    /* 3BFC0 8003B3C0 C6460058 */  lwc1       $ft1, 0x58($s2)
  .L8003B3C4:
    /* 3BFC4 8003B3C4 C6480064 */  lwc1       $ft2, 0x64($s2)
    /* 3BFC8 8003B3C8 C650005C */  lwc1       $ft4, 0x5C($s2)
    /* 3BFCC 8003B3CC C6520068 */  lwc1       $ft5, 0x68($s2)
    /* 3BFD0 8003B3D0 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 3BFD4 8003B3D4 C648006C */  lwc1       $ft2, 0x6C($s2)
    /* 3BFD8 8003B3D8 C6460060 */  lwc1       $ft1, 0x60($s2)
    /* 3BFDC 8003B3DC 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 3BFE0 8003B3E0 E64A0058 */  swc1       $ft3, 0x58($s2)
    /* 3BFE4 8003B3E4 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 3BFE8 8003B3E8 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 3BFEC 8003B3EC E644005C */  swc1       $ft0, 0x5C($s2)
    /* 3BFF0 8003B3F0 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 3BFF4 8003B3F4 8FB00020 */  lw         $s0, 0x20($sp)
    /* 3BFF8 8003B3F8 E64A0060 */  swc1       $ft3, 0x60($s2)
    /* 3BFFC 8003B3FC 8FB20028 */  lw         $s2, 0x28($sp)
    /* 3C000 8003B400 8FB10024 */  lw         $s1, 0x24($sp)
    /* 3C004 8003B404 03E00008 */  jr         $ra
    /* 3C008 8003B408 27BD0030 */   addiu     $sp, $sp, 0x30
    /* 3C00C 8003B40C 00000000 */  nop
