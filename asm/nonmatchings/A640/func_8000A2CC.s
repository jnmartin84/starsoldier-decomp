glabel func_8000A2CC
    /* AECC 8000A2CC 3C088009 */  lui        $t0, %hi(D_80089140)
    /* AED0 8000A2D0 25089140 */  addiu      $t0, $t0, %lo(D_80089140)
    /* AED4 8000A2D4 27BDFFB8 */  addiu      $sp, $sp, -0x48
    /* AED8 8000A2D8 8D070000 */  lw         $a3, 0x0($t0)
    /* AEDC 8000A2DC AFB10028 */  sw         $s1, 0x28($sp)
    /* AEE0 8000A2E0 AFB00024 */  sw         $s0, 0x24($sp)
    /* AEE4 8000A2E4 AFA60050 */  sw         $a2, 0x50($sp)
    /* AEE8 8000A2E8 00808825 */  or         $s1, $a0, $zero
    /* AEEC 8000A2EC AFBF002C */  sw         $ra, 0x2C($sp)
    /* AEF0 8000A2F0 00003025 */  or         $a2, $zero, $zero
    /* AEF4 8000A2F4 10E00017 */  beqz       $a3, .L8000A354
    /* AEF8 8000A2F8 00E08025 */   or        $s0, $a3, $zero
    /* AEFC 8000A2FC 3C048009 */  lui        $a0, %hi(D_80089154)
    /* AF00 8000A300 8C849154 */  lw         $a0, %lo(D_80089154)($a0)
    /* AF04 8000A304 8E020008 */  lw         $v0, 0x8($s0)
  .L8000A308:
    /* AF08 8000A308 02257021 */  addu       $t6, $s1, $a1
    /* AF0C 8000A30C 0222082B */  sltu       $at, $s1, $v0
    /* AF10 8000A310 14200010 */  bnez       $at, .L8000A354
    /* AF14 8000A314 00441821 */   addu      $v1, $v0, $a0
    /* AF18 8000A318 006E082A */  slt        $at, $v1, $t6
    /* AF1C 8000A31C 1420000A */  bnez       $at, .L8000A348
    /* AF20 8000A320 02003025 */   or        $a2, $s0, $zero
    /* AF24 8000A324 8E180010 */  lw         $t8, 0x10($s0)
    /* AF28 8000A328 3C0F8009 */  lui        $t7, %hi(D_80089148)
    /* AF2C 8000A32C 8DEF9148 */  lw         $t7, %lo(D_80089148)($t7)
    /* AF30 8000A330 0311C821 */  addu       $t9, $t8, $s1
    /* AF34 8000A334 03222023 */  subu       $a0, $t9, $v0
    /* AF38 8000A338 0C016C1C */  jal        osVirtualToPhysical
    /* AF3C 8000A33C AE0F000C */   sw        $t7, 0xC($s0)
    /* AF40 8000A340 10000045 */  b          .L8000A458
    /* AF44 8000A344 8FBF002C */   lw        $ra, 0x2C($sp)
  .L8000A348:
    /* AF48 8000A348 8E100000 */  lw         $s0, 0x0($s0)
    /* AF4C 8000A34C 5600FFEE */  bnel       $s0, $zero, .L8000A308
    /* AF50 8000A350 8E020008 */   lw        $v0, 0x8($s0)
  .L8000A354:
    /* AF54 8000A354 8D100004 */  lw         $s0, 0x4($t0)
    /* AF58 8000A358 16000005 */  bnez       $s0, .L8000A370
    /* AF5C 8000A35C 02002025 */   or        $a0, $s0, $zero
    /* AF60 8000A360 0C016C1C */  jal        osVirtualToPhysical
    /* AF64 8000A364 00E02025 */   or        $a0, $a3, $zero
    /* AF68 8000A368 1000003B */  b          .L8000A458
    /* AF6C 8000A36C 8FBF002C */   lw        $ra, 0x2C($sp)
  .L8000A370:
    /* AF70 8000A370 8E090000 */  lw         $t1, 0x0($s0)
    /* AF74 8000A374 AFA60030 */  sw         $a2, 0x30($sp)
    /* AF78 8000A378 0C016A98 */  jal        alUnlink
    /* AF7C 8000A37C AD090004 */   sw        $t1, 0x4($t0)
    /* AF80 8000A380 8FA60030 */  lw         $a2, 0x30($sp)
    /* AF84 8000A384 3C088009 */  lui        $t0, %hi(D_80089140)
    /* AF88 8000A388 25089140 */  addiu      $t0, $t0, %lo(D_80089140)
    /* AF8C 8000A38C 10C00005 */  beqz       $a2, .L8000A3A4
    /* AF90 8000A390 02002025 */   or        $a0, $s0, $zero
    /* AF94 8000A394 0C016AA4 */  jal        alLink
    /* AF98 8000A398 00C02825 */   or        $a1, $a2, $zero
    /* AF9C 8000A39C 1000000D */  b          .L8000A3D4
    /* AFA0 8000A3A0 32220001 */   andi      $v0, $s1, 0x1
  .L8000A3A4:
    /* AFA4 8000A3A4 8D070000 */  lw         $a3, 0x0($t0)
    /* AFA8 8000A3A8 50E00007 */  beql       $a3, $zero, .L8000A3C8
    /* AFAC 8000A3AC AD100000 */   sw        $s0, 0x0($t0)
    /* AFB0 8000A3B0 AD100000 */  sw         $s0, 0x0($t0)
    /* AFB4 8000A3B4 AE070000 */  sw         $a3, 0x0($s0)
    /* AFB8 8000A3B8 AE000004 */  sw         $zero, 0x4($s0)
    /* AFBC 8000A3BC 10000004 */  b          .L8000A3D0
    /* AFC0 8000A3C0 ACF00004 */   sw        $s0, 0x4($a3)
    /* AFC4 8000A3C4 AD100000 */  sw         $s0, 0x0($t0)
  .L8000A3C8:
    /* AFC8 8000A3C8 AE000000 */  sw         $zero, 0x0($s0)
    /* AFCC 8000A3CC AE000004 */  sw         $zero, 0x4($s0)
  .L8000A3D0:
    /* AFD0 8000A3D0 32220001 */  andi       $v0, $s1, 0x1
  .L8000A3D4:
    /* AFD4 8000A3D4 8E050010 */  lw         $a1, 0x10($s0)
    /* AFD8 8000A3D8 AFA20040 */  sw         $v0, 0x40($sp)
    /* AFDC 8000A3DC 02222023 */  subu       $a0, $s1, $v0
    /* AFE0 8000A3E0 AE040008 */  sw         $a0, 0x8($s0)
    /* AFE4 8000A3E4 3C0A8009 */  lui        $t2, %hi(D_80089148)
    /* AFE8 8000A3E8 8D4A9148 */  lw         $t2, %lo(D_80089148)($t2)
    /* AFEC 8000A3EC 3C088009 */  lui        $t0, %hi(D_8008914C)
    /* AFF0 8000A3F0 2508914C */  addiu      $t0, $t0, %lo(D_8008914C)
    /* AFF4 8000A3F4 AE0A000C */  sw         $t2, 0xC($s0)
    /* AFF8 8000A3F8 8D030000 */  lw         $v1, 0x0($t0)
    /* AFFC 8000A3FC 3C0C8009 */  lui        $t4, %hi(D_80089170)
    /* B000 8000A400 258C9170 */  addiu      $t4, $t4, %lo(D_80089170)
    /* B004 8000A404 00035880 */  sll        $t3, $v1, 2
    /* B008 8000A408 01635823 */  subu       $t3, $t3, $v1
    /* B00C 8000A40C 000B58C0 */  sll        $t3, $t3, 3
    /* B010 8000A410 3C068009 */  lui        $a2, %hi(D_80089154)
    /* B014 8000A414 3C0E8009 */  lui        $t6, %hi(D_80089620)
    /* B018 8000A418 25CE9620 */  addiu      $t6, $t6, %lo(D_80089620)
    /* B01C 8000A41C 8CC69154 */  lw         $a2, %lo(D_80089154)($a2)
    /* B020 8000A420 016C6821 */  addu       $t5, $t3, $t4
    /* B024 8000A424 246F0001 */  addiu      $t7, $v1, 0x1
    /* B028 8000A428 AD0F0000 */  sw         $t7, 0x0($t0)
    /* B02C 8000A42C AFAD0010 */  sw         $t5, 0x10($sp)
    /* B030 8000A430 AFAE0014 */  sw         $t6, 0x14($sp)
    /* B034 8000A434 AFA00018 */  sw         $zero, 0x18($sp)
    /* B038 8000A438 00003825 */  or         $a3, $zero, $zero
    /* B03C 8000A43C 0C014D35 */  jal        func_800534D4
    /* B040 8000A440 AFA50044 */   sw        $a1, 0x44($sp)
    /* B044 8000A444 0C016C1C */  jal        osVirtualToPhysical
    /* B048 8000A448 8FA40044 */   lw        $a0, 0x44($sp)
    /* B04C 8000A44C 8FB80040 */  lw         $t8, 0x40($sp)
    /* B050 8000A450 00581021 */  addu       $v0, $v0, $t8
    /* B054 8000A454 8FBF002C */  lw         $ra, 0x2C($sp)
  .L8000A458:
    /* B058 8000A458 8FB00024 */  lw         $s0, 0x24($sp)
    /* B05C 8000A45C 8FB10028 */  lw         $s1, 0x28($sp)
    /* B060 8000A460 03E00008 */  jr         $ra
    /* B064 8000A464 27BD0048 */   addiu     $sp, $sp, 0x48
