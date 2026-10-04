glabel func_8001F0F8
    /* 1FCF8 8001F0F8 00047080 */  sll        $t6, $a0, 2
    /* 1FCFC 8001F0FC 3C0F800A */  lui        $t7, %hi(D_8009ECE0)
    /* 1FD00 8001F100 01EE7821 */  addu       $t7, $t7, $t6
    /* 1FD04 8001F104 8DEFECE0 */  lw         $t7, %lo(D_8009ECE0)($t7)
    /* 1FD08 8001F108 0004C880 */  sll        $t9, $a0, 2
    /* 1FD0C 8001F10C 0324C823 */  subu       $t9, $t9, $a0
    /* 1FD10 8001F110 000FC080 */  sll        $t8, $t7, 2
    /* 1FD14 8001F114 030FC021 */  addu       $t8, $t8, $t7
    /* 1FD18 8001F118 0018C080 */  sll        $t8, $t8, 2
    /* 1FD1C 8001F11C 030FC023 */  subu       $t8, $t8, $t7
    /* 1FD20 8001F120 0018C080 */  sll        $t8, $t8, 2
    /* 1FD24 8001F124 0019C8C0 */  sll        $t9, $t9, 3
    /* 1FD28 8001F128 0324C821 */  addu       $t9, $t9, $a0
    /* 1FD2C 8001F12C 030FC023 */  subu       $t8, $t8, $t7
    /* 1FD30 8001F130 0018C0C0 */  sll        $t8, $t8, 3
    /* 1FD34 8001F134 0019C8C0 */  sll        $t9, $t9, 3
    /* 1FD38 8001F138 3C09800A */  lui        $t1, %hi(D_8009ED10)
    /* 1FD3C 8001F13C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 1FD40 8001F140 2529ED10 */  addiu      $t1, $t1, %lo(D_8009ED10)
    /* 1FD44 8001F144 03194021 */  addu       $t0, $t8, $t9
    /* 1FD48 8001F148 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1FD4C 8001F14C 01093021 */  addu       $a2, $t0, $t1
    /* 1FD50 8001F150 8CCA0004 */  lw         $t2, 0x4($a2)
    /* 1FD54 8001F154 24010001 */  addiu      $at, $zero, 0x1
    /* 1FD58 8001F158 5541001E */  bnel       $t2, $at, .L8001F1D4
    /* 1FD5C 8001F15C 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1FD60 8001F160 8CCB0000 */  lw         $t3, 0x0($a2)
    /* 1FD64 8001F164 3C08800B */  lui        $t0, %hi(D_800A9C70)
    /* 1FD68 8001F168 3C09800B */  lui        $t1, %hi(D_800A9C74)
    /* 1FD6C 8001F16C 000B6080 */  sll        $t4, $t3, 2
    /* 1FD70 8001F170 00CC6821 */  addu       $t5, $a2, $t4
    /* 1FD74 8001F174 ADA50008 */  sw         $a1, 0x8($t5)
    /* 1FD78 8001F178 8CC20000 */  lw         $v0, 0x0($a2)
    /* 1FD7C 8001F17C 1040000A */  beqz       $v0, .L8001F1A8
    /* 1FD80 8001F180 0002C8C0 */   sll       $t9, $v0, 3
    /* 1FD84 8001F184 0C0173E0 */  jal        osGetTime
    /* 1FD88 8001F188 AFA6001C */   sw        $a2, 0x1C($sp)
    /* 1FD8C 8001F18C 8FA6001C */  lw         $a2, 0x1C($sp)
    /* 1FD90 8001F190 8CCE0000 */  lw         $t6, 0x0($a2)
    /* 1FD94 8001F194 000E78C0 */  sll        $t7, $t6, 3
    /* 1FD98 8001F198 00CFC021 */  addu       $t8, $a2, $t7
    /* 1FD9C 8001F19C AF020048 */  sw         $v0, 0x48($t8)
    /* 1FDA0 8001F1A0 10000006 */  b          .L8001F1BC
    /* 1FDA4 8001F1A4 AF03004C */   sw        $v1, 0x4C($t8)
  .L8001F1A8:
    /* 1FDA8 8001F1A8 8D089C70 */  lw         $t0, %lo(D_800A9C70)($t0)
    /* 1FDAC 8001F1AC 8D299C74 */  lw         $t1, %lo(D_800A9C74)($t1)
    /* 1FDB0 8001F1B0 00D95021 */  addu       $t2, $a2, $t9
    /* 1FDB4 8001F1B4 AD480048 */  sw         $t0, 0x48($t2)
    /* 1FDB8 8001F1B8 AD49004C */  sw         $t1, 0x4C($t2)
  .L8001F1BC:
    /* 1FDBC 8001F1BC 8CC20000 */  lw         $v0, 0x0($a2)
    /* 1FDC0 8001F1C0 2C41000F */  sltiu      $at, $v0, 0xF
    /* 1FDC4 8001F1C4 10200002 */  beqz       $at, .L8001F1D0
    /* 1FDC8 8001F1C8 244B0001 */   addiu     $t3, $v0, 0x1
    /* 1FDCC 8001F1CC ACCB0000 */  sw         $t3, 0x0($a2)
  .L8001F1D0:
    /* 1FDD0 8001F1D0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001F1D4:
    /* 1FDD4 8001F1D4 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 1FDD8 8001F1D8 03E00008 */  jr         $ra
    /* 1FDDC 8001F1DC 00000000 */   nop
