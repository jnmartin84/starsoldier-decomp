glabel func_8000E700
    /* F300 8000E700 3C05800B */  lui        $a1, %hi(D_800ABC28)
    /* F304 8000E704 24A5BC28 */  addiu      $a1, $a1, %lo(D_800ABC28)
    /* F308 8000E708 90A30000 */  lbu        $v1, 0x0($a1)
    /* F30C 8000E70C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* F310 8000E710 AFBF001C */  sw         $ra, 0x1C($sp)
    /* F314 8000E714 10600008 */  beqz       $v1, .L8000E738
    /* F318 8000E718 00601025 */   or        $v0, $v1, $zero
    /* F31C 8000E71C 24010001 */  addiu      $at, $zero, 0x1
    /* F320 8000E720 1041000D */  beq        $v0, $at, .L8000E758
    /* F324 8000E724 24010002 */   addiu     $at, $zero, 0x2
    /* F328 8000E728 10410028 */  beq        $v0, $at, .L8000E7CC
    /* F32C 8000E72C 3C0D800A */   lui       $t5, %hi(D_8009F7F4)
    /* F330 8000E730 1000003B */  b          .L8000E820
    /* F334 8000E734 00000000 */   nop
  .L8000E738:
    /* F338 8000E738 3C0E800A */  lui        $t6, %hi(D_8009F7F4)
    /* F33C 8000E73C 81CEF7F4 */  lb         $t6, %lo(D_8009F7F4)($t6)
    /* F340 8000E740 24780001 */  addiu      $t8, $v1, 0x1
    /* F344 8000E744 31CF000B */  andi       $t7, $t6, 0xB
    /* F348 8000E748 15E00035 */  bnez       $t7, .L8000E820
    /* F34C 8000E74C 00000000 */   nop
    /* F350 8000E750 10000033 */  b          .L8000E820
    /* F354 8000E754 A0B80000 */   sb        $t8, 0x0($a1)
  .L8000E758:
    /* F358 8000E758 3C028009 */  lui        $v0, %hi(D_80089A48)
    /* F35C 8000E75C 94429A48 */  lhu        $v0, %lo(D_80089A48)($v0)
    /* F360 8000E760 30590C00 */  andi       $t9, $v0, 0xC00
    /* F364 8000E764 53200009 */  beql       $t9, $zero, .L8000E78C
    /* F368 8000E768 304A9000 */   andi      $t2, $v0, 0x9000
    /* F36C 8000E76C 90A80001 */  lbu        $t0, 0x1($a1)
    /* F370 8000E770 240400DC */  addiu      $a0, $zero, 0xDC
    /* F374 8000E774 39090001 */  xori       $t1, $t0, 0x1
    /* F378 8000E778 0C00035C */  jal        func_80000D70
    /* F37C 8000E77C A0A90001 */   sb        $t1, 0x1($a1)
    /* F380 8000E780 3C028009 */  lui        $v0, %hi(D_80089A48)
    /* F384 8000E784 94429A48 */  lhu        $v0, %lo(D_80089A48)($v0)
    /* F388 8000E788 304A9000 */  andi       $t2, $v0, 0x9000
  .L8000E78C:
    /* F38C 8000E78C 11400024 */  beqz       $t2, .L8000E820
    /* F390 8000E790 00000000 */   nop
    /* F394 8000E794 0C000C8E */  jal        func_80003238
    /* F398 8000E798 2404001E */   addiu     $a0, $zero, 0x1E
    /* F39C 8000E79C 24040002 */  addiu      $a0, $zero, 0x2
    /* F3A0 8000E7A0 2405000C */  addiu      $a1, $zero, 0xC
    /* F3A4 8000E7A4 00003025 */  or         $a2, $zero, $zero
    /* F3A8 8000E7A8 00003825 */  or         $a3, $zero, $zero
    /* F3AC 8000E7AC 0C007E70 */  jal        func_8001F9C0
    /* F3B0 8000E7B0 AFA00010 */   sw        $zero, 0x10($sp)
    /* F3B4 8000E7B4 3C0B800B */  lui        $t3, %hi(D_800ABC28)
    /* F3B8 8000E7B8 916BBC28 */  lbu        $t3, %lo(D_800ABC28)($t3)
    /* F3BC 8000E7BC 3C01800B */  lui        $at, %hi(D_800ABC28)
    /* F3C0 8000E7C0 256C0001 */  addiu      $t4, $t3, 0x1
    /* F3C4 8000E7C4 10000016 */  b          .L8000E820
    /* F3C8 8000E7C8 A02CBC28 */   sb        $t4, %lo(D_800ABC28)($at)
  .L8000E7CC:
    /* F3CC 8000E7CC 81ADF7F4 */  lb         $t5, %lo(D_8009F7F4)($t5)
    /* F3D0 8000E7D0 31AE000B */  andi       $t6, $t5, 0xB
    /* F3D4 8000E7D4 15C00012 */  bnez       $t6, .L8000E820
    /* F3D8 8000E7D8 00000000 */   nop
    /* F3DC 8000E7DC 0C0038F2 */  jal        func_8000E3C8
    /* F3E0 8000E7E0 00000000 */   nop
    /* F3E4 8000E7E4 0C015388 */  jal        func_80054E20
    /* F3E8 8000E7E8 00000000 */   nop
    /* F3EC 8000E7EC 3C0F800B */  lui        $t7, %hi(D_800ABC29)
    /* F3F0 8000E7F0 91EFBC29 */  lbu        $t7, %lo(D_800ABC29)($t7)
    /* F3F4 8000E7F4 24190001 */  addiu      $t9, $zero, 0x1
    /* F3F8 8000E7F8 3C01800B */  lui        $at, %hi(D_800A951D)
    /* F3FC 8000E7FC 11E00006 */  beqz       $t7, .L8000E818
    /* F400 8000E800 24020013 */   addiu     $v0, $zero, 0x13
    /* F404 8000E804 24180012 */  addiu      $t8, $zero, 0x12
    /* F408 8000E808 3C01800B */  lui        $at, %hi(D_800AB920)
    /* F40C 8000E80C A438B920 */  sh         $t8, %lo(D_800AB920)($at)
    /* F410 8000E810 10000006 */  b          .L8000E82C
    /* F414 8000E814 2402001F */   addiu     $v0, $zero, 0x1F
  .L8000E818:
    /* F418 8000E818 10000004 */  b          .L8000E82C
    /* F41C 8000E81C A039951D */   sb        $t9, %lo(D_800A951D)($at)
  .L8000E820:
    /* F420 8000E820 0C0038FD */  jal        func_8000E3F4
    /* F424 8000E824 00000000 */   nop
    /* F428 8000E828 2402001E */  addiu      $v0, $zero, 0x1E
  .L8000E82C:
    /* F42C 8000E82C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* F430 8000E830 27BD0020 */  addiu      $sp, $sp, 0x20
    /* F434 8000E834 03E00008 */  jr         $ra
    /* F438 8000E838 00000000 */   nop
    /* F43C 8000E83C 00000000 */  nop
