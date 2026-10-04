glabel func_8000E2B0
    /* EEB0 8000E2B0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* EEB4 8000E2B4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* EEB8 8000E2B8 AFA00010 */  sw         $zero, 0x10($sp)
    /* EEBC 8000E2BC 24040001 */  addiu      $a0, $zero, 0x1
    /* EEC0 8000E2C0 24050010 */  addiu      $a1, $zero, 0x10
    /* EEC4 8000E2C4 00003025 */  or         $a2, $zero, $zero
    /* EEC8 8000E2C8 0C007E70 */  jal        func_8001F9C0
    /* EECC 8000E2CC 00003825 */   or        $a3, $zero, $zero
    /* EED0 8000E2D0 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* EED4 8000E2D4 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* EED8 8000E2D8 3C040078 */  lui        $a0, %hi(D_781D80)
    /* EEDC 8000E2DC 3C050079 */  lui        $a1, %hi(D_7888B0)
    /* EEE0 8000E2E0 A0400000 */  sb         $zero, 0x0($v0)
    /* EEE4 8000E2E4 A0400001 */  sb         $zero, 0x1($v0)
    /* EEE8 8000E2E8 24A588B0 */  addiu      $a1, $a1, %lo(D_7888B0)
    /* EEEC 8000E2EC 0C014E41 */  jal        func_80053904
    /* EEF0 8000E2F0 24841D80 */   addiu     $a0, $a0, %lo(D_781D80)
    /* EEF4 8000E2F4 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* EEF8 8000E2F8 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* EEFC 8000E2FC 84780178 */  lh         $t8, 0x178($v1)
    /* EF00 8000E300 8468017A */  lh         $t0, 0x17A($v1)
    /* EF04 8000E304 3C0A0100 */  lui        $t2, (0x1000008 >> 16)
    /* EF08 8000E308 240E0500 */  addiu      $t6, $zero, 0x500
    /* EF0C 8000E30C 240F03C0 */  addiu      $t7, $zero, 0x3C0
    /* EF10 8000E310 354A0008 */  ori        $t2, $t2, (0x1000008 & 0xFFFF)
    /* EF14 8000E314 340BFFF4 */  ori        $t3, $zero, 0xFFF4
    /* EF18 8000E318 240C0002 */  addiu      $t4, $zero, 0x2
    /* EF1C 8000E31C 240D0001 */  addiu      $t5, $zero, 0x1
    /* EF20 8000E320 3C04800A */  lui        $a0, %hi(D_8009F808)
    /* EF24 8000E324 0018C880 */  sll        $t9, $t8, 2
    /* EF28 8000E328 00084880 */  sll        $t1, $t0, 2
    /* EF2C 8000E32C AC620190 */  sw         $v0, 0x190($v1)
    /* EF30 8000E330 A46E019A */  sh         $t6, 0x19A($v1)
    /* EF34 8000E334 A46F01A2 */  sh         $t7, 0x1A2($v1)
    /* EF38 8000E338 A479019E */  sh         $t9, 0x19E($v1)
    /* EF3C 8000E33C A46901A6 */  sh         $t1, 0x1A6($v1)
    /* EF40 8000E340 A4600198 */  sh         $zero, 0x198($v1)
    /* EF44 8000E344 A46001A0 */  sh         $zero, 0x1A0($v1)
    /* EF48 8000E348 A460019C */  sh         $zero, 0x19C($v1)
    /* EF4C 8000E34C A46001A4 */  sh         $zero, 0x1A4($v1)
    /* EF50 8000E350 AC6A01A8 */  sw         $t2, 0x1A8($v1)
    /* EF54 8000E354 A46B01AC */  sh         $t3, 0x1AC($v1)
    /* EF58 8000E358 A06C01AE */  sb         $t4, 0x1AE($v1)
    /* EF5C 8000E35C A06D01AF */  sb         $t5, 0x1AF($v1)
    /* EF60 8000E360 A46001B0 */  sh         $zero, 0x1B0($v1)
    /* EF64 8000E364 A46001B2 */  sh         $zero, 0x1B2($v1)
    /* EF68 8000E368 0C016EA0 */  jal        func_8005BA80
    /* EF6C 8000E36C 2484F808 */   addiu     $a0, $a0, %lo(D_8009F808)
    /* EF70 8000E370 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* EF74 8000E374 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* EF78 8000E378 3C0F0101 */  lui        $t7, (0x1012C10 >> 16)
    /* EF7C 8000E37C 240E0030 */  addiu      $t6, $zero, 0x30
    /* EF80 8000E380 35EF2C10 */  ori        $t7, $t7, (0x1012C10 & 0xFFFF)
    /* EF84 8000E384 24180100 */  addiu      $t8, $zero, 0x100
    /* EF88 8000E388 241900FF */  addiu      $t9, $zero, 0xFF
    /* EF8C 8000E38C 2409FFFF */  addiu      $t1, $zero, -0x1
    /* EF90 8000E390 AC6E01C0 */  sw         $t6, 0x1C0($v1)
    /* EF94 8000E394 AC6F01C4 */  sw         $t7, 0x1C4($v1)
    /* EF98 8000E398 A47801C8 */  sh         $t8, 0x1C8($v1)
    /* EF9C 8000E39C A47901CA */  sh         $t9, 0x1CA($v1)
    /* EFA0 8000E3A0 A46001CC */  sh         $zero, 0x1CC($v1)
    /* EFA4 8000E3A4 A46001CE */  sh         $zero, 0x1CE($v1)
    /* EFA8 8000E3A8 AC6F01D0 */  sw         $t7, 0x1D0($v1)
    /* EFAC 8000E3AC AC6901D4 */  sw         $t1, 0x1D4($v1)
    /* EFB0 8000E3B0 0C000C10 */  jal        func_80003040
    /* EFB4 8000E3B4 24040010 */   addiu     $a0, $zero, 0x10
    /* EFB8 8000E3B8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* EFBC 8000E3BC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* EFC0 8000E3C0 03E00008 */  jr         $ra
    /* EFC4 8000E3C4 00000000 */   nop
