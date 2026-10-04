glabel func_8000D11C
    /* DD1C 8000D11C 27BDFFB8 */  addiu      $sp, $sp, -0x48
    /* DD20 8000D120 AFBF001C */  sw         $ra, 0x1C($sp)
    /* DD24 8000D124 F7B40010 */  sdc1       $fs0, 0x10($sp)
    /* DD28 8000D128 AFA5004C */  sw         $a1, 0x4C($sp)
    /* DD2C 8000D12C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* DD30 8000D130 44817000 */  mtc1       $at, $fa1
    /* DD34 8000D134 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* DD38 8000D138 4486A000 */  mtc1       $a2, $fs0
    /* DD3C 8000D13C 00803825 */  or         $a3, $a0, $zero
    /* DD40 8000D140 46047032 */  c.eq.s     $fa1, $ft0
    /* DD44 8000D144 00000000 */  nop
    /* DD48 8000D148 45020006 */  bc1fl      .L8000D164
    /* DD4C 8000D14C C4E00014 */   lwc1      $fv0, 0x14($a3)
    /* DD50 8000D150 C4860000 */  lwc1       $ft1, 0x0($a0)
    /* DD54 8000D154 24020001 */  addiu      $v0, $zero, 0x1
    /* DD58 8000D158 10000081 */  b          .L8000D360
    /* DD5C 8000D15C E4A60000 */   swc1      $ft1, 0x0($a1)
    /* DD60 8000D160 C4E00014 */  lwc1       $fv0, 0x14($a3)
  .L8000D164:
    /* DD64 8000D164 8FAF004C */  lw         $t7, 0x4C($sp)
    /* DD68 8000D168 46007032 */  c.eq.s     $fa1, $fv0
    /* DD6C 8000D16C 00000000 */  nop
    /* DD70 8000D170 45030020 */  bc1tl      .L8000D1F4
    /* DD74 8000D174 46007032 */   c.eq.s    $fa1, $fv0
    /* DD78 8000D178 44806000 */  mtc1       $zero, $fa0
    /* DD7C 8000D17C 00000000 */  nop
    /* DD80 8000D180 460C003C */  c.lt.s     $fv0, $fa0
    /* DD84 8000D184 00000000 */  nop
    /* DD88 8000D188 45020004 */  bc1fl      .L8000D19C
    /* DD8C 8000D18C 46000086 */   mov.s     $fv1, $fv0
    /* DD90 8000D190 10000002 */  b          .L8000D19C
    /* DD94 8000D194 46000087 */   neg.s     $fv1, $fv0
    /* DD98 8000D198 46000086 */  mov.s      $fv1, $fv0
  .L8000D19C:
    /* DD9C 8000D19C 4614103E */  c.le.s     $fv1, $fs0
    /* DDA0 8000D1A0 00000000 */  nop
    /* DDA4 8000D1A4 45020013 */  bc1fl      .L8000D1F4
    /* DDA8 8000D1A8 46007032 */   c.eq.s    $fa1, $fv0
    /* DDAC 8000D1AC C4E0001C */  lwc1       $fv0, 0x1C($a3)
  .L8000D1B0:
    /* DDB0 8000D1B0 24E70008 */  addiu      $a3, $a3, 0x8
    /* DDB4 8000D1B4 46007032 */  c.eq.s     $fa1, $fv0
    /* DDB8 8000D1B8 00000000 */  nop
    /* DDBC 8000D1BC 4503000D */  bc1tl      .L8000D1F4
    /* DDC0 8000D1C0 46007032 */   c.eq.s    $fa1, $fv0
    /* DDC4 8000D1C4 460C003C */  c.lt.s     $fv0, $fa0
    /* DDC8 8000D1C8 00000000 */  nop
    /* DDCC 8000D1CC 45020004 */  bc1fl      .L8000D1E0
    /* DDD0 8000D1D0 46000086 */   mov.s     $fv1, $fv0
    /* DDD4 8000D1D4 10000002 */  b          .L8000D1E0
    /* DDD8 8000D1D8 46000087 */   neg.s     $fv1, $fv0
    /* DDDC 8000D1DC 46000086 */  mov.s      $fv1, $fv0
  .L8000D1E0:
    /* DDE0 8000D1E0 4614103E */  c.le.s     $fv1, $fs0
    /* DDE4 8000D1E4 00000000 */  nop
    /* DDE8 8000D1E8 4503FFF1 */  bc1tl      .L8000D1B0
    /* DDEC 8000D1EC C4E0001C */   lwc1      $fv0, 0x1C($a3)
    /* DDF0 8000D1F0 46007032 */  c.eq.s     $fa1, $fv0
  .L8000D1F4:
    /* DDF4 8000D1F4 44806000 */  mtc1       $zero, $fa0
    /* DDF8 8000D1F8 45020006 */  bc1fl      .L8000D214
    /* DDFC 8000D1FC C4E0000C */   lwc1      $fv0, 0xC($a3)
    /* DE00 8000D200 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* DE04 8000D204 24020001 */  addiu      $v0, $zero, 0x1
    /* DE08 8000D208 10000055 */  b          .L8000D360
    /* DE0C 8000D20C E5E80000 */   swc1      $ft2, 0x0($t7)
    /* DE10 8000D210 C4E0000C */  lwc1       $fv0, 0xC($a3)
  .L8000D214:
    /* DE14 8000D214 44805000 */  mtc1       $zero, $ft3
    /* DE18 8000D218 00000000 */  nop
    /* DE1C 8000D21C 460A003C */  c.lt.s     $fv0, $ft3
    /* DE20 8000D220 00000000 */  nop
    /* DE24 8000D224 45020011 */  bc1fl      .L8000D26C
    /* DE28 8000D228 C4E00004 */   lwc1      $fv0, 0x4($a3)
    /* DE2C 8000D22C 460C003C */  c.lt.s     $fv0, $fa0
    /* DE30 8000D230 8FB8004C */  lw         $t8, 0x4C($sp)
    /* DE34 8000D234 45020004 */  bc1fl      .L8000D248
    /* DE38 8000D238 46000086 */   mov.s     $fv1, $fv0
    /* DE3C 8000D23C 10000002 */  b          .L8000D248
    /* DE40 8000D240 46000087 */   neg.s     $fv1, $fv0
    /* DE44 8000D244 46000086 */  mov.s      $fv1, $fv0
  .L8000D248:
    /* DE48 8000D248 4614103E */  c.le.s     $fv1, $fs0
    /* DE4C 8000D24C 00000000 */  nop
    /* DE50 8000D250 45020006 */  bc1fl      .L8000D26C
    /* DE54 8000D254 C4E00004 */   lwc1      $fv0, 0x4($a3)
    /* DE58 8000D258 C4F00008 */  lwc1       $ft4, 0x8($a3)
    /* DE5C 8000D25C 00001025 */  or         $v0, $zero, $zero
    /* DE60 8000D260 1000003F */  b          .L8000D360
    /* DE64 8000D264 E7100000 */   swc1      $ft4, 0x0($t8)
    /* DE68 8000D268 C4E00004 */  lwc1       $fv0, 0x4($a3)
  .L8000D26C:
    /* DE6C 8000D26C 460C003C */  c.lt.s     $fv0, $fa0
    /* DE70 8000D270 00000000 */  nop
    /* DE74 8000D274 45020005 */  bc1fl      .L8000D28C
    /* DE78 8000D278 E7A00038 */   swc1      $fv0, 0x38($sp)
    /* DE7C 8000D27C 46000487 */  neg.s      $ft5, $fv0
    /* DE80 8000D280 10000002 */  b          .L8000D28C
    /* DE84 8000D284 E7B20038 */   swc1      $ft5, 0x38($sp)
    /* DE88 8000D288 E7A00038 */  swc1       $fv0, 0x38($sp)
  .L8000D28C:
    /* DE8C 8000D28C C4E0000C */  lwc1       $fv0, 0xC($a3)
    /* DE90 8000D290 460C003C */  c.lt.s     $fv0, $fa0
    /* DE94 8000D294 00000000 */  nop
    /* DE98 8000D298 45020005 */  bc1fl      .L8000D2B0
    /* DE9C 8000D29C E7A0003C */   swc1      $fv0, 0x3C($sp)
    /* DEA0 8000D2A0 46000107 */  neg.s      $ft0, $fv0
    /* DEA4 8000D2A4 10000002 */  b          .L8000D2B0
    /* DEA8 8000D2A8 E7A4003C */   swc1      $ft0, 0x3C($sp)
    /* DEAC 8000D2AC E7A0003C */  swc1       $fv0, 0x3C($sp)
  .L8000D2B0:
    /* DEB0 8000D2B0 C4E00014 */  lwc1       $fv0, 0x14($a3)
    /* DEB4 8000D2B4 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* DEB8 8000D2B8 460C003C */  c.lt.s     $fv0, $fa0
    /* DEBC 8000D2BC 00000000 */  nop
    /* DEC0 8000D2C0 45020005 */  bc1fl      .L8000D2D8
    /* DEC4 8000D2C4 E7A00040 */   swc1      $fv0, 0x40($sp)
    /* DEC8 8000D2C8 46000187 */  neg.s      $ft1, $fv0
    /* DECC 8000D2CC 10000002 */  b          .L8000D2D8
    /* DED0 8000D2D0 E7A60040 */   swc1      $ft1, 0x40($sp)
    /* DED4 8000D2D4 E7A00040 */  swc1       $fv0, 0x40($sp)
  .L8000D2D8:
    /* DED8 8000D2D8 C4E0001C */  lwc1       $fv0, 0x1C($a3)
    /* DEDC 8000D2DC 460C003C */  c.lt.s     $fv0, $fa0
    /* DEE0 8000D2E0 00000000 */  nop
    /* DEE4 8000D2E4 45020005 */  bc1fl      .L8000D2FC
    /* DEE8 8000D2E8 E7A00044 */   swc1      $fv0, 0x44($sp)
    /* DEEC 8000D2EC 46000207 */  neg.s      $ft2, $fv0
    /* DEF0 8000D2F0 10000002 */  b          .L8000D2FC
    /* DEF4 8000D2F4 E7A80044 */   swc1      $ft2, 0x44($sp)
    /* DEF8 8000D2F8 E7A00044 */  swc1       $fv0, 0x44($sp)
  .L8000D2FC:
    /* DEFC 8000D2FC C7AA0044 */  lwc1       $ft3, 0x44($sp)
    /* DF00 8000D300 C7B00040 */  lwc1       $ft4, 0x40($sp)
    /* DF04 8000D304 460A7032 */  c.eq.s     $fa1, $ft3
    /* DF08 8000D308 00000000 */  nop
    /* DF0C 8000D30C 45020006 */  bc1fl      .L8000D328
    /* DF10 8000D310 C4E60000 */   lwc1      $ft1, 0x0($a3)
    /* DF14 8000D314 44819000 */  mtc1       $at, $ft5
    /* DF18 8000D318 00000000 */  nop
    /* DF1C 8000D31C 46128100 */  add.s      $ft0, $ft4, $ft5
    /* DF20 8000D320 E7A40044 */  swc1       $ft0, 0x44($sp)
    /* DF24 8000D324 C4E60000 */  lwc1       $ft1, 0x0($a3)
  .L8000D328:
    /* DF28 8000D328 4406A000 */  mfc1       $a2, $fs0
    /* DF2C 8000D32C 27A40028 */  addiu      $a0, $sp, 0x28
    /* DF30 8000D330 E7A60028 */  swc1       $ft1, 0x28($sp)
    /* DF34 8000D334 C4E80008 */  lwc1       $ft2, 0x8($a3)
    /* DF38 8000D338 27A50038 */  addiu      $a1, $sp, 0x38
    /* DF3C 8000D33C E7A8002C */  swc1       $ft2, 0x2C($sp)
    /* DF40 8000D340 C4EA0010 */  lwc1       $ft3, 0x10($a3)
    /* DF44 8000D344 E7AA0030 */  swc1       $ft3, 0x30($sp)
    /* DF48 8000D348 C4F00018 */  lwc1       $ft4, 0x18($a3)
    /* DF4C 8000D34C 0C0032D4 */  jal        func_8000CB50
    /* DF50 8000D350 E7B00034 */   swc1      $ft4, 0x34($sp)
    /* DF54 8000D354 8FB9004C */  lw         $t9, 0x4C($sp)
    /* DF58 8000D358 00001025 */  or         $v0, $zero, $zero
    /* DF5C 8000D35C E7200000 */  swc1       $fv0, 0x0($t9)
  .L8000D360:
    /* DF60 8000D360 8FBF001C */  lw         $ra, 0x1C($sp)
    /* DF64 8000D364 D7B40010 */  ldc1       $fs0, 0x10($sp)
    /* DF68 8000D368 27BD0048 */  addiu      $sp, $sp, 0x48
    /* DF6C 8000D36C 03E00008 */  jr         $ra
    /* DF70 8000D370 00000000 */   nop
    /* DF74 8000D374 00000000 */  nop
    /* DF78 8000D378 00000000 */  nop
    /* DF7C 8000D37C 00000000 */  nop
