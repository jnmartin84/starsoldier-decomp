glabel func_8003E278
    /* 3EE78 8003E278 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3EE7C 8003E27C AFA40028 */  sw         $a0, 0x28($sp)
    /* 3EE80 8003E280 93AE002B */  lbu        $t6, 0x2B($sp)
    /* 3EE84 8003E284 3C18800A */  lui        $t8, %hi(D_800A0C30)
    /* 3EE88 8003E288 27180C30 */  addiu      $t8, $t8, %lo(D_800A0C30)
    /* 3EE8C 8003E28C 000E7880 */  sll        $t7, $t6, 2
    /* 3EE90 8003E290 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EE94 8003E294 000F7880 */  sll        $t7, $t7, 2
    /* 3EE98 8003E298 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EE9C 8003E29C 000F7880 */  sll        $t7, $t7, 2
    /* 3EEA0 8003E2A0 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EEA4 8003E2A4 000F7880 */  sll        $t7, $t7, 2
    /* 3EEA8 8003E2A8 01F83821 */  addu       $a3, $t7, $t8
    /* 3EEAC 8003E2AC 8CF90720 */  lw         $t9, 0x720($a3)
    /* 3EEB0 8003E2B0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3EEB4 8003E2B4 AFA5002C */  sw         $a1, 0x2C($sp)
    /* 3EEB8 8003E2B8 13200005 */  beqz       $t9, .L8003E2D0
    /* 3EEBC 8003E2BC AFA60030 */   sw        $a2, 0x30($sp)
    /* 3EEC0 8003E2C0 83A4002B */  lb         $a0, 0x2B($sp)
    /* 3EEC4 8003E2C4 0C00EA9C */  jal        func_8003AA70
    /* 3EEC8 8003E2C8 AFA7001C */   sw        $a3, 0x1C($sp)
    /* 3EECC 8003E2CC 8FA7001C */  lw         $a3, 0x1C($sp)
  .L8003E2D0:
    /* 3EED0 8003E2D0 93A8002F */  lbu        $t0, 0x2F($sp)
    /* 3EED4 8003E2D4 3C0A8007 */  lui        $t2, %hi(D_80076640)
    /* 3EED8 8003E2D8 254A6640 */  addiu      $t2, $t2, %lo(D_80076640)
    /* 3EEDC 8003E2DC 00084880 */  sll        $t1, $t0, 2
    /* 3EEE0 8003E2E0 01284821 */  addu       $t1, $t1, $t0
    /* 3EEE4 8003E2E4 00094880 */  sll        $t1, $t1, 2
    /* 3EEE8 8003E2E8 012A1021 */  addu       $v0, $t1, $t2
    /* 3EEEC 8003E2EC 8C440000 */  lw         $a0, 0x0($v0)
    /* 3EEF0 8003E2F0 8C450004 */  lw         $a1, 0x4($v0)
    /* 3EEF4 8003E2F4 0C014E41 */  jal        func_80053904
    /* 3EEF8 8003E2F8 AFA7001C */   sw        $a3, 0x1C($sp)
    /* 3EEFC 8003E2FC 8FA7001C */  lw         $a3, 0x1C($sp)
    /* 3EF00 8003E300 44800000 */  mtc1       $zero, $fv0
    /* 3EF04 8003E304 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 3EF08 8003E308 24E3070C */  addiu      $v1, $a3, 0x70C
    /* 3EF0C 8003E30C AC620014 */  sw         $v0, 0x14($v1)
    /* 3EF10 8003E310 93AB002F */  lbu        $t3, 0x2F($sp)
    /* 3EF14 8003E314 448B2000 */  mtc1       $t3, $ft0
    /* 3EF18 8003E318 05610004 */  bgez       $t3, .L8003E32C
    /* 3EF1C 8003E31C 468021A0 */   cvt.s.w   $ft1, $ft0
    /* 3EF20 8003E320 44814000 */  mtc1       $at, $ft2
    /* 3EF24 8003E324 00000000 */  nop
    /* 3EF28 8003E328 46083180 */  add.s      $ft1, $ft1, $ft2
  .L8003E32C:
    /* 3EF2C 8003E32C E46600A4 */  swc1       $ft1, 0xA4($v1)
    /* 3EF30 8003E330 E460009C */  swc1       $fv0, 0x9C($v1)
    /* 3EF34 8003E334 8FAC0030 */  lw         $t4, 0x30($sp)
    /* 3EF38 8003E338 240F0001 */  addiu      $t7, $zero, 0x1
    /* 3EF3C 8003E33C 8D810000 */  lw         $at, 0x0($t4)
    /* 3EF40 8003E340 AC610068 */  sw         $at, 0x68($v1)
    /* 3EF44 8003E344 8D8E0004 */  lw         $t6, 0x4($t4)
    /* 3EF48 8003E348 AC6E006C */  sw         $t6, 0x6C($v1)
    /* 3EF4C 8003E34C 8D810008 */  lw         $at, 0x8($t4)
    /* 3EF50 8003E350 E460007C */  swc1       $fv0, 0x7C($v1)
    /* 3EF54 8003E354 E4600078 */  swc1       $fv0, 0x78($v1)
    /* 3EF58 8003E358 E4600074 */  swc1       $fv0, 0x74($v1)
    /* 3EF5C 8003E35C A06F00A8 */  sb         $t7, 0xA8($v1)
    /* 3EF60 8003E360 AC610070 */  sw         $at, 0x70($v1)
    /* 3EF64 8003E364 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3EF68 8003E368 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 3EF6C 8003E36C 03E00008 */  jr         $ra
    /* 3EF70 8003E370 00000000 */   nop
