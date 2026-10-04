glabel func_8004D464
    /* 4E064 8004D464 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4E068 8004D468 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4E06C 8004D46C AFB00018 */  sw         $s0, 0x18($sp)
    /* 4E070 8004D470 0C0121C8 */  jal        func_80048720
    /* 4E074 8004D474 00808025 */   or        $s0, $a0, $zero
    /* 4E078 8004D478 8E0E0084 */  lw         $t6, 0x84($s0)
    /* 4E07C 8004D47C 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4E080 8004D480 55E00077 */  bnel       $t7, $zero, .L8004D660
    /* 4E084 8004D484 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 4E088 8004D488 8618008C */  lh         $t8, 0x8C($s0)
    /* 4E08C 8004D48C 2719FFFE */  addiu      $t9, $t8, -0x2
    /* 4E090 8004D490 A619008C */  sh         $t9, 0x8C($s0)
    /* 4E094 8004D494 8608008C */  lh         $t0, 0x8C($s0)
    /* 4E098 8004D498 05030071 */  bgezl      $t0, .L8004D660
    /* 4E09C 8004D49C 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 4E0A0 8004D4A0 0C00035C */  jal        func_80000D70
    /* 4E0A4 8004D4A4 240401EE */   addiu     $a0, $zero, 0x1EE
    /* 4E0A8 8004D4A8 8E010044 */  lw         $at, 0x44($s0)
    /* 4E0AC 8004D4AC 27A9002C */  addiu      $t1, $sp, 0x2C
    /* 4E0B0 8004D4B0 44800000 */  mtc1       $zero, $fv0
    /* 4E0B4 8004D4B4 AD210000 */  sw         $at, 0x0($t1)
    /* 4E0B8 8004D4B8 8E0B0048 */  lw         $t3, 0x48($s0)
    /* 4E0BC 8004D4BC 27A4005A */  addiu      $a0, $sp, 0x5A
    /* 4E0C0 8004D4C0 26050094 */  addiu      $a1, $s0, 0x94
    /* 4E0C4 8004D4C4 AD2B0004 */  sw         $t3, 0x4($t1)
    /* 4E0C8 8004D4C8 8E01004C */  lw         $at, 0x4C($s0)
    /* 4E0CC 8004D4CC 24060003 */  addiu      $a2, $zero, 0x3
    /* 4E0D0 8004D4D0 AD210008 */  sw         $at, 0x8($t1)
    /* 4E0D4 8004D4D4 E7A00040 */  swc1       $fv0, 0x40($sp)
    /* 4E0D8 8004D4D8 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 4E0DC 8004D4DC 0C016E78 */  jal        memcpy
    /* 4E0E0 8004D4E0 E7A00038 */   swc1      $fv0, 0x38($sp)
    /* 4E0E4 8004D4E4 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4E0E8 8004D4E8 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4E0EC 8004D4EC 27A5002C */  addiu      $a1, $sp, 0x2C
    /* 4E0F0 8004D4F0 E7A40048 */  swc1       $ft0, 0x48($sp)
    /* 4E0F4 8004D4F4 C606006C */  lwc1       $ft1, 0x6C($s0)
    /* 4E0F8 8004D4F8 24060038 */  addiu      $a2, $zero, 0x38
    /* 4E0FC 8004D4FC E7A60044 */  swc1       $ft1, 0x44($sp)
    /* 4E100 8004D500 860C0088 */  lh         $t4, 0x88($s0)
    /* 4E104 8004D504 A7AC0050 */  sh         $t4, 0x50($sp)
    /* 4E108 8004D508 8603008A */  lh         $v1, 0x8A($s0)
    /* 4E10C 8004D50C 04610003 */  bgez       $v1, .L8004D51C
    /* 4E110 8004D510 00602025 */   or        $a0, $v1, $zero
    /* 4E114 8004D514 10000001 */  b          .L8004D51C
    /* 4E118 8004D518 00032023 */   negu      $a0, $v1
  .L8004D51C:
    /* 4E11C 8004D51C 00046823 */  negu       $t5, $a0
    /* 4E120 8004D520 A7AD0052 */  sh         $t5, 0x52($sp)
    /* 4E124 8004D524 A7AE0054 */  sh         $t6, 0x54($sp)
    /* 4E128 8004D528 820F008F */  lb         $t7, 0x8F($s0)
    /* 4E12C 8004D52C 3C01F000 */  lui        $at, (0xF0000000 >> 16)
    /* 4E130 8004D530 3C04800B */  lui        $a0, %hi(D_800A9470)
    /* 4E134 8004D534 A3AF0057 */  sb         $t7, 0x57($sp)
    /* 4E138 8004D538 82180091 */  lb         $t8, 0x91($s0)
    /* 4E13C 8004D53C A3B80058 */  sb         $t8, 0x58($sp)
    /* 4E140 8004D540 82190092 */  lb         $t9, 0x92($s0)
    /* 4E144 8004D544 A3B90059 */  sb         $t9, 0x59($sp)
    /* 4E148 8004D548 82080097 */  lb         $t0, 0x97($s0)
    /* 4E14C 8004D54C 24190007 */  addiu      $t9, $zero, 0x7
    /* 4E150 8004D550 A3A8005D */  sb         $t0, 0x5D($sp)
    /* 4E154 8004D554 820A0098 */  lb         $t2, 0x98($s0)
    /* 4E158 8004D558 A3AA005E */  sb         $t2, 0x5E($sp)
    /* 4E15C 8004D55C 82090099 */  lb         $t1, 0x99($s0)
    /* 4E160 8004D560 A3A9005F */  sb         $t1, 0x5F($sp)
    /* 4E164 8004D564 820B009A */  lb         $t3, 0x9A($s0)
    /* 4E168 8004D568 2409000B */  addiu      $t1, $zero, 0xB
    /* 4E16C 8004D56C A3AB0060 */  sb         $t3, 0x60($sp)
    /* 4E170 8004D570 8E020084 */  lw         $v0, 0x84($s0)
    /* 4E174 8004D574 00411824 */  and        $v1, $v0, $at
    /* 4E178 8004D578 00036040 */  sll        $t4, $v1, 1
    /* 4E17C 8004D57C 1180000A */  beqz       $t4, .L8004D5A8
    /* 4E180 8004D580 344A0300 */   ori       $t2, $v0, 0x300
    /* 4E184 8004D584 3C010FFF */  lui        $at, (0xFFFFFFF >> 16)
    /* 4E188 8004D588 3421FFFF */  ori        $at, $at, (0xFFFFFFF & 0xFFFF)
    /* 4E18C 8004D58C 344E0200 */  ori        $t6, $v0, 0x200
    /* 4E190 8004D590 01C17824 */  and        $t7, $t6, $at
    /* 4E194 8004D594 358D0100 */  ori        $t5, $t4, 0x100
    /* 4E198 8004D598 01AFC025 */  or         $t8, $t5, $t7
    /* 4E19C 8004D59C AFB8004C */  sw         $t8, 0x4C($sp)
    /* 4E1A0 8004D5A0 10000003 */  b          .L8004D5B0
    /* 4E1A4 8004D5A4 A3B90056 */   sb        $t9, 0x56($sp)
  .L8004D5A8:
    /* 4E1A8 8004D5A8 AFAA004C */  sw         $t2, 0x4C($sp)
    /* 4E1AC 8004D5AC A3A90056 */  sb         $t1, 0x56($sp)
  .L8004D5B0:
    /* 4E1B0 8004D5B0 0C016E78 */  jal        memcpy
    /* 4E1B4 8004D5B4 24849470 */   addiu     $a0, $a0, %lo(D_800A9470)
    /* 4E1B8 8004D5B8 3C03800B */  lui        $v1, %hi(D_800A9470)
    /* 4E1BC 8004D5BC 24639470 */  addiu      $v1, $v1, %lo(D_800A9470)
    /* 4E1C0 8004D5C0 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* 4E1C4 8004D5C4 44815000 */  mtc1       $at, $ft3
    /* 4E1C8 8004D5C8 C4680008 */  lwc1       $ft2, 0x8($v1)
    /* 4E1CC 8004D5CC 26050014 */  addiu      $a1, $s0, 0x14
    /* 4E1D0 8004D5D0 00003025 */  or         $a2, $zero, $zero
    /* 4E1D4 8004D5D4 460A4401 */  sub.s      $ft4, $ft2, $ft3
    /* 4E1D8 8004D5D8 00003825 */  or         $a3, $zero, $zero
    /* 4E1DC 8004D5DC E4700008 */  swc1       $ft4, 0x8($v1)
    /* 4E1E0 8004D5E0 8E040004 */  lw         $a0, 0x4($s0)
    /* 4E1E4 8004D5E4 0C011362 */  jal        func_80044D88
    /* 4E1E8 8004D5E8 AFA50020 */   sw        $a1, 0x20($sp)
    /* 4E1EC 8004D5EC 10400003 */  beqz       $v0, .L8004D5FC
    /* 4E1F0 8004D5F0 00402825 */   or        $a1, $v0, $zero
    /* 4E1F4 8004D5F4 0C0114AE */  jal        func_800452B8
    /* 4E1F8 8004D5F8 02002025 */   or        $a0, $s0, $zero
  .L8004D5FC:
    /* 4E1FC 8004D5FC 3C04800B */  lui        $a0, %hi(D_800A9470)
    /* 4E200 8004D600 24849470 */  addiu      $a0, $a0, %lo(D_800A9470)
    /* 4E204 8004D604 27A5002C */  addiu      $a1, $sp, 0x2C
    /* 4E208 8004D608 0C016E78 */  jal        memcpy
    /* 4E20C 8004D60C 24060038 */   addiu     $a2, $zero, 0x38
    /* 4E210 8004D610 3C01800B */  lui        $at, %hi(D_800A9478)
    /* 4E214 8004D614 C4329478 */  lwc1       $ft5, %lo(D_800A9478)($at)
    /* 4E218 8004D618 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* 4E21C 8004D61C 44812000 */  mtc1       $at, $ft0
    /* 4E220 8004D620 3C01800B */  lui        $at, %hi(D_800A9478)
    /* 4E224 8004D624 8FA50020 */  lw         $a1, 0x20($sp)
    /* 4E228 8004D628 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4E22C 8004D62C 00003025 */  or         $a2, $zero, $zero
    /* 4E230 8004D630 00003825 */  or         $a3, $zero, $zero
    /* 4E234 8004D634 E4269478 */  swc1       $ft1, %lo(D_800A9478)($at)
    /* 4E238 8004D638 0C011362 */  jal        func_80044D88
    /* 4E23C 8004D63C 8E040004 */   lw        $a0, 0x4($s0)
    /* 4E240 8004D640 10400003 */  beqz       $v0, .L8004D650
    /* 4E244 8004D644 00402825 */   or        $a1, $v0, $zero
    /* 4E248 8004D648 0C0114AE */  jal        func_800452B8
    /* 4E24C 8004D64C 02002025 */   or        $a0, $s0, $zero
  .L8004D650:
    /* 4E250 8004D650 02002025 */  or         $a0, $s0, $zero
    /* 4E254 8004D654 0C011418 */  jal        func_80045060
    /* 4E258 8004D658 00002825 */   or        $a1, $zero, $zero
    /* 4E25C 8004D65C 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8004D660:
    /* 4E260 8004D660 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4E264 8004D664 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4E268 8004D668 03E00008 */  jr         $ra
    /* 4E26C 8004D66C 00000000 */   nop
