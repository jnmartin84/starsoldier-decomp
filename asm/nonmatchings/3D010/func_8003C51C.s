glabel func_8003C51C
    /* 3D11C 8003C51C 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3D120 8003C520 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3D124 8003C524 944E0080 */  lhu        $t6, 0x80($v0)
    /* 3D128 8003C528 8C580720 */  lw         $t8, 0x720($v0)
    /* 3D12C 8003C52C 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3D130 8003C530 31CFFFF3 */  andi       $t7, $t6, 0xFFF3
    /* 3D134 8003C534 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3D138 8003C538 AFB20020 */  sw         $s2, 0x20($sp)
    /* 3D13C 8003C53C AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3D140 8003C540 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3D144 8003C544 13000003 */  beqz       $t8, .L8003C554
    /* 3D148 8003C548 A44F0080 */   sh        $t7, 0x80($v0)
    /* 3D14C 8003C54C 0C00EA9C */  jal        func_8003AA70
    /* 3D150 8003C550 00002025 */   or        $a0, $zero, $zero
  .L8003C554:
    /* 3D154 8003C554 3C040097 */  lui        $a0, %hi(D_971BB0)
    /* 3D158 8003C558 3C050097 */  lui        $a1, %hi(D_972970)
    /* 3D15C 8003C55C 24A52970 */  addiu      $a1, $a1, %lo(D_972970)
    /* 3D160 8003C560 0C014D7F */  jal        func_800535FC
    /* 3D164 8003C564 24841BB0 */   addiu     $a0, $a0, %lo(D_971BB0)
    /* 3D168 8003C568 3C01800A */  lui        $at, %hi(D_800A1350)
    /* 3D16C 8003C56C AC221350 */  sw         $v0, %lo(D_800A1350)($at)
    /* 3D170 8003C570 0C00FB2D */  jal        func_8003ECB4
    /* 3D174 8003C574 240413B0 */   addiu     $a0, $zero, 0x13B0
    /* 3D178 8003C578 3C01800A */  lui        $at, %hi(D_800A1358)
    /* 3D17C 8003C57C AC221358 */  sw         $v0, %lo(D_800A1358)($at)
    /* 3D180 8003C580 0C00FB2D */  jal        func_8003ECB4
    /* 3D184 8003C584 240401A4 */   addiu     $a0, $zero, 0x1A4
    /* 3D188 8003C588 3C01800A */  lui        $at, %hi(D_800A135C)
    /* 3D18C 8003C58C AC22135C */  sw         $v0, %lo(D_800A135C)($at)
    /* 3D190 8003C590 0C00FB2D */  jal        func_8003ECB4
    /* 3D194 8003C594 240401A4 */   addiu     $a0, $zero, 0x1A4
    /* 3D198 8003C598 3C01800A */  lui        $at, %hi(D_800A1360)
    /* 3D19C 8003C59C AC221360 */  sw         $v0, %lo(D_800A1360)($at)
    /* 3D1A0 8003C5A0 3C19800A */  lui        $t9, %hi(D_800A1350)
    /* 3D1A4 8003C5A4 8F391350 */  lw         $t9, %lo(D_800A1350)($t9)
    /* 3D1A8 8003C5A8 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 3D1AC 8003C5AC 3C080100 */  lui        $t0, %hi(D_1000430)
    /* 3D1B0 8003C5B0 25080430 */  addiu      $t0, $t0, %lo(D_1000430)
    /* 3D1B4 8003C5B4 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 3D1B8 8003C5B8 01014824 */  and        $t1, $t0, $at
    /* 3D1BC 8003C5BC 00008025 */  or         $s0, $zero, $zero
    /* 3D1C0 8003C5C0 24110069 */  addiu      $s1, $zero, 0x69
    /* 3D1C4 8003C5C4 03299021 */  addu       $s2, $t9, $t1
  .L8003C5C8:
    /* 3D1C8 8003C5C8 02110019 */  multu      $s0, $s1
    /* 3D1CC 8003C5CC 3C0A800A */  lui        $t2, %hi(D_800A1358)
    /* 3D1D0 8003C5D0 8D4A1358 */  lw         $t2, %lo(D_800A1358)($t2)
    /* 3D1D4 8003C5D4 02402825 */  or         $a1, $s2, $zero
    /* 3D1D8 8003C5D8 24060690 */  addiu      $a2, $zero, 0x690
    /* 3D1DC 8003C5DC 00005812 */  mflo       $t3
    /* 3D1E0 8003C5E0 000B6100 */  sll        $t4, $t3, 4
    /* 3D1E4 8003C5E4 0C016E78 */  jal        memcpy
    /* 3D1E8 8003C5E8 014C2021 */   addu      $a0, $t2, $t4
    /* 3D1EC 8003C5EC 26100001 */  addiu      $s0, $s0, 0x1
    /* 3D1F0 8003C5F0 00106C00 */  sll        $t5, $s0, 16
    /* 3D1F4 8003C5F4 000D8403 */  sra        $s0, $t5, 16
    /* 3D1F8 8003C5F8 2A010003 */  slti       $at, $s0, 0x3
    /* 3D1FC 8003C5FC 1420FFF2 */  bnez       $at, .L8003C5C8
    /* 3D200 8003C600 00000000 */   nop
    /* 3D204 8003C604 3C04800A */  lui        $a0, %hi(D_800A135C)
    /* 3D208 8003C608 8C84135C */  lw         $a0, %lo(D_800A135C)($a0)
    /* 3D20C 8003C60C 02402825 */  or         $a1, $s2, $zero
    /* 3D210 8003C610 0C00F104 */  jal        func_8003C410
    /* 3D214 8003C614 24060034 */   addiu     $a2, $zero, 0x34
    /* 3D218 8003C618 3C04800A */  lui        $a0, %hi(D_800A1360)
    /* 3D21C 8003C61C 8C841360 */  lw         $a0, %lo(D_800A1360)($a0)
    /* 3D220 8003C620 02402825 */  or         $a1, $s2, $zero
    /* 3D224 8003C624 0C00F104 */  jal        func_8003C410
    /* 3D228 8003C628 2406001A */   addiu     $a2, $zero, 0x1A
    /* 3D22C 8003C62C 44800000 */  mtc1       $zero, $fv0
    /* 3D230 8003C630 3C01800A */  lui        $at, %hi(D_800A13D4)
    /* 3D234 8003C634 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3D238 8003C638 E42013D4 */  swc1       $fv0, %lo(D_800A13D4)($at)
    /* 3D23C 8003C63C 3C01800A */  lui        $at, %hi(D_800A13D8)
    /* 3D240 8003C640 E42013D8 */  swc1       $fv0, %lo(D_800A13D8)($at)
    /* 3D244 8003C644 3C01800A */  lui        $at, %hi(D_800A13DC)
    /* 3D248 8003C648 E42013DC */  swc1       $fv0, %lo(D_800A13DC)($at)
    /* 3D24C 8003C64C 3C01800A */  lui        $at, %hi(D_800A13E0)
    /* 3D250 8003C650 E42013E0 */  swc1       $fv0, %lo(D_800A13E0)($at)
    /* 3D254 8003C654 3C01800A */  lui        $at, %hi(D_800A13A4)
    /* 3D258 8003C658 E42013A4 */  swc1       $fv0, %lo(D_800A13A4)($at)
    /* 3D25C 8003C65C 3C01800A */  lui        $at, %hi(D_800A13A8)
    /* 3D260 8003C660 E42013A8 */  swc1       $fv0, %lo(D_800A13A8)($at)
    /* 3D264 8003C664 3C01800A */  lui        $at, %hi(D_800A13AC)
    /* 3D268 8003C668 E42013AC */  swc1       $fv0, %lo(D_800A13AC)($at)
    /* 3D26C 8003C66C 3C01800A */  lui        $at, %hi(D_800A13B0)
    /* 3D270 8003C670 E42013B0 */  swc1       $fv0, %lo(D_800A13B0)($at)
    /* 3D274 8003C674 3C01800A */  lui        $at, %hi(D_800A13B4)
    /* 3D278 8003C678 E42013B4 */  swc1       $fv0, %lo(D_800A13B4)($at)
    /* 3D27C 8003C67C 3C01800A */  lui        $at, %hi(D_800A13B8)
    /* 3D280 8003C680 E42013B8 */  swc1       $fv0, %lo(D_800A13B8)($at)
    /* 3D284 8003C684 3C01800A */  lui        $at, %hi(D_800A13BC)
    /* 3D288 8003C688 E42013BC */  swc1       $fv0, %lo(D_800A13BC)($at)
    /* 3D28C 8003C68C 3C01800A */  lui        $at, %hi(D_800A13C0)
    /* 3D290 8003C690 E42013C0 */  swc1       $fv0, %lo(D_800A13C0)($at)
    /* 3D294 8003C694 3C01800A */  lui        $at, %hi(D_800A13C4)
    /* 3D298 8003C698 E42013C4 */  swc1       $fv0, %lo(D_800A13C4)($at)
    /* 3D29C 8003C69C 3C01800A */  lui        $at, %hi(D_800A13E4)
    /* 3D2A0 8003C6A0 240F0001 */  addiu      $t7, $zero, 0x1
    /* 3D2A4 8003C6A4 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3D2A8 8003C6A8 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3D2AC 8003C6AC 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3D2B0 8003C6B0 A02F13E4 */  sb         $t7, %lo(D_800A13E4)($at)
    /* 3D2B4 8003C6B4 03E00008 */  jr         $ra
    /* 3D2B8 8003C6B8 27BD0028 */   addiu     $sp, $sp, 0x28
