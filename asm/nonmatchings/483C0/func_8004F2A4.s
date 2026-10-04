glabel func_8004F2A4
    /* 4FEA4 8004F2A4 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* 4FEA8 8004F2A8 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* 4FEAC 8004F2AC 90480018 */  lbu        $t0, 0x18($v0)
    /* 4FEB0 8004F2B0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4FEB4 8004F2B4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4FEB8 8004F2B8 11000008 */  beqz       $t0, .L8004F2DC
    /* 4FEBC 8004F2BC 01001825 */   or        $v1, $t0, $zero
    /* 4FEC0 8004F2C0 24010001 */  addiu      $at, $zero, 0x1
    /* 4FEC4 8004F2C4 10610017 */  beq        $v1, $at, .L8004F324
    /* 4FEC8 8004F2C8 24010002 */   addiu     $at, $zero, 0x2
    /* 4FECC 8004F2CC 1061002A */  beq        $v1, $at, .L8004F378
    /* 4FED0 8004F2D0 3C02800A */   lui       $v0, %hi(D_8009F670)
    /* 4FED4 8004F2D4 10000038 */  b          .L8004F3B8
    /* 4FED8 8004F2D8 00000000 */   nop
  .L8004F2DC:
    /* 4FEDC 8004F2DC 3C018008 */  lui        $at, %hi(D_80085C90)
    /* 4FEE0 8004F2E0 C4265C90 */  lwc1       $ft1, %lo(D_80085C90)($at)
    /* 4FEE4 8004F2E4 C444000C */  lwc1       $ft0, 0xC($v0)
    /* 4FEE8 8004F2E8 3C018008 */  lui        $at, %hi(D_80085C94)
    /* 4FEEC 8004F2EC 250E0001 */  addiu      $t6, $t0, 0x1
    /* 4FEF0 8004F2F0 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4FEF4 8004F2F4 E448000C */  swc1       $ft2, 0xC($v0)
    /* 4FEF8 8004F2F8 C4305C94 */  lwc1       $ft4, %lo(D_80085C94)($at)
    /* 4FEFC 8004F2FC C44A000C */  lwc1       $ft3, 0xC($v0)
    /* 4FF00 8004F300 3C014396 */  lui        $at, (0x43960000 >> 16)
    /* 4FF04 8004F304 460A803E */  c.le.s     $ft4, $ft3
    /* 4FF08 8004F308 00000000 */  nop
    /* 4FF0C 8004F30C 4500002A */  bc1f       .L8004F3B8
    /* 4FF10 8004F310 00000000 */   nop
    /* 4FF14 8004F314 44819000 */  mtc1       $at, $ft5
    /* 4FF18 8004F318 A04E0018 */  sb         $t6, 0x18($v0)
    /* 4FF1C 8004F31C 10000026 */  b          .L8004F3B8
    /* 4FF20 8004F320 E4520010 */   swc1      $ft5, 0x10($v0)
  .L8004F324:
    /* 4FF24 8004F324 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4FF28 8004F328 44813000 */  mtc1       $at, $ft1
    /* 4FF2C 8004F32C C4440010 */  lwc1       $ft0, 0x10($v0)
    /* 4FF30 8004F330 44808000 */  mtc1       $zero, $ft4
    /* 4FF34 8004F334 250F0001 */  addiu      $t7, $t0, 0x1
    /* 4FF38 8004F338 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4FF3C 8004F33C 24040006 */  addiu      $a0, $zero, 0x6
    /* 4FF40 8004F340 24050010 */  addiu      $a1, $zero, 0x10
    /* 4FF44 8004F344 00003025 */  or         $a2, $zero, $zero
    /* 4FF48 8004F348 E4480010 */  swc1       $ft2, 0x10($v0)
    /* 4FF4C 8004F34C C44A0010 */  lwc1       $ft3, 0x10($v0)
    /* 4FF50 8004F350 00003825 */  or         $a3, $zero, $zero
    /* 4FF54 8004F354 4610503C */  c.lt.s     $ft3, $ft4
    /* 4FF58 8004F358 00000000 */  nop
    /* 4FF5C 8004F35C 45000016 */  bc1f       .L8004F3B8
    /* 4FF60 8004F360 00000000 */   nop
    /* 4FF64 8004F364 A04F0018 */  sb         $t7, 0x18($v0)
    /* 4FF68 8004F368 0C007E70 */  jal        func_8001F9C0
    /* 4FF6C 8004F36C AFA00010 */   sw        $zero, 0x10($sp)
    /* 4FF70 8004F370 10000011 */  b          .L8004F3B8
    /* 4FF74 8004F374 00000000 */   nop
  .L8004F378:
    /* 4FF78 8004F378 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 4FF7C 8004F37C 80580184 */  lb         $t8, 0x184($v0)
    /* 4FF80 8004F380 3319000B */  andi       $t9, $t8, 0xB
    /* 4FF84 8004F384 1720000C */  bnez       $t9, .L8004F3B8
    /* 4FF88 8004F388 00000000 */   nop
    /* 4FF8C 8004F38C 0C013C54 */  jal        func_8004F150
    /* 4FF90 8004F390 A0400184 */   sb        $zero, 0x184($v0)
    /* 4FF94 8004F394 3C09800B */  lui        $t1, %hi(D_800A9519)
    /* 4FF98 8004F398 81299519 */  lb         $t1, %lo(D_800A9519)($t1)
    /* 4FF9C 8004F39C 24010002 */  addiu      $at, $zero, 0x2
    /* 4FFA0 8004F3A0 15210003 */  bne        $t1, $at, .L8004F3B0
    /* 4FFA4 8004F3A4 00000000 */   nop
    /* 4FFA8 8004F3A8 10000006 */  b          .L8004F3C4
    /* 4FFAC 8004F3AC 2402000F */   addiu     $v0, $zero, 0xF
  .L8004F3B0:
    /* 4FFB0 8004F3B0 10000004 */  b          .L8004F3C4
    /* 4FFB4 8004F3B4 2402001F */   addiu     $v0, $zero, 0x1F
  .L8004F3B8:
    /* 4FFB8 8004F3B8 0C013C6B */  jal        func_8004F1AC
    /* 4FFBC 8004F3BC 00000000 */   nop
    /* 4FFC0 8004F3C0 2402000C */  addiu      $v0, $zero, 0xC
  .L8004F3C4:
    /* 4FFC4 8004F3C4 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4FFC8 8004F3C8 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4FFCC 8004F3CC 03E00008 */  jr         $ra
    /* 4FFD0 8004F3D0 00000000 */   nop
    /* 4FFD4 8004F3D4 00000000 */  nop
    /* 4FFD8 8004F3D8 00000000 */  nop
    /* 4FFDC 8004F3DC 00000000 */  nop
