glabel func_8004D210
    /* 4DE10 8004D210 27BDFF80 */  addiu      $sp, $sp, -0x80
    /* 4DE14 8004D214 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 4DE18 8004D218 AFBF0034 */  sw         $ra, 0x34($sp)
    /* 4DE1C 8004D21C AFB40030 */  sw         $s4, 0x30($sp)
    /* 4DE20 8004D220 AFB3002C */  sw         $s3, 0x2C($sp)
    /* 4DE24 8004D224 AFB20028 */  sw         $s2, 0x28($sp)
    /* 4DE28 8004D228 AFB10024 */  sw         $s1, 0x24($sp)
    /* 4DE2C 8004D22C AFB00020 */  sw         $s0, 0x20($sp)
    /* 4DE30 8004D230 4480A000 */  mtc1       $zero, $fs0
    /* 4DE34 8004D234 C4840080 */  lwc1       $ft0, 0x80($a0)
    /* 4DE38 8004D238 00808825 */  or         $s1, $a0, $zero
    /* 4DE3C 8004D23C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4DE40 8004D240 4614203C */  c.lt.s     $ft0, $fs0
    /* 4DE44 8004D244 00000000 */  nop
    /* 4DE48 8004D248 45020008 */  bc1fl      .L8004D26C
    /* 4DE4C 8004D24C 8E2E0084 */   lw        $t6, 0x84($s1)
    /* 4DE50 8004D250 C4860038 */  lwc1       $ft1, 0x38($a0)
    /* 4DE54 8004D254 44814000 */  mtc1       $at, $ft2
    /* 4DE58 8004D258 C4900068 */  lwc1       $ft4, 0x68($a0)
    /* 4DE5C 8004D25C 46083282 */  mul.s      $ft3, $ft1, $ft2
    /* 4DE60 8004D260 460A8481 */  sub.s      $ft5, $ft4, $ft3
    /* 4DE64 8004D264 E4920068 */  swc1       $ft5, 0x68($a0)
    /* 4DE68 8004D268 8E2E0084 */  lw         $t6, 0x84($s1)
  .L8004D26C:
    /* 4DE6C 8004D26C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4DE70 8004D270 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4DE74 8004D274 15E0005F */  bnez       $t7, .L8004D3F4
    /* 4DE78 8004D278 00000000 */   nop
    /* 4DE7C 8004D27C C6240080 */  lwc1       $ft0, 0x80($s1)
    /* 4DE80 8004D280 44813000 */  mtc1       $at, $ft1
    /* 4DE84 8004D284 00000000 */  nop
    /* 4DE88 8004D288 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4DE8C 8004D28C E6280080 */  swc1       $ft2, 0x80($s1)
    /* 4DE90 8004D290 C6300080 */  lwc1       $ft4, 0x80($s1)
    /* 4DE94 8004D294 4614803C */  c.lt.s     $ft4, $fs0
    /* 4DE98 8004D298 00000000 */  nop
    /* 4DE9C 8004D29C 45000055 */  bc1f       .L8004D3F4
    /* 4DEA0 8004D2A0 00000000 */   nop
    /* 4DEA4 8004D2A4 8638008C */  lh         $t8, 0x8C($s1)
    /* 4DEA8 8004D2A8 2719FFFE */  addiu      $t9, $t8, -0x2
    /* 4DEAC 8004D2AC A639008C */  sh         $t9, 0x8C($s1)
    /* 4DEB0 8004D2B0 8628008C */  lh         $t0, 0x8C($s1)
    /* 4DEB4 8004D2B4 0501004F */  bgez       $t0, .L8004D3F4
    /* 4DEB8 8004D2B8 00000000 */   nop
    /* 4DEBC 8004D2BC 0C00035C */  jal        func_80000D70
    /* 4DEC0 8004D2C0 240400BD */   addiu     $a0, $zero, 0xBD
    /* 4DEC4 8004D2C4 8E210044 */  lw         $at, 0x44($s1)
    /* 4DEC8 8004D2C8 27B40044 */  addiu      $s4, $sp, 0x44
    /* 4DECC 8004D2CC 27A40072 */  addiu      $a0, $sp, 0x72
    /* 4DED0 8004D2D0 AE810000 */  sw         $at, 0x0($s4)
    /* 4DED4 8004D2D4 8E2A0048 */  lw         $t2, 0x48($s1)
    /* 4DED8 8004D2D8 26250094 */  addiu      $a1, $s1, 0x94
    /* 4DEDC 8004D2DC 24060003 */  addiu      $a2, $zero, 0x3
    /* 4DEE0 8004D2E0 AE8A0004 */  sw         $t2, 0x4($s4)
    /* 4DEE4 8004D2E4 8E21004C */  lw         $at, 0x4C($s1)
    /* 4DEE8 8004D2E8 AE810008 */  sw         $at, 0x8($s4)
    /* 4DEEC 8004D2EC E7B40058 */  swc1       $fs0, 0x58($sp)
    /* 4DEF0 8004D2F0 E7B40054 */  swc1       $fs0, 0x54($sp)
    /* 4DEF4 8004D2F4 0C016E78 */  jal        memcpy
    /* 4DEF8 8004D2F8 E7B40050 */   swc1      $fs0, 0x50($sp)
    /* 4DEFC 8004D2FC C62A0070 */  lwc1       $ft3, 0x70($s1)
    /* 4DF00 8004D300 2418000B */  addiu      $t8, $zero, 0xB
    /* 4DF04 8004D304 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 4DF08 8004D308 E7AA0060 */  swc1       $ft3, 0x60($sp)
    /* 4DF0C 8004D30C C632006C */  lwc1       $ft5, 0x6C($s1)
    /* 4DF10 8004D310 E7B2005C */  swc1       $ft5, 0x5C($sp)
    /* 4DF14 8004D314 8E2C0084 */  lw         $t4, 0x84($s1)
    /* 4DF18 8004D318 358D0300 */  ori        $t5, $t4, 0x300
    /* 4DF1C 8004D31C AFAD0064 */  sw         $t5, 0x64($sp)
    /* 4DF20 8004D320 862E0088 */  lh         $t6, 0x88($s1)
    /* 4DF24 8004D324 A7AE0068 */  sh         $t6, 0x68($sp)
    /* 4DF28 8004D328 8622008A */  lh         $v0, 0x8A($s1)
    /* 4DF2C 8004D32C 04410003 */  bgez       $v0, .L8004D33C
    /* 4DF30 8004D330 00401825 */   or        $v1, $v0, $zero
    /* 4DF34 8004D334 10000001 */  b          .L8004D33C
    /* 4DF38 8004D338 00021823 */   negu      $v1, $v0
  .L8004D33C:
    /* 4DF3C 8004D33C 00037823 */  negu       $t7, $v1
    /* 4DF40 8004D340 A7AF006A */  sh         $t7, 0x6A($sp)
    /* 4DF44 8004D344 A3B8006E */  sb         $t8, 0x6E($sp)
    /* 4DF48 8004D348 A7B9006C */  sh         $t9, 0x6C($sp)
    /* 4DF4C 8004D34C 8228008F */  lb         $t0, 0x8F($s1)
    /* 4DF50 8004D350 3C014234 */  lui        $at, (0x42340000 >> 16)
    /* 4DF54 8004D354 3C13800B */  lui        $s3, %hi(D_800A9470)
    /* 4DF58 8004D358 A3A8006F */  sb         $t0, 0x6F($sp)
    /* 4DF5C 8004D35C 82290091 */  lb         $t1, 0x91($s1)
    /* 4DF60 8004D360 4481A000 */  mtc1       $at, $fs0
    /* 4DF64 8004D364 26739470 */  addiu      $s3, $s3, %lo(D_800A9470)
    /* 4DF68 8004D368 A3A90070 */  sb         $t1, 0x70($sp)
    /* 4DF6C 8004D36C 822A0092 */  lb         $t2, 0x92($s1)
    /* 4DF70 8004D370 00008025 */  or         $s0, $zero, $zero
    /* 4DF74 8004D374 26320014 */  addiu      $s2, $s1, 0x14
    /* 4DF78 8004D378 A3AA0071 */  sb         $t2, 0x71($sp)
    /* 4DF7C 8004D37C 822B0097 */  lb         $t3, 0x97($s1)
    /* 4DF80 8004D380 A3AB0075 */  sb         $t3, 0x75($sp)
    /* 4DF84 8004D384 822C0098 */  lb         $t4, 0x98($s1)
    /* 4DF88 8004D388 A3AC0076 */  sb         $t4, 0x76($sp)
    /* 4DF8C 8004D38C 822D0099 */  lb         $t5, 0x99($s1)
    /* 4DF90 8004D390 A3AD0077 */  sb         $t5, 0x77($sp)
    /* 4DF94 8004D394 822E009A */  lb         $t6, 0x9A($s1)
    /* 4DF98 8004D398 A3AE0078 */  sb         $t6, 0x78($sp)
  .L8004D39C:
    /* 4DF9C 8004D39C 02602025 */  or         $a0, $s3, $zero
    /* 4DFA0 8004D3A0 02802825 */  or         $a1, $s4, $zero
    /* 4DFA4 8004D3A4 0C016E78 */  jal        memcpy
    /* 4DFA8 8004D3A8 24060038 */   addiu     $a2, $zero, 0x38
    /* 4DFAC 8004D3AC 8E240004 */  lw         $a0, 0x4($s1)
    /* 4DFB0 8004D3B0 02402825 */  or         $a1, $s2, $zero
    /* 4DFB4 8004D3B4 00003025 */  or         $a2, $zero, $zero
    /* 4DFB8 8004D3B8 0C011362 */  jal        func_80044D88
    /* 4DFBC 8004D3BC 00003825 */   or        $a3, $zero, $zero
    /* 4DFC0 8004D3C0 C7A4004C */  lwc1       $ft0, 0x4C($sp)
    /* 4DFC4 8004D3C4 26100001 */  addiu      $s0, $s0, 0x1
    /* 4DFC8 8004D3C8 00107C00 */  sll        $t7, $s0, 16
    /* 4DFCC 8004D3CC 46142180 */  add.s      $ft1, $ft0, $fs0
    /* 4DFD0 8004D3D0 000F8403 */  sra        $s0, $t7, 16
    /* 4DFD4 8004D3D4 2A010008 */  slti       $at, $s0, 0x8
    /* 4DFD8 8004D3D8 1420FFF0 */  bnez       $at, .L8004D39C
    /* 4DFDC 8004D3DC E7A6004C */   swc1      $ft1, 0x4C($sp)
    /* 4DFE0 8004D3E0 02202025 */  or         $a0, $s1, $zero
    /* 4DFE4 8004D3E4 0C011418 */  jal        func_80045060
    /* 4DFE8 8004D3E8 00002825 */   or        $a1, $zero, $zero
    /* 4DFEC 8004D3EC 10000004 */  b          .L8004D400
    /* 4DFF0 8004D3F0 8FBF0034 */   lw        $ra, 0x34($sp)
  .L8004D3F4:
    /* 4DFF4 8004D3F4 0C0121C8 */  jal        func_80048720
    /* 4DFF8 8004D3F8 02202025 */   or        $a0, $s1, $zero
    /* 4DFFC 8004D3FC 8FBF0034 */  lw         $ra, 0x34($sp)
  .L8004D400:
    /* 4E000 8004D400 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 4E004 8004D404 8FB00020 */  lw         $s0, 0x20($sp)
    /* 4E008 8004D408 8FB10024 */  lw         $s1, 0x24($sp)
    /* 4E00C 8004D40C 8FB20028 */  lw         $s2, 0x28($sp)
    /* 4E010 8004D410 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 4E014 8004D414 8FB40030 */  lw         $s4, 0x30($sp)
    /* 4E018 8004D418 03E00008 */  jr         $ra
    /* 4E01C 8004D41C 27BD0080 */   addiu     $sp, $sp, 0x80
