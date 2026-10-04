glabel func_8004E0F0
    /* 4ECF0 8004E0F0 27BDFF60 */  addiu      $sp, $sp, -0xA0
    /* 4ECF4 8004E0F4 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4ECF8 8004E0F8 AFB40028 */  sw         $s4, 0x28($sp)
    /* 4ECFC 8004E0FC AFB30024 */  sw         $s3, 0x24($sp)
    /* 4ED00 8004E100 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4ED04 8004E104 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 4ED08 8004E108 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4ED0C 8004E10C 9482008C */  lhu        $v0, 0x8C($a0)
    /* 4ED10 8004E110 00808825 */  or         $s1, $a0, $zero
    /* 4ED14 8004E114 24010001 */  addiu      $at, $zero, 0x1
    /* 4ED18 8004E118 10400005 */  beqz       $v0, .L8004E130
    /* 4ED1C 8004E11C 26320014 */   addiu     $s2, $s1, 0x14
    /* 4ED20 8004E120 5041000F */  beql       $v0, $at, .L8004E160
    /* 4ED24 8004E124 8629008A */   lh        $t1, 0x8A($s1)
    /* 4ED28 8004E128 10000019 */  b          .L8004E190
    /* 4ED2C 8004E12C 8E410000 */   lw        $at, 0x0($s2)
  .L8004E130:
    /* 4ED30 8004E130 862E008A */  lh         $t6, 0x8A($s1)
    /* 4ED34 8004E134 25CFFFE8 */  addiu      $t7, $t6, -0x18
    /* 4ED38 8004E138 A62F008A */  sh         $t7, 0x8A($s1)
    /* 4ED3C 8004E13C 8638008A */  lh         $t8, 0x8A($s1)
    /* 4ED40 8004E140 07030013 */  bgezl      $t8, .L8004E190
    /* 4ED44 8004E144 8E410000 */   lw        $at, 0x0($s2)
    /* 4ED48 8004E148 9639008C */  lhu        $t9, 0x8C($s1)
    /* 4ED4C 8004E14C A620008A */  sh         $zero, 0x8A($s1)
    /* 4ED50 8004E150 27280001 */  addiu      $t0, $t9, 0x1
    /* 4ED54 8004E154 1000000D */  b          .L8004E18C
    /* 4ED58 8004E158 A628008C */   sh        $t0, 0x8C($s1)
    /* 4ED5C 8004E15C 8629008A */  lh         $t1, 0x8A($s1)
  .L8004E160:
    /* 4ED60 8004E160 252A0040 */  addiu      $t2, $t1, 0x40
    /* 4ED64 8004E164 A62A008A */  sh         $t2, 0x8A($s1)
    /* 4ED68 8004E168 862B008A */  lh         $t3, 0x8A($s1)
    /* 4ED6C 8004E16C 296100FF */  slti       $at, $t3, 0xFF
    /* 4ED70 8004E170 54200007 */  bnel       $at, $zero, .L8004E190
    /* 4ED74 8004E174 8E410000 */   lw        $at, 0x0($s2)
    /* 4ED78 8004E178 962C008C */  lhu        $t4, 0x8C($s1)
    /* 4ED7C 8004E17C 240E00FF */  addiu      $t6, $zero, 0xFF
    /* 4ED80 8004E180 A62E008A */  sh         $t6, 0x8A($s1)
    /* 4ED84 8004E184 258D0001 */  addiu      $t5, $t4, 0x1
    /* 4ED88 8004E188 A62D008C */  sh         $t5, 0x8C($s1)
  .L8004E18C:
    /* 4ED8C 8004E18C 8E410000 */  lw         $at, 0x0($s2)
  .L8004E190:
    /* 4ED90 8004E190 27B0005C */  addiu      $s0, $sp, 0x5C
    /* 4ED94 8004E194 02002025 */  or         $a0, $s0, $zero
    /* 4ED98 8004E198 AE210020 */  sw         $at, 0x20($s1)
    /* 4ED9C 8004E19C 8E580004 */  lw         $t8, 0x4($s2)
    /* 4EDA0 8004E1A0 AE380024 */  sw         $t8, 0x24($s1)
    /* 4EDA4 8004E1A4 8E410008 */  lw         $at, 0x8($s2)
    /* 4EDA8 8004E1A8 0C0157F8 */  jal        func_80055FE0
    /* 4EDAC 8004E1AC AE210028 */   sw        $at, 0x28($s1)
    /* 4EDB0 8004E1B0 02002025 */  or         $a0, $s0, $zero
    /* 4EDB4 8004E1B4 0C008A31 */  jal        func_800228C4
    /* 4EDB8 8004E1B8 8E25004C */   lw        $a1, 0x4C($s1)
    /* 4EDBC 8004E1BC 44800000 */  mtc1       $zero, $fv0
    /* 4EDC0 8004E1C0 27A50038 */  addiu      $a1, $sp, 0x38
    /* 4EDC4 8004E1C4 00A03025 */  or         $a2, $a1, $zero
    /* 4EDC8 8004E1C8 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 4EDCC 8004E1CC C6240068 */  lwc1       $ft0, 0x68($s1)
    /* 4EDD0 8004E1D0 02002025 */  or         $a0, $s0, $zero
    /* 4EDD4 8004E1D4 E7A00040 */  swc1       $fv0, 0x40($sp)
    /* 4EDD8 8004E1D8 46002187 */  neg.s      $ft1, $ft0
    /* 4EDDC 8004E1DC 0C015974 */  jal        func_800565D0
    /* 4EDE0 8004E1E0 E7A6003C */   swc1      $ft1, 0x3C($sp)
    /* 4EDE4 8004E1E4 8E390010 */  lw         $t9, 0x10($s1)
    /* 4EDE8 8004E1E8 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4EDEC 8004E1EC 44810000 */  mtc1       $at, $fv0
    /* 4EDF0 8004E1F0 8F210000 */  lw         $at, 0x0($t9)
    /* 4EDF4 8004E1F4 27B30050 */  addiu      $s3, $sp, 0x50
    /* 4EDF8 8004E1F8 00008025 */  or         $s0, $zero, $zero
    /* 4EDFC 8004E1FC AE410000 */  sw         $at, 0x0($s2)
    /* 4EE00 8004E200 8F2A0004 */  lw         $t2, 0x4($t9)
    /* 4EE04 8004E204 2414000C */  addiu      $s4, $zero, 0xC
    /* 4EE08 8004E208 AE4A0004 */  sw         $t2, 0x4($s2)
    /* 4EE0C 8004E20C 8F210008 */  lw         $at, 0x8($t9)
    /* 4EE10 8004E210 AE410008 */  sw         $at, 0x8($s2)
    /* 4EE14 8004E214 C6280014 */  lwc1       $ft2, 0x14($s1)
    /* 4EE18 8004E218 C62A0050 */  lwc1       $ft3, 0x50($s1)
    /* 4EE1C 8004E21C C6320018 */  lwc1       $ft5, 0x18($s1)
    /* 4EE20 8004E220 C6240054 */  lwc1       $ft0, 0x54($s1)
    /* 4EE24 8004E224 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 4EE28 8004E228 C62A0058 */  lwc1       $ft3, 0x58($s1)
    /* 4EE2C 8004E22C C628001C */  lwc1       $ft2, 0x1C($s1)
    /* 4EE30 8004E230 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 4EE34 8004E234 E6300014 */  swc1       $ft4, 0x14($s1)
    /* 4EE38 8004E238 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 4EE3C 8004E23C E6260018 */  swc1       $ft1, 0x18($s1)
    /* 4EE40 8004E240 E630001C */  swc1       $ft4, 0x1C($s1)
    /* 4EE44 8004E244 8E410000 */  lw         $at, 0x0($s2)
    /* 4EE48 8004E248 AE610000 */  sw         $at, 0x0($s3)
    /* 4EE4C 8004E24C 8E4C0004 */  lw         $t4, 0x4($s2)
    /* 4EE50 8004E250 AE6C0004 */  sw         $t4, 0x4($s3)
    /* 4EE54 8004E254 8E410008 */  lw         $at, 0x8($s2)
    /* 4EE58 8004E258 27B20044 */  addiu      $s2, $sp, 0x44
    /* 4EE5C 8004E25C AE610008 */  sw         $at, 0x8($s3)
    /* 4EE60 8004E260 822D0097 */  lb         $t5, 0x97($s1)
    /* 4EE64 8004E264 C7A80038 */  lwc1       $ft2, 0x38($sp)
    /* 4EE68 8004E268 448D9000 */  mtc1       $t5, $ft5
    /* 4EE6C 8004E26C 00000000 */  nop
    /* 4EE70 8004E270 46809120 */  cvt.s.w    $ft0, $ft5
    /* 4EE74 8004E274 46040183 */  div.s      $ft1, $fv0, $ft0
    /* 4EE78 8004E278 46083282 */  mul.s      $ft3, $ft1, $ft2
    /* 4EE7C 8004E27C C7A6003C */  lwc1       $ft1, 0x3C($sp)
    /* 4EE80 8004E280 E7AA0038 */  swc1       $ft3, 0x38($sp)
    /* 4EE84 8004E284 822E0097 */  lb         $t6, 0x97($s1)
    /* 4EE88 8004E288 448E8000 */  mtc1       $t6, $ft4
    /* 4EE8C 8004E28C 00000000 */  nop
    /* 4EE90 8004E290 468084A0 */  cvt.s.w    $ft5, $ft4
    /* 4EE94 8004E294 46120103 */  div.s      $ft0, $fv0, $ft5
    /* 4EE98 8004E298 46062202 */  mul.s      $ft2, $ft0, $ft1
    /* 4EE9C 8004E29C C7A40040 */  lwc1       $ft0, 0x40($sp)
    /* 4EEA0 8004E2A0 E7A8003C */  swc1       $ft2, 0x3C($sp)
    /* 4EEA4 8004E2A4 822F0097 */  lb         $t7, 0x97($s1)
    /* 4EEA8 8004E2A8 448F5000 */  mtc1       $t7, $ft3
    /* 4EEAC 8004E2AC 00000000 */  nop
    /* 4EEB0 8004E2B0 46805420 */  cvt.s.w    $ft4, $ft3
    /* 4EEB4 8004E2B4 46100483 */  div.s      $ft5, $fv0, $ft4
    /* 4EEB8 8004E2B8 46049182 */  mul.s      $ft1, $ft5, $ft0
    /* 4EEBC 8004E2BC E7A60040 */  swc1       $ft1, 0x40($sp)
    /* 4EEC0 8004E2C0 8238009A */  lb         $t8, 0x9A($s1)
    /* 4EEC4 8004E2C4 5B00003B */  blezl      $t8, .L8004E3B4
    /* 4EEC8 8004E2C8 8FBF002C */   lw        $ra, 0x2C($sp)
    /* 4EECC 8004E2CC 8E610000 */  lw         $at, 0x0($s3)
  .L8004E2D0:
    /* 4EED0 8004E2D0 8E680004 */  lw         $t0, 0x4($s3)
    /* 4EED4 8004E2D4 AE410000 */  sw         $at, 0x0($s2)
    /* 4EED8 8004E2D8 8E610008 */  lw         $at, 0x8($s3)
    /* 4EEDC 8004E2DC AE480004 */  sw         $t0, 0x4($s2)
    /* 4EEE0 8004E2E0 1A000016 */  blez       $s0, .L8004E33C
    /* 4EEE4 8004E2E4 AE410008 */   sw        $at, 0x8($s2)
    /* 4EEE8 8004E2E8 8239009A */  lb         $t9, 0x9A($s1)
    /* 4EEEC 8004E2EC 24040001 */  addiu      $a0, $zero, 0x1
    /* 4EEF0 8004E2F0 272AFFFF */  addiu      $t2, $t9, -0x1
    /* 4EEF4 8004E2F4 020A082A */  slt        $at, $s0, $t2
    /* 4EEF8 8004E2F8 10200010 */  beqz       $at, .L8004E33C
    /* 4EEFC 8004E2FC 00000000 */   nop
    /* 4EF00 8004E300 0C0101BA */  jal        func_800406E8
    /* 4EF04 8004E304 2405FFF6 */   addiu     $a1, $zero, -0xA
    /* 4EF08 8004E308 44825000 */  mtc1       $v0, $ft3
    /* 4EF0C 8004E30C C7A80044 */  lwc1       $ft2, 0x44($sp)
    /* 4EF10 8004E310 24040001 */  addiu      $a0, $zero, 0x1
    /* 4EF14 8004E314 46805420 */  cvt.s.w    $ft4, $ft3
    /* 4EF18 8004E318 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4EF1C 8004E31C 46104480 */  add.s      $ft5, $ft2, $ft4
    /* 4EF20 8004E320 0C0101BA */  jal        func_800406E8
    /* 4EF24 8004E324 E7B20044 */   swc1      $ft5, 0x44($sp)
    /* 4EF28 8004E328 44823000 */  mtc1       $v0, $ft1
    /* 4EF2C 8004E32C C7A40048 */  lwc1       $ft0, 0x48($sp)
    /* 4EF30 8004E330 468032A0 */  cvt.s.w    $ft3, $ft1
    /* 4EF34 8004E334 460A2200 */  add.s      $ft2, $ft0, $ft3
    /* 4EF38 8004E338 E7A80048 */  swc1       $ft2, 0x48($sp)
  .L8004E33C:
    /* 4EF3C 8004E33C 02140019 */  multu      $s0, $s4
    /* 4EF40 8004E340 8E2B000C */  lw         $t3, 0xC($s1)
    /* 4EF44 8004E344 8E410000 */  lw         $at, 0x0($s2)
    /* 4EF48 8004E348 26100001 */  addiu      $s0, $s0, 0x1
    /* 4EF4C 8004E34C 00104C00 */  sll        $t1, $s0, 16
    /* 4EF50 8004E350 00098403 */  sra        $s0, $t1, 16
    /* 4EF54 8004E354 00006012 */  mflo       $t4
    /* 4EF58 8004E358 016C6821 */  addu       $t5, $t3, $t4
    /* 4EF5C 8004E35C ADA10000 */  sw         $at, 0x0($t5)
    /* 4EF60 8004E360 8E580004 */  lw         $t8, 0x4($s2)
    /* 4EF64 8004E364 ADB80004 */  sw         $t8, 0x4($t5)
    /* 4EF68 8004E368 8E410008 */  lw         $at, 0x8($s2)
    /* 4EF6C 8004E36C ADA10008 */  sw         $at, 0x8($t5)
    /* 4EF70 8004E370 C7B00050 */  lwc1       $ft4, 0x50($sp)
    /* 4EF74 8004E374 C7B20038 */  lwc1       $ft5, 0x38($sp)
    /* 4EF78 8004E378 C7A40054 */  lwc1       $ft0, 0x54($sp)
    /* 4EF7C 8004E37C C7AA003C */  lwc1       $ft3, 0x3C($sp)
    /* 4EF80 8004E380 46128180 */  add.s      $ft1, $ft4, $ft5
    /* 4EF84 8004E384 C7B20040 */  lwc1       $ft5, 0x40($sp)
    /* 4EF88 8004E388 C7B00058 */  lwc1       $ft4, 0x58($sp)
    /* 4EF8C 8004E38C 460A2200 */  add.s      $ft2, $ft0, $ft3
    /* 4EF90 8004E390 E7A60050 */  swc1       $ft1, 0x50($sp)
    /* 4EF94 8004E394 46128180 */  add.s      $ft1, $ft4, $ft5
    /* 4EF98 8004E398 E7A80054 */  swc1       $ft2, 0x54($sp)
    /* 4EF9C 8004E39C E7A60058 */  swc1       $ft1, 0x58($sp)
    /* 4EFA0 8004E3A0 8239009A */  lb         $t9, 0x9A($s1)
    /* 4EFA4 8004E3A4 0219082A */  slt        $at, $s0, $t9
    /* 4EFA8 8004E3A8 5420FFC9 */  bnel       $at, $zero, .L8004E2D0
    /* 4EFAC 8004E3AC 8E610000 */   lw        $at, 0x0($s3)
    /* 4EFB0 8004E3B0 8FBF002C */  lw         $ra, 0x2C($sp)
  .L8004E3B4:
    /* 4EFB4 8004E3B4 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4EFB8 8004E3B8 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4EFBC 8004E3BC 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4EFC0 8004E3C0 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4EFC4 8004E3C4 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4EFC8 8004E3C8 03E00008 */  jr         $ra
    /* 4EFCC 8004E3CC 27BD00A0 */   addiu     $sp, $sp, 0xA0
