glabel func_8004A2F0
    /* 4AEF0 8004A2F0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4AEF4 8004A2F4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4AEF8 8004A2F8 3C014348 */  lui        $at, (0x43480000 >> 16)
    /* 4AEFC 8004A2FC 44812000 */  mtc1       $at, $ft0
    /* 4AF00 8004A300 C486001C */  lwc1       $ft1, 0x1C($a0)
    /* 4AF04 8004A304 46062032 */  c.eq.s     $ft0, $ft1
    /* 4AF08 8004A308 00000000 */  nop
    /* 4AF0C 8004A30C 45020008 */  bc1fl      .L8004A330
    /* 4AF10 8004A310 8C980084 */   lw        $t8, 0x84($a0)
    /* 4AF14 8004A314 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4AF18 8004A318 44804000 */  mtc1       $zero, $ft2
    /* 4AF1C 8004A31C 2401FDFF */  addiu      $at, $zero, -0x201
    /* 4AF20 8004A320 01C17824 */  and        $t7, $t6, $at
    /* 4AF24 8004A324 AC8F0084 */  sw         $t7, 0x84($a0)
    /* 4AF28 8004A328 E4880068 */  swc1       $ft2, 0x68($a0)
    /* 4AF2C 8004A32C 8C980084 */  lw         $t8, 0x84($a0)
  .L8004A330:
    /* 4AF30 8004A330 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4AF34 8004A334 33190200 */  andi       $t9, $t8, 0x200
    /* 4AF38 8004A338 17200021 */  bnez       $t9, .L8004A3C0
    /* 4AF3C 8004A33C 00000000 */   nop
    /* 4AF40 8004A340 C48A0080 */  lwc1       $ft3, 0x80($a0)
    /* 4AF44 8004A344 44818000 */  mtc1       $at, $ft4
    /* 4AF48 8004A348 44802000 */  mtc1       $zero, $ft0
    /* 4AF4C 8004A34C 3C058008 */  lui        $a1, %hi(D_8007E538)
    /* 4AF50 8004A350 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* 4AF54 8004A354 24A5E538 */  addiu      $a1, $a1, %lo(D_8007E538)
    /* 4AF58 8004A358 3C0140C0 */  lui        $at, (0x40C00000 >> 16)
    /* 4AF5C 8004A35C E4920080 */  swc1       $ft5, 0x80($a0)
    /* 4AF60 8004A360 C4800080 */  lwc1       $fv0, 0x80($a0)
    /* 4AF64 8004A364 4604003C */  c.lt.s     $fv0, $ft0
    /* 4AF68 8004A368 00000000 */  nop
    /* 4AF6C 8004A36C 45020006 */  bc1fl      .L8004A388
    /* 4AF70 8004A370 44813000 */   mtc1      $at, $ft1
    /* 4AF74 8004A374 0C011DF0 */  jal        func_800477C0
    /* 4AF78 8004A378 24060001 */   addiu     $a2, $zero, 0x1
    /* 4AF7C 8004A37C 10000013 */  b          .L8004A3CC
    /* 4AF80 8004A380 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 4AF84 8004A384 44813000 */  mtc1       $at, $ft1
  .L8004A388:
    /* 4AF88 8004A388 3C018008 */  lui        $at, %hi(D_80084EE8)
    /* 4AF8C 8004A38C D4304EE8 */  ldc1       $ft4, %lo(D_80084EE8)($at)
    /* 4AF90 8004A390 46060202 */  mul.s      $ft2, $fv0, $ft1
    /* 4AF94 8004A394 AFA40018 */  sw         $a0, 0x18($sp)
    /* 4AF98 8004A398 460042A1 */  cvt.d.s    $ft3, $ft2
    /* 4AF9C 8004A39C 46305482 */  mul.d      $ft5, $ft3, $ft4
    /* 4AFA0 8004A3A0 0C016714 */  jal        __sinf
    /* 4AFA4 8004A3A4 46209320 */   cvt.s.d   $fa0, $ft5
    /* 4AFA8 8004A3A8 46000100 */  add.s      $ft0, $fv0, $fv0
    /* 4AFAC 8004A3AC 3C014348 */  lui        $at, (0x43480000 >> 16)
    /* 4AFB0 8004A3B0 44813000 */  mtc1       $at, $ft1
    /* 4AFB4 8004A3B4 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4AFB8 8004A3B8 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4AFBC 8004A3BC E488001C */  swc1       $ft2, 0x1C($a0)
  .L8004A3C0:
    /* 4AFC0 8004A3C0 0C0120BA */  jal        func_800482E8
    /* 4AFC4 8004A3C4 00000000 */   nop
    /* 4AFC8 8004A3C8 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8004A3CC:
    /* 4AFCC 8004A3CC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4AFD0 8004A3D0 03E00008 */  jr         $ra
    /* 4AFD4 8004A3D4 00000000 */   nop
