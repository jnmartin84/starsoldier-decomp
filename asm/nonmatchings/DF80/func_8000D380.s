glabel func_8000D380
    /* DF80 8000D380 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* DF84 8000D384 AFBF001C */  sw         $ra, 0x1C($sp)
    /* DF88 8000D388 3C040001 */  lui        $a0, (0x10001 >> 16)
    /* DF8C 8000D38C 0C0082AD */  jal        func_80020AB4
    /* DF90 8000D390 34840001 */   ori       $a0, $a0, (0x10001 & 0xFFFF)
    /* DF94 8000D394 24040001 */  addiu      $a0, $zero, 0x1
    /* DF98 8000D398 24050011 */  addiu      $a1, $zero, 0x11
    /* DF9C 8000D39C 00003025 */  or         $a2, $zero, $zero
    /* DFA0 8000D3A0 00003825 */  or         $a3, $zero, $zero
    /* DFA4 8000D3A4 0C007E70 */  jal        func_8001F9C0
    /* DFA8 8000D3A8 AFA00010 */   sw        $zero, 0x10($sp)
    /* DFAC 8000D3AC 3C03800B */  lui        $v1, %hi(D_800ABC00)
    /* DFB0 8000D3B0 2463BC00 */  addiu      $v1, $v1, %lo(D_800ABC00)
    /* DFB4 8000D3B4 906E001D */  lbu        $t6, 0x1D($v1)
    /* DFB8 8000D3B8 24180001 */  addiu      $t8, $zero, 0x1
    /* DFBC 8000D3BC 3C01800B */  lui        $at, %hi(D_800AB92B)
    /* DFC0 8000D3C0 11C00005 */  beqz       $t6, .L8000D3D8
    /* DFC4 8000D3C4 2419003C */   addiu     $t9, $zero, 0x3C
    /* DFC8 8000D3C8 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* DFCC 8000D3CC 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* DFD0 8000D3D0 10000005 */  b          .L8000D3E8
    /* DFD4 8000D3D4 A0400007 */   sb        $zero, 0x7($v0)
  .L8000D3D8:
    /* DFD8 8000D3D8 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* DFDC 8000D3DC 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* DFE0 8000D3E0 240F0002 */  addiu      $t7, $zero, 0x2
    /* DFE4 8000D3E4 A04F0007 */  sb         $t7, 0x7($v0)
  .L8000D3E8:
    /* DFE8 8000D3E8 A060001D */  sb         $zero, 0x1D($v1)
    /* DFEC 8000D3EC A038B92B */  sb         $t8, %lo(D_800AB92B)($at)
    /* DFF0 8000D3F0 3C040071 */  lui        $a0, %hi(D_70D570)
    /* DFF4 8000D3F4 3C050071 */  lui        $a1, %hi(D_714610)
    /* DFF8 8000D3F8 A4590002 */  sh         $t9, 0x2($v0)
    /* DFFC 8000D3FC A0400004 */  sb         $zero, 0x4($v0)
    /* E000 8000D400 A0400005 */  sb         $zero, 0x5($v0)
    /* E004 8000D404 A0400006 */  sb         $zero, 0x6($v0)
    /* E008 8000D408 24A54610 */  addiu      $a1, $a1, %lo(D_714610)
    /* E00C 8000D40C 0C014E41 */  jal        func_80053904
    /* E010 8000D410 2484D570 */   addiu     $a0, $a0, %lo(D_70D570)
    /* E014 8000D414 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* E018 8000D418 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* E01C 8000D41C 846A0178 */  lh         $t2, 0x178($v1)
    /* E020 8000D420 846C017A */  lh         $t4, 0x17A($v1)
    /* E024 8000D424 3C0E0100 */  lui        $t6, (0x1000008 >> 16)
    /* E028 8000D428 24080500 */  addiu      $t0, $zero, 0x500
    /* E02C 8000D42C 240903C0 */  addiu      $t1, $zero, 0x3C0
    /* E030 8000D430 35CE0008 */  ori        $t6, $t6, (0x1000008 & 0xFFFF)
    /* E034 8000D434 340FFFF4 */  ori        $t7, $zero, 0xFFF4
    /* E038 8000D438 24180002 */  addiu      $t8, $zero, 0x2
    /* E03C 8000D43C 24190001 */  addiu      $t9, $zero, 0x1
    /* E040 8000D440 3C04800A */  lui        $a0, %hi(D_8009F808)
    /* E044 8000D444 000A5880 */  sll        $t3, $t2, 2
    /* E048 8000D448 000C6880 */  sll        $t5, $t4, 2
    /* E04C 8000D44C AC620190 */  sw         $v0, 0x190($v1)
    /* E050 8000D450 A468019A */  sh         $t0, 0x19A($v1)
    /* E054 8000D454 A46901A2 */  sh         $t1, 0x1A2($v1)
    /* E058 8000D458 A46B019E */  sh         $t3, 0x19E($v1)
    /* E05C 8000D45C A46D01A6 */  sh         $t5, 0x1A6($v1)
    /* E060 8000D460 A4600198 */  sh         $zero, 0x198($v1)
    /* E064 8000D464 A46001A0 */  sh         $zero, 0x1A0($v1)
    /* E068 8000D468 A460019C */  sh         $zero, 0x19C($v1)
    /* E06C 8000D46C A46001A4 */  sh         $zero, 0x1A4($v1)
    /* E070 8000D470 AC6E01A8 */  sw         $t6, 0x1A8($v1)
    /* E074 8000D474 A46F01AC */  sh         $t7, 0x1AC($v1)
    /* E078 8000D478 A07801AE */  sb         $t8, 0x1AE($v1)
    /* E07C 8000D47C A07901AF */  sb         $t9, 0x1AF($v1)
    /* E080 8000D480 A46001B0 */  sh         $zero, 0x1B0($v1)
    /* E084 8000D484 A46001B2 */  sh         $zero, 0x1B2($v1)
    /* E088 8000D488 0C016EA0 */  jal        func_8005BA80
    /* E08C 8000D48C 2484F808 */   addiu     $a0, $a0, %lo(D_8009F808)
    /* E090 8000D490 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* E094 8000D494 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* E098 8000D498 8FBF001C */  lw         $ra, 0x1C($sp)
    /* E09C 8000D49C 3C090101 */  lui        $t1, (0x1012C10 >> 16)
    /* E0A0 8000D4A0 24080030 */  addiu      $t0, $zero, 0x30
    /* E0A4 8000D4A4 35292C10 */  ori        $t1, $t1, (0x1012C10 & 0xFFFF)
    /* E0A8 8000D4A8 240A0100 */  addiu      $t2, $zero, 0x100
    /* E0AC 8000D4AC 240B00FF */  addiu      $t3, $zero, 0xFF
    /* E0B0 8000D4B0 240DFFFF */  addiu      $t5, $zero, -0x1
    /* E0B4 8000D4B4 AC6801C0 */  sw         $t0, 0x1C0($v1)
    /* E0B8 8000D4B8 AC6901C4 */  sw         $t1, 0x1C4($v1)
    /* E0BC 8000D4BC A46A01C8 */  sh         $t2, 0x1C8($v1)
    /* E0C0 8000D4C0 A46B01CA */  sh         $t3, 0x1CA($v1)
    /* E0C4 8000D4C4 A46001CC */  sh         $zero, 0x1CC($v1)
    /* E0C8 8000D4C8 A46001CE */  sh         $zero, 0x1CE($v1)
    /* E0CC 8000D4CC AC6901D0 */  sw         $t1, 0x1D0($v1)
    /* E0D0 8000D4D0 AC6D01D4 */  sw         $t5, 0x1D4($v1)
    /* E0D4 8000D4D4 03E00008 */  jr         $ra
    /* E0D8 8000D4D8 27BD0020 */   addiu     $sp, $sp, 0x20
