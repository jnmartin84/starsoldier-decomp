glabel func_8004F04C
    /* 4FC4C 8004F04C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4FC50 8004F050 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4FC54 8004F054 0C015388 */  jal        func_80054E20
    /* 4FC58 8004F058 AFB00018 */   sw        $s0, 0x18($sp)
    /* 4FC5C 8004F05C 0C014CB1 */  jal        func_800532C4
    /* 4FC60 8004F060 00002025 */   or        $a0, $zero, $zero
    /* 4FC64 8004F064 3C0F800A */  lui        $t7, %hi(D_8009F7EA)
    /* 4FC68 8004F068 85EFF7EA */  lh         $t7, %lo(D_8009F7EA)($t7)
    /* 4FC6C 8004F06C 240E0011 */  addiu      $t6, $zero, 0x11
    /* 4FC70 8004F070 3C01800B */  lui        $at, %hi(D_800AB920)
    /* 4FC74 8004F074 000FC023 */  negu       $t8, $t7
    /* 4FC78 8004F078 44982000 */  mtc1       $t8, $ft0
    /* 4FC7C 8004F07C A42EB920 */  sh         $t6, %lo(D_800AB920)($at)
    /* 4FC80 8004F080 3C018008 */  lui        $at, %hi(D_80085C8C)
    /* 4FC84 8004F084 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4FC88 8004F088 C4285C8C */  lwc1       $ft2, %lo(D_80085C8C)($at)
    /* 4FC8C 8004F08C 3C10800B */  lui        $s0, %hi(D_800ABC28)
    /* 4FC90 8004F090 2610BC28 */  addiu      $s0, $s0, %lo(D_800ABC28)
    /* 4FC94 8004F094 3C048008 */  lui        $a0, %hi(D_8007E900)
    /* 4FC98 8004F098 2482E900 */  addiu      $v0, $a0, %lo(D_8007E900)
    /* 4FC9C 8004F09C 46083282 */  mul.s      $ft3, $ft1, $ft2
    /* 4FCA0 8004F0A0 A2000018 */  sb         $zero, 0x18($s0)
    /* 4FCA4 8004F0A4 A2000019 */  sb         $zero, 0x19($s0)
    /* 4FCA8 8004F0A8 A200001A */  sb         $zero, 0x1A($s0)
    /* 4FCAC 8004F0AC 2405FFFF */  addiu      $a1, $zero, -0x1
    /* 4FCB0 8004F0B0 3C088008 */  lui        $t0, %hi(D_8007E900)
    /* 4FCB4 8004F0B4 00001825 */  or         $v1, $zero, $zero
    /* 4FCB8 8004F0B8 E60A000C */  swc1       $ft3, 0xC($s0)
    /* 4FCBC 8004F0BC 8C590004 */  lw         $t9, 0x4($v0)
    /* 4FCC0 8004F0C0 2508E900 */  addiu      $t0, $t0, %lo(D_8007E900)
    /* 4FCC4 8004F0C4 10B90008 */  beq        $a1, $t9, .L8004F0E8
    /* 4FCC8 8004F0C8 00000000 */   nop
    /* 4FCCC 8004F0CC 8D040004 */  lw         $a0, 0x4($t0)
    /* 4FCD0 8004F0D0 AC430000 */  sw         $v1, 0x0($v0)
  .L8004F0D4:
    /* 4FCD4 8004F0D4 00641821 */  addu       $v1, $v1, $a0
    /* 4FCD8 8004F0D8 8C44002C */  lw         $a0, 0x2C($v0)
    /* 4FCDC 8004F0DC 24420028 */  addiu      $v0, $v0, 0x28
    /* 4FCE0 8004F0E0 54A4FFFC */  bnel       $a1, $a0, .L8004F0D4
    /* 4FCE4 8004F0E4 AC430000 */   sw        $v1, 0x0($v0)
  .L8004F0E8:
    /* 4FCE8 8004F0E8 3C040071 */  lui        $a0, %hi(D_7159B0)
    /* 4FCEC 8004F0EC 3C050072 */  lui        $a1, %hi(D_71A790)
    /* 4FCF0 8004F0F0 24A5A790 */  addiu      $a1, $a1, %lo(D_71A790)
    /* 4FCF4 8004F0F4 0C014E41 */  jal        func_80053904
    /* 4FCF8 8004F0F8 248459B0 */   addiu     $a0, $a0, %lo(D_7159B0)
    /* 4FCFC 8004F0FC 3C040071 */  lui        $a0, %hi(D_714610)
    /* 4FD00 8004F100 3C050071 */  lui        $a1, %hi(D_7159B0)
    /* 4FD04 8004F104 AE020000 */  sw         $v0, 0x0($s0)
    /* 4FD08 8004F108 24A559B0 */  addiu      $a1, $a1, %lo(D_7159B0)
    /* 4FD0C 8004F10C 0C014E41 */  jal        func_80053904
    /* 4FD10 8004F110 24844610 */   addiu     $a0, $a0, %lo(D_714610)
    /* 4FD14 8004F114 3C040079 */  lui        $a0, %hi(D_797BC0)
    /* 4FD18 8004F118 3C05007B */  lui        $a1, %hi(D_7B5A30)
    /* 4FD1C 8004F11C AE020004 */  sw         $v0, 0x4($s0)
    /* 4FD20 8004F120 24A55A30 */  addiu      $a1, $a1, %lo(D_7B5A30)
    /* 4FD24 8004F124 0C014E41 */  jal        func_80053904
    /* 4FD28 8004F128 24847BC0 */   addiu     $a0, $a0, %lo(D_797BC0)
    /* 4FD2C 8004F12C 0C00778B */  jal        func_8001DE2C
    /* 4FD30 8004F130 AE020008 */   sw        $v0, 0x8($s0)
    /* 4FD34 8004F134 0C000C10 */  jal        func_80003040
    /* 4FD38 8004F138 2404000E */   addiu     $a0, $zero, 0xE
    /* 4FD3C 8004F13C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4FD40 8004F140 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4FD44 8004F144 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4FD48 8004F148 03E00008 */  jr         $ra
    /* 4FD4C 8004F14C 00000000 */   nop
