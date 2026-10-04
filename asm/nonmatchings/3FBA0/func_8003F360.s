glabel func_8003F360
    /* 3FF60 8003F360 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3FF64 8003F364 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3FF68 8003F368 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 3FF6C 8003F36C AFA00010 */  sw         $zero, 0x10($sp)
    /* 3FF70 8003F370 24040001 */  addiu      $a0, $zero, 0x1
    /* 3FF74 8003F374 24050020 */  addiu      $a1, $zero, 0x20
    /* 3FF78 8003F378 00003025 */  or         $a2, $zero, $zero
    /* 3FF7C 8003F37C 0C007E70 */  jal        func_8001F9C0
    /* 3FF80 8003F380 00003825 */   or        $a3, $zero, $zero
    /* 3FF84 8003F384 0C013CF8 */  jal        func_8004F3E0
    /* 3FF88 8003F388 00000000 */   nop
    /* 3FF8C 8003F38C 0C011025 */  jal        func_80044094
    /* 3FF90 8003F390 00000000 */   nop
    /* 3FF94 8003F394 3C07800B */  lui        $a3, %hi(D_800ABC28)
    /* 3FF98 8003F398 24E7BC28 */  addiu      $a3, $a3, %lo(D_800ABC28)
    /* 3FF9C 8003F39C 240E0001 */  addiu      $t6, $zero, 0x1
    /* 3FFA0 8003F3A0 240F012C */  addiu      $t7, $zero, 0x12C
    /* 3FFA4 8003F3A4 3C040078 */  lui        $a0, %hi(D_77BC80)
    /* 3FFA8 8003F3A8 3C050078 */  lui        $a1, %hi(D_781D80)
    /* 3FFAC 8003F3AC A0E00010 */  sb         $zero, 0x10($a3)
    /* 3FFB0 8003F3B0 A0EE0011 */  sb         $t6, 0x11($a3)
    /* 3FFB4 8003F3B4 A4EF000E */  sh         $t7, 0xE($a3)
    /* 3FFB8 8003F3B8 A0E00012 */  sb         $zero, 0x12($a3)
    /* 3FFBC 8003F3BC A0E00013 */  sb         $zero, 0x13($a3)
    /* 3FFC0 8003F3C0 24A51D80 */  addiu      $a1, $a1, %lo(D_781D80)
    /* 3FFC4 8003F3C4 0C014E41 */  jal        func_80053904
    /* 3FFC8 8003F3C8 2484BC80 */   addiu     $a0, $a0, %lo(D_77BC80)
    /* 3FFCC 8003F3CC 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* 3FFD0 8003F3D0 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* 3FFD4 8003F3D4 84680178 */  lh         $t0, 0x178($v1)
    /* 3FFD8 8003F3D8 846A017A */  lh         $t2, 0x17A($v1)
    /* 3FFDC 8003F3DC 3C0C0100 */  lui        $t4, (0x1000008 >> 16)
    /* 3FFE0 8003F3E0 24180500 */  addiu      $t8, $zero, 0x500
    /* 3FFE4 8003F3E4 241903C0 */  addiu      $t9, $zero, 0x3C0
    /* 3FFE8 8003F3E8 358C0008 */  ori        $t4, $t4, (0x1000008 & 0xFFFF)
    /* 3FFEC 8003F3EC 340DFFF4 */  ori        $t5, $zero, 0xFFF4
    /* 3FFF0 8003F3F0 240E0002 */  addiu      $t6, $zero, 0x2
    /* 3FFF4 8003F3F4 240F0001 */  addiu      $t7, $zero, 0x1
    /* 3FFF8 8003F3F8 3C04800A */  lui        $a0, %hi(D_8009F808)
    /* 3FFFC 8003F3FC 00084880 */  sll        $t1, $t0, 2
    /* 40000 8003F400 000A5880 */  sll        $t3, $t2, 2
    /* 40004 8003F404 AC620190 */  sw         $v0, 0x190($v1)
    /* 40008 8003F408 A478019A */  sh         $t8, 0x19A($v1)
    /* 4000C 8003F40C A47901A2 */  sh         $t9, 0x1A2($v1)
    /* 40010 8003F410 A469019E */  sh         $t1, 0x19E($v1)
    /* 40014 8003F414 A46B01A6 */  sh         $t3, 0x1A6($v1)
    /* 40018 8003F418 A4600198 */  sh         $zero, 0x198($v1)
    /* 4001C 8003F41C A46001A0 */  sh         $zero, 0x1A0($v1)
    /* 40020 8003F420 A460019C */  sh         $zero, 0x19C($v1)
    /* 40024 8003F424 A46001A4 */  sh         $zero, 0x1A4($v1)
    /* 40028 8003F428 AC6C01A8 */  sw         $t4, 0x1A8($v1)
    /* 4002C 8003F42C A46D01AC */  sh         $t5, 0x1AC($v1)
    /* 40030 8003F430 A06E01AE */  sb         $t6, 0x1AE($v1)
    /* 40034 8003F434 A06F01AF */  sb         $t7, 0x1AF($v1)
    /* 40038 8003F438 A46001B0 */  sh         $zero, 0x1B0($v1)
    /* 4003C 8003F43C A46001B2 */  sh         $zero, 0x1B2($v1)
    /* 40040 8003F440 0C016EA0 */  jal        func_8005BA80
    /* 40044 8003F444 2484F808 */   addiu     $a0, $a0, %lo(D_8009F808)
    /* 40048 8003F448 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* 4004C 8003F44C 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* 40050 8003F450 3C190101 */  lui        $t9, (0x1012C10 >> 16)
    /* 40054 8003F454 24180030 */  addiu      $t8, $zero, 0x30
    /* 40058 8003F458 37392C10 */  ori        $t9, $t9, (0x1012C10 & 0xFFFF)
    /* 4005C 8003F45C 24080100 */  addiu      $t0, $zero, 0x100
    /* 40060 8003F460 240900FF */  addiu      $t1, $zero, 0xFF
    /* 40064 8003F464 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 40068 8003F468 AC7801C0 */  sw         $t8, 0x1C0($v1)
    /* 4006C 8003F46C AC7901C4 */  sw         $t9, 0x1C4($v1)
    /* 40070 8003F470 A46801C8 */  sh         $t0, 0x1C8($v1)
    /* 40074 8003F474 A46901CA */  sh         $t1, 0x1CA($v1)
    /* 40078 8003F478 A46001CC */  sh         $zero, 0x1CC($v1)
    /* 4007C 8003F47C A46001CE */  sh         $zero, 0x1CE($v1)
    /* 40080 8003F480 AC7901D0 */  sw         $t9, 0x1D0($v1)
    /* 40084 8003F484 0C010324 */  jal        func_80040C90
    /* 40088 8003F488 AC6B01D4 */   sw        $t3, 0x1D4($v1)
    /* 4008C 8003F48C 4480A000 */  mtc1       $zero, $fs0
    /* 40090 8003F490 3C07800B */  lui        $a3, %hi(D_800ABC28)
    /* 40094 8003F494 24E7BC28 */  addiu      $a3, $a3, %lo(D_800ABC28)
    /* 40098 8003F498 3C0642A0 */  lui        $a2, (0x42A00000 >> 16)
    /* 4009C 8003F49C E4F40000 */  swc1       $fs0, 0x0($a3)
    /* 400A0 8003F4A0 E4F40004 */  swc1       $fs0, 0x4($a3)
    /* 400A4 8003F4A4 E4F40008 */  swc1       $fs0, 0x8($a3)
    /* 400A8 8003F4A8 4600A306 */  mov.s      $fa0, $fs0
    /* 400AC 8003F4AC 0C008612 */  jal        func_80021848
    /* 400B0 8003F4B0 4600A386 */   mov.s     $fa1, $fs0
    /* 400B4 8003F4B4 3C01C110 */  lui        $at, (0xC1100000 >> 16)
    /* 400B8 8003F4B8 44816000 */  mtc1       $at, $fa0
    /* 400BC 8003F4BC 3C01C150 */  lui        $at, (0xC1500000 >> 16)
    /* 400C0 8003F4C0 44817000 */  mtc1       $at, $fa1
    /* 400C4 8003F4C4 4406A000 */  mfc1       $a2, $fs0
    /* 400C8 8003F4C8 0C00861A */  jal        func_80021868
    /* 400CC 8003F4CC 00000000 */   nop
    /* 400D0 8003F4D0 24040002 */  addiu      $a0, $zero, 0x2
    /* 400D4 8003F4D4 24050001 */  addiu      $a1, $zero, 0x1
    /* 400D8 8003F4D8 0C008622 */  jal        func_80021888
    /* 400DC 8003F4DC 00003025 */   or        $a2, $zero, $zero
    /* 400E0 8003F4E0 0C000C10 */  jal        func_80003040
    /* 400E4 8003F4E4 2404000D */   addiu     $a0, $zero, 0xD
    /* 400E8 8003F4E8 0C00035C */  jal        func_80000D70
    /* 400EC 8003F4EC 240402B5 */   addiu     $a0, $zero, 0x2B5
    /* 400F0 8003F4F0 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 400F4 8003F4F4 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 400F8 8003F4F8 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 400FC 8003F4FC 03E00008 */  jr         $ra
    /* 40100 8003F500 00000000 */   nop
