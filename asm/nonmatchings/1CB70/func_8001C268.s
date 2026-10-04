glabel func_8001C268
    /* 1CE68 8001C268 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* 1CE6C 8001C26C F7B60020 */  sdc1       $fs1, 0x20($sp)
    /* 1CE70 8001C270 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 1CE74 8001C274 AFBE0048 */  sw         $fp, 0x48($sp)
    /* 1CE78 8001C278 AFB1002C */  sw         $s1, 0x2C($sp)
    /* 1CE7C 8001C27C AFB00028 */  sw         $s0, 0x28($sp)
    /* 1CE80 8001C280 4481B000 */  mtc1       $at, $fs1
    /* 1CE84 8001C284 AFB70044 */  sw         $s7, 0x44($sp)
    /* 1CE88 8001C288 AFB60040 */  sw         $s6, 0x40($sp)
    /* 1CE8C 8001C28C AFB5003C */  sw         $s5, 0x3C($sp)
    /* 1CE90 8001C290 AFB40038 */  sw         $s4, 0x38($sp)
    /* 1CE94 8001C294 AFB30034 */  sw         $s3, 0x34($sp)
    /* 1CE98 8001C298 AFB20030 */  sw         $s2, 0x30($sp)
    /* 1CE9C 8001C29C F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 1CEA0 8001C2A0 3C10800A */  lui        $s0, %hi(D_8009E410)
    /* 1CEA4 8001C2A4 3C018008 */  lui        $at, %hi(D_80082D40)
    /* 1CEA8 8001C2A8 3C11800B */  lui        $s1, %hi(D_800A94B0)
    /* 1CEAC 8001C2AC 3C1E800A */  lui        $fp, %hi(D_800A35C4)
    /* 1CEB0 8001C2B0 AFBF004C */  sw         $ra, 0x4C($sp)
    /* 1CEB4 8001C2B4 2610E410 */  addiu      $s0, $s0, %lo(D_8009E410)
    /* 1CEB8 8001C2B8 27DE35C4 */  addiu      $fp, $fp, %lo(D_800A35C4)
    /* 1CEBC 8001C2BC 263194B0 */  addiu      $s1, $s1, %lo(D_800A94B0)
    /* 1CEC0 8001C2C0 C4342D40 */  lwc1       $fs0, %lo(D_80082D40)($at)
    /* 1CEC4 8001C2C4 00009025 */  or         $s2, $zero, $zero
    /* 1CEC8 8001C2C8 24130001 */  addiu      $s3, $zero, 0x1
    /* 1CECC 8001C2CC 24140002 */  addiu      $s4, $zero, 0x2
    /* 1CED0 8001C2D0 24150003 */  addiu      $s5, $zero, 0x3
    /* 1CED4 8001C2D4 2416FFFF */  addiu      $s6, $zero, -0x1
    /* 1CED8 8001C2D8 2417FFF7 */  addiu      $s7, $zero, -0x9
  .L8001C2DC:
    /* 1CEDC 8001C2DC 9622004E */  lhu        $v0, 0x4E($s1)
    /* 1CEE0 8001C2E0 304E0200 */  andi       $t6, $v0, 0x200
    /* 1CEE4 8001C2E4 11C00004 */  beqz       $t6, .L8001C2F8
    /* 1CEE8 8001C2E8 304F0010 */   andi      $t7, $v0, 0x10
    /* 1CEEC 8001C2EC 11E00002 */  beqz       $t7, .L8001C2F8
    /* 1CEF0 8001C2F0 00000000 */   nop
    /* 1CEF4 8001C2F4 E6140004 */  swc1       $fs0, 0x4($s0)
  .L8001C2F8:
    /* 1CEF8 8001C2F8 5240000A */  beql       $s2, $zero, .L8001C324
    /* 1CEFC 8001C2FC 8E040000 */   lw        $a0, 0x0($s0)
    /* 1CF00 8001C300 52530016 */  beql       $s2, $s3, .L8001C35C
    /* 1CF04 8001C304 8E040000 */   lw        $a0, 0x0($s0)
    /* 1CF08 8001C308 52540022 */  beql       $s2, $s4, .L8001C394
    /* 1CF0C 8001C30C 8E040000 */   lw        $a0, 0x0($s0)
    /* 1CF10 8001C310 5255002D */  beql       $s2, $s5, .L8001C3C8
    /* 1CF14 8001C314 8E0C0000 */   lw        $t4, 0x0($s0)
    /* 1CF18 8001C318 10000036 */  b          .L8001C3F4
    /* 1CF1C 8001C31C C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CF20 8001C320 8E040000 */  lw         $a0, 0x0($s0)
  .L8001C324:
    /* 1CF24 8001C324 3C05800A */  lui        $a1, %hi(D_8009F6A0)
    /* 1CF28 8001C328 24A5F6A0 */  addiu      $a1, $a1, %lo(D_8009F6A0)
    /* 1CF2C 8001C32C 50800031 */  beql       $a0, $zero, .L8001C3F4
    /* 1CF30 8001C330 C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CF34 8001C334 0C003385 */  jal        func_8000CE14
    /* 1CF38 8001C338 8E060004 */   lw        $a2, 0x4($s0)
    /* 1CF3C 8001C33C 5662002D */  bnel       $s3, $v0, .L8001C3F4
    /* 1CF40 8001C340 C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CF44 8001C344 AE000000 */  sw         $zero, 0x0($s0)
    /* 1CF48 8001C348 9638004C */  lhu        $t8, 0x4C($s1)
    /* 1CF4C 8001C34C 3319FFFD */  andi       $t9, $t8, 0xFFFD
    /* 1CF50 8001C350 10000027 */  b          .L8001C3F0
    /* 1CF54 8001C354 A639004C */   sh        $t9, 0x4C($s1)
    /* 1CF58 8001C358 8E040000 */  lw         $a0, 0x0($s0)
  .L8001C35C:
    /* 1CF5C 8001C35C 3C05800A */  lui        $a1, %hi(D_8009F6AC)
    /* 1CF60 8001C360 24A5F6AC */  addiu      $a1, $a1, %lo(D_8009F6AC)
    /* 1CF64 8001C364 50800023 */  beql       $a0, $zero, .L8001C3F4
    /* 1CF68 8001C368 C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CF6C 8001C36C 0C003385 */  jal        func_8000CE14
    /* 1CF70 8001C370 8E060004 */   lw        $a2, 0x4($s0)
    /* 1CF74 8001C374 5662001F */  bnel       $s3, $v0, .L8001C3F4
    /* 1CF78 8001C378 C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CF7C 8001C37C AE000000 */  sw         $zero, 0x0($s0)
    /* 1CF80 8001C380 9628004C */  lhu        $t0, 0x4C($s1)
    /* 1CF84 8001C384 3109FFFB */  andi       $t1, $t0, 0xFFFB
    /* 1CF88 8001C388 10000019 */  b          .L8001C3F0
    /* 1CF8C 8001C38C A629004C */   sh        $t1, 0x4C($s1)
    /* 1CF90 8001C390 8E040000 */  lw         $a0, 0x0($s0)
  .L8001C394:
    /* 1CF94 8001C394 03C02825 */  or         $a1, $fp, $zero
    /* 1CF98 8001C398 50800016 */  beql       $a0, $zero, .L8001C3F4
    /* 1CF9C 8001C39C C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CFA0 8001C3A0 0C003385 */  jal        func_8000CE14
    /* 1CFA4 8001C3A4 8E060004 */   lw        $a2, 0x4($s0)
    /* 1CFA8 8001C3A8 56620012 */  bnel       $s3, $v0, .L8001C3F4
    /* 1CFAC 8001C3AC C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CFB0 8001C3B0 AE000000 */  sw         $zero, 0x0($s0)
    /* 1CFB4 8001C3B4 962A004C */  lhu        $t2, 0x4C($s1)
    /* 1CFB8 8001C3B8 314BFFEF */  andi       $t3, $t2, 0xFFEF
    /* 1CFBC 8001C3BC 1000000C */  b          .L8001C3F0
    /* 1CFC0 8001C3C0 A62B004C */   sh        $t3, 0x4C($s1)
    /* 1CFC4 8001C3C4 8E0C0000 */  lw         $t4, 0x0($s0)
  .L8001C3C8:
    /* 1CFC8 8001C3C8 0582000A */  bltzl      $t4, .L8001C3F4
    /* 1CFCC 8001C3CC C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CFD0 8001C3D0 0C000216 */  jal        func_80000858
    /* 1CFD4 8001C3D4 00000000 */   nop
    /* 1CFD8 8001C3D8 54400006 */  bnel       $v0, $zero, .L8001C3F4
    /* 1CFDC 8001C3DC C6040004 */   lwc1      $ft0, 0x4($s0)
    /* 1CFE0 8001C3E0 AE160000 */  sw         $s6, 0x0($s0)
    /* 1CFE4 8001C3E4 962D004C */  lhu        $t5, 0x4C($s1)
    /* 1CFE8 8001C3E8 01B77024 */  and        $t6, $t5, $s7
    /* 1CFEC 8001C3EC A62E004C */  sh         $t6, 0x4C($s1)
  .L8001C3F0:
    /* 1CFF0 8001C3F0 C6040004 */  lwc1       $ft0, 0x4($s0)
  .L8001C3F4:
    /* 1CFF4 8001C3F4 26520001 */  addiu      $s2, $s2, 0x1
    /* 1CFF8 8001C3F8 00127C00 */  sll        $t7, $s2, 16
    /* 1CFFC 8001C3FC 46162180 */  add.s      $ft1, $ft0, $fs1
    /* 1D000 8001C400 000F9403 */  sra        $s2, $t7, 16
    /* 1D004 8001C404 2A410004 */  slti       $at, $s2, 0x4
    /* 1D008 8001C408 26100008 */  addiu      $s0, $s0, 0x8
    /* 1D00C 8001C40C 1420FFB3 */  bnez       $at, .L8001C2DC
    /* 1D010 8001C410 E606FFFC */   swc1      $ft1, -0x4($s0)
    /* 1D014 8001C414 0C0085D0 */  jal        func_80021740
    /* 1D018 8001C418 00000000 */   nop
    /* 1D01C 8001C41C 8FBF004C */  lw         $ra, 0x4C($sp)
    /* 1D020 8001C420 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1D024 8001C424 D7B60020 */  ldc1       $fs1, 0x20($sp)
    /* 1D028 8001C428 8FB00028 */  lw         $s0, 0x28($sp)
    /* 1D02C 8001C42C 8FB1002C */  lw         $s1, 0x2C($sp)
    /* 1D030 8001C430 8FB20030 */  lw         $s2, 0x30($sp)
    /* 1D034 8001C434 8FB30034 */  lw         $s3, 0x34($sp)
    /* 1D038 8001C438 8FB40038 */  lw         $s4, 0x38($sp)
    /* 1D03C 8001C43C 8FB5003C */  lw         $s5, 0x3C($sp)
    /* 1D040 8001C440 8FB60040 */  lw         $s6, 0x40($sp)
    /* 1D044 8001C444 8FB70044 */  lw         $s7, 0x44($sp)
    /* 1D048 8001C448 8FBE0048 */  lw         $fp, 0x48($sp)
    /* 1D04C 8001C44C 03E00008 */  jr         $ra
    /* 1D050 8001C450 27BD0050 */   addiu     $sp, $sp, 0x50
    /* 1D054 8001C454 00000000 */  nop
    /* 1D058 8001C458 00000000 */  nop
    /* 1D05C 8001C45C 00000000 */  nop
