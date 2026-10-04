glabel func_8000F248
    /* FE48 8000F248 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* FE4C 8000F24C 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* FE50 8000F250 90430010 */  lbu        $v1, 0x10($v0)
    /* FE54 8000F254 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* FE58 8000F258 AFBF001C */  sw         $ra, 0x1C($sp)
    /* FE5C 8000F25C 2C610008 */  sltiu      $at, $v1, 0x8
    /* FE60 8000F260 102000A3 */  beqz       $at, .L8000F4F0
    /* FE64 8000F264 00037080 */   sll       $t6, $v1, 2
    /* FE68 8000F268 3C018008 */  lui        $at, %hi(jtbl_800826D4)
    /* FE6C 8000F26C 002E0821 */  addu       $at, $at, $t6
    /* FE70 8000F270 8C2E26D4 */  lw         $t6, %lo(jtbl_800826D4)($at)
    /* FE74 8000F274 01C00008 */  jr         $t6
    /* FE78 8000F278 00000000 */   nop
  jlabel L8000F27C
    /* FE7C 8000F27C 3C0F8007 */  lui        $t7, %hi(D_800769D6)
    /* FE80 8000F280 91EF69D6 */  lbu        $t7, %lo(D_800769D6)($t7)
    /* FE84 8000F284 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* FE88 8000F288 11E00099 */  beqz       $t7, .L8000F4F0
    /* FE8C 8000F28C 00000000 */   nop
    /* FE90 8000F290 C4440008 */  lwc1       $ft0, 0x8($v0)
    /* FE94 8000F294 44813000 */  mtc1       $at, $ft1
    /* FE98 8000F298 44800000 */  mtc1       $zero, $fv0
    /* FE9C 8000F29C 24780001 */  addiu      $t8, $v1, 0x1
    /* FEA0 8000F2A0 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* FEA4 8000F2A4 24040006 */  addiu      $a0, $zero, 0x6
    /* FEA8 8000F2A8 24050008 */  addiu      $a1, $zero, 0x8
    /* FEAC 8000F2AC 00003025 */  or         $a2, $zero, $zero
    /* FEB0 8000F2B0 E4480008 */  swc1       $ft2, 0x8($v0)
    /* FEB4 8000F2B4 C44A0008 */  lwc1       $ft3, 0x8($v0)
    /* FEB8 8000F2B8 00003825 */  or         $a3, $zero, $zero
    /* FEBC 8000F2BC 4600503C */  c.lt.s     $ft3, $fv0
    /* FEC0 8000F2C0 00000000 */  nop
    /* FEC4 8000F2C4 4500008A */  bc1f       .L8000F4F0
    /* FEC8 8000F2C8 00000000 */   nop
    /* FECC 8000F2CC A0580010 */  sb         $t8, 0x10($v0)
    /* FED0 8000F2D0 0C007E70 */  jal        func_8001F9C0
    /* FED4 8000F2D4 AFA00010 */   sw        $zero, 0x10($sp)
    /* FED8 8000F2D8 10000085 */  b          .L8000F4F0
    /* FEDC 8000F2DC 00000000 */   nop
  jlabel L8000F2E0
    /* FEE0 8000F2E0 3C19800A */  lui        $t9, %hi(D_8009F7F4)
    /* FEE4 8000F2E4 8339F7F4 */  lb         $t9, %lo(D_8009F7F4)($t9)
    /* FEE8 8000F2E8 24690001 */  addiu      $t1, $v1, 0x1
    /* FEEC 8000F2EC 3C014396 */  lui        $at, (0x43960000 >> 16)
    /* FEF0 8000F2F0 3328000B */  andi       $t0, $t9, 0xB
    /* FEF4 8000F2F4 1500007E */  bnez       $t0, .L8000F4F0
    /* FEF8 8000F2F8 24040001 */   addiu     $a0, $zero, 0x1
    /* FEFC 8000F2FC 44818000 */  mtc1       $at, $ft4
    /* FF00 8000F300 A0490010 */  sb         $t1, 0x10($v0)
    /* FF04 8000F304 24050008 */  addiu      $a1, $zero, 0x8
    /* FF08 8000F308 00003025 */  or         $a2, $zero, $zero
    /* FF0C 8000F30C 00003825 */  or         $a3, $zero, $zero
    /* FF10 8000F310 AFA00010 */  sw         $zero, 0x10($sp)
    /* FF14 8000F314 0C007E70 */  jal        func_8001F9C0
    /* FF18 8000F318 E4500008 */   swc1      $ft4, 0x8($v0)
    /* FF1C 8000F31C 10000074 */  b          .L8000F4F0
    /* FF20 8000F320 00000000 */   nop
  jlabel L8000F324
    /* FF24 8000F324 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* FF28 8000F328 44812000 */  mtc1       $at, $ft0
    /* FF2C 8000F32C C4520008 */  lwc1       $ft5, 0x8($v0)
    /* FF30 8000F330 44800000 */  mtc1       $zero, $fv0
    /* FF34 8000F334 246A0001 */  addiu      $t2, $v1, 0x1
    /* FF38 8000F338 46049181 */  sub.s      $ft1, $ft5, $ft0
    /* FF3C 8000F33C E4460008 */  swc1       $ft1, 0x8($v0)
    /* FF40 8000F340 C4480008 */  lwc1       $ft2, 0x8($v0)
    /* FF44 8000F344 4600403C */  c.lt.s     $ft2, $fv0
    /* FF48 8000F348 00000000 */  nop
    /* FF4C 8000F34C 45000068 */  bc1f       .L8000F4F0
    /* FF50 8000F350 00000000 */   nop
    /* FF54 8000F354 10000066 */  b          .L8000F4F0
    /* FF58 8000F358 A04A0010 */   sb        $t2, 0x10($v0)
  jlabel L8000F35C
    /* FF5C 8000F35C 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* FF60 8000F360 44818000 */  mtc1       $at, $ft4
    /* FF64 8000F364 C44A000C */  lwc1       $ft3, 0xC($v0)
    /* FF68 8000F368 44800000 */  mtc1       $zero, $fv0
    /* FF6C 8000F36C 246B0001 */  addiu      $t3, $v1, 0x1
    /* FF70 8000F370 46105481 */  sub.s      $ft5, $ft3, $ft4
    /* FF74 8000F374 3C014396 */  lui        $at, (0x43960000 >> 16)
    /* FF78 8000F378 E452000C */  swc1       $ft5, 0xC($v0)
    /* FF7C 8000F37C C444000C */  lwc1       $ft0, 0xC($v0)
    /* FF80 8000F380 4600203C */  c.lt.s     $ft0, $fv0
    /* FF84 8000F384 00000000 */  nop
    /* FF88 8000F388 45000059 */  bc1f       .L8000F4F0
    /* FF8C 8000F38C 00000000 */   nop
    /* FF90 8000F390 44813000 */  mtc1       $at, $ft1
    /* FF94 8000F394 A04B0010 */  sb         $t3, 0x10($v0)
    /* FF98 8000F398 E440000C */  swc1       $fv0, 0xC($v0)
    /* FF9C 8000F39C 10000054 */  b          .L8000F4F0
    /* FFA0 8000F3A0 E4460008 */   swc1      $ft1, 0x8($v0)
  jlabel L8000F3A4
    /* FFA4 8000F3A4 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* FFA8 8000F3A8 44810000 */  mtc1       $at, $fv0
    /* FFAC 8000F3AC 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* FFB0 8000F3B0 44815000 */  mtc1       $at, $ft3
    /* FFB4 8000F3B4 C448000C */  lwc1       $ft2, 0xC($v0)
    /* FFB8 8000F3B8 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* FFBC 8000F3BC 44813000 */  mtc1       $at, $ft1
    /* FFC0 8000F3C0 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* FFC4 8000F3C4 246C0001 */  addiu      $t4, $v1, 0x1
    /* FFC8 8000F3C8 24040006 */  addiu      $a0, $zero, 0x6
    /* FFCC 8000F3CC 24050008 */  addiu      $a1, $zero, 0x8
    /* FFD0 8000F3D0 E450000C */  swc1       $ft4, 0xC($v0)
    /* FFD4 8000F3D4 C452000C */  lwc1       $ft5, 0xC($v0)
    /* FFD8 8000F3D8 00003025 */  or         $a2, $zero, $zero
    /* FFDC 8000F3DC 00003825 */  or         $a3, $zero, $zero
    /* FFE0 8000F3E0 4612003C */  c.lt.s     $fv0, $ft5
    /* FFE4 8000F3E4 00000000 */  nop
    /* FFE8 8000F3E8 45020003 */  bc1fl      .L8000F3F8
    /* FFEC 8000F3EC C4440008 */   lwc1      $ft0, 0x8($v0)
    /* FFF0 8000F3F0 E440000C */  swc1       $fv0, 0xC($v0)
    /* FFF4 8000F3F4 C4440008 */  lwc1       $ft0, 0x8($v0)
  .L8000F3F8:
    /* FFF8 8000F3F8 44800000 */  mtc1       $zero, $fv0
    /* FFFC 8000F3FC 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 10000 8000F400 E4480008 */  swc1       $ft2, 0x8($v0)
    /* 10004 8000F404 C44A0008 */  lwc1       $ft3, 0x8($v0)
    /* 10008 8000F408 4600503C */  c.lt.s     $ft3, $fv0
    /* 1000C 8000F40C 00000000 */  nop
    /* 10010 8000F410 45000037 */  bc1f       .L8000F4F0
    /* 10014 8000F414 00000000 */   nop
    /* 10018 8000F418 A04C0010 */  sb         $t4, 0x10($v0)
    /* 1001C 8000F41C 0C007E70 */  jal        func_8001F9C0
    /* 10020 8000F420 AFA00010 */   sw        $zero, 0x10($sp)
    /* 10024 8000F424 10000032 */  b          .L8000F4F0
    /* 10028 8000F428 00000000 */   nop
  jlabel L8000F42C
    /* 1002C 8000F42C 3C0D800A */  lui        $t5, %hi(D_8009F7F4)
    /* 10030 8000F430 81ADF7F4 */  lb         $t5, %lo(D_8009F7F4)($t5)
    /* 10034 8000F434 246F0001 */  addiu      $t7, $v1, 0x1
    /* 10038 8000F438 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* 1003C 8000F43C 31AE000B */  andi       $t6, $t5, 0xB
    /* 10040 8000F440 15C0002B */  bnez       $t6, .L8000F4F0
    /* 10044 8000F444 24040001 */   addiu     $a0, $zero, 0x1
    /* 10048 8000F448 44818000 */  mtc1       $at, $ft4
    /* 1004C 8000F44C A04F0010 */  sb         $t7, 0x10($v0)
    /* 10050 8000F450 24050008 */  addiu      $a1, $zero, 0x8
    /* 10054 8000F454 00003025 */  or         $a2, $zero, $zero
    /* 10058 8000F458 00003825 */  or         $a3, $zero, $zero
    /* 1005C 8000F45C AFA00010 */  sw         $zero, 0x10($sp)
    /* 10060 8000F460 0C007E70 */  jal        func_8001F9C0
    /* 10064 8000F464 E4500008 */   swc1      $ft4, 0x8($v0)
    /* 10068 8000F468 10000021 */  b          .L8000F4F0
    /* 1006C 8000F46C 00000000 */   nop
  jlabel L8000F470
    /* 10070 8000F470 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 10074 8000F474 44812000 */  mtc1       $at, $ft0
    /* 10078 8000F478 C4520008 */  lwc1       $ft5, 0x8($v0)
    /* 1007C 8000F47C 44800000 */  mtc1       $zero, $fv0
    /* 10080 8000F480 24780001 */  addiu      $t8, $v1, 0x1
    /* 10084 8000F484 46049181 */  sub.s      $ft1, $ft5, $ft0
    /* 10088 8000F488 24040002 */  addiu      $a0, $zero, 0x2
    /* 1008C 8000F48C 24050008 */  addiu      $a1, $zero, 0x8
    /* 10090 8000F490 00003025 */  or         $a2, $zero, $zero
    /* 10094 8000F494 E4460008 */  swc1       $ft1, 0x8($v0)
    /* 10098 8000F498 C4480008 */  lwc1       $ft2, 0x8($v0)
    /* 1009C 8000F49C 00003825 */  or         $a3, $zero, $zero
    /* 100A0 8000F4A0 4600403C */  c.lt.s     $ft2, $fv0
    /* 100A4 8000F4A4 00000000 */  nop
    /* 100A8 8000F4A8 45000011 */  bc1f       .L8000F4F0
    /* 100AC 8000F4AC 00000000 */   nop
    /* 100B0 8000F4B0 A0580010 */  sb         $t8, 0x10($v0)
    /* 100B4 8000F4B4 0C007E70 */  jal        func_8001F9C0
    /* 100B8 8000F4B8 AFA00010 */   sw        $zero, 0x10($sp)
    /* 100BC 8000F4BC 1000000C */  b          .L8000F4F0
    /* 100C0 8000F4C0 00000000 */   nop
  jlabel L8000F4C4
    /* 100C4 8000F4C4 3C19800A */  lui        $t9, %hi(D_8009F7F4)
    /* 100C8 8000F4C8 8339F7F4 */  lb         $t9, %lo(D_8009F7F4)($t9)
    /* 100CC 8000F4CC 3328000B */  andi       $t0, $t9, 0xB
    /* 100D0 8000F4D0 15000007 */  bnez       $t0, .L8000F4F0
    /* 100D4 8000F4D4 00000000 */   nop
    /* 100D8 8000F4D8 0C015388 */  jal        func_80054E20
    /* 100DC 8000F4DC 00000000 */   nop
    /* 100E0 8000F4E0 0C003C56 */  jal        func_8000F158
    /* 100E4 8000F4E4 00000000 */   nop
    /* 100E8 8000F4E8 10000004 */  b          .L8000F4FC
    /* 100EC 8000F4EC 2402001F */   addiu     $v0, $zero, 0x1F
  .L8000F4F0:
    /* 100F0 8000F4F0 0C003C62 */  jal        func_8000F188
    /* 100F4 8000F4F4 00000000 */   nop
    /* 100F8 8000F4F8 2402000E */  addiu      $v0, $zero, 0xE
  .L8000F4FC:
    /* 100FC 8000F4FC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 10100 8000F500 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 10104 8000F504 03E00008 */  jr         $ra
    /* 10108 8000F508 00000000 */   nop
    /* 1010C 8000F50C 00000000 */  nop
