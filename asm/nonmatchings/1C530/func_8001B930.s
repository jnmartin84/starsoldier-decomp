glabel func_8001B930
    /* 1C530 8001B930 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1C534 8001B934 308E00FF */  andi       $t6, $a0, 0xFF
    /* 1C538 8001B938 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1C53C 8001B93C 11C00009 */  beqz       $t6, .L8001B964
    /* 1C540 8001B940 AFA40018 */   sw        $a0, 0x18($sp)
    /* 1C544 8001B944 24010001 */  addiu      $at, $zero, 0x1
    /* 1C548 8001B948 11C10022 */  beq        $t6, $at, .L8001B9D4
    /* 1C54C 8001B94C 3C04800A */   lui       $a0, %hi(D_8009E130)
    /* 1C550 8001B950 24010002 */  addiu      $at, $zero, 0x2
    /* 1C554 8001B954 11C10026 */  beq        $t6, $at, .L8001B9F0
    /* 1C558 8001B958 3C04800A */   lui       $a0, %hi(D_8009E130)
    /* 1C55C 8001B95C 10000040 */  b          .L8001BA60
    /* 1C560 8001B960 24020001 */   addiu     $v0, $zero, 0x1
  .L8001B964:
    /* 1C564 8001B964 3C04800A */  lui        $a0, %hi(D_8009E130)
    /* 1C568 8001B968 2484E130 */  addiu      $a0, $a0, %lo(D_8009E130)
    /* 1C56C 8001B96C 94830018 */  lhu        $v1, 0x18($a0)
    /* 1C570 8001B970 00001025 */  or         $v0, $zero, $zero
    /* 1C574 8001B974 306F0001 */  andi       $t7, $v1, 0x1
    /* 1C578 8001B978 11E00006 */  beqz       $t7, .L8001B994
    /* 1C57C 8001B97C 30680008 */   andi      $t0, $v1, 0x8
    /* 1C580 8001B980 8C980004 */  lw         $t8, 0x4($a0)
    /* 1C584 8001B984 3079FFFE */  andi       $t9, $v1, 0xFFFE
    /* 1C588 8001B988 A4990018 */  sh         $t9, 0x18($a0)
    /* 1C58C 8001B98C 10000034 */  b          .L8001BA60
    /* 1C590 8001B990 AC98000C */   sw        $t8, 0xC($a0)
  .L8001B994:
    /* 1C594 8001B994 51000032 */  beql       $t0, $zero, .L8001BA60
    /* 1C598 8001B998 24020001 */   addiu     $v0, $zero, 0x1
    /* 1C59C 8001B99C 0C0062C6 */  jal        func_80018B18
    /* 1C5A0 8001B9A0 00000000 */   nop
    /* 1C5A4 8001B9A4 3C098009 */  lui        $t1, %hi(D_80090BFE)
    /* 1C5A8 8001B9A8 85290BFE */  lh         $t1, %lo(D_80090BFE)($t1)
    /* 1C5AC 8001B9AC 3C04800A */  lui        $a0, %hi(D_8009E130)
    /* 1C5B0 8001B9B0 2484E130 */  addiu      $a0, $a0, %lo(D_8009E130)
    /* 1C5B4 8001B9B4 51200004 */  beql       $t1, $zero, .L8001B9C8
    /* 1C5B8 8001B9B8 948A0018 */   lhu       $t2, 0x18($a0)
    /* 1C5BC 8001B9BC 10000028 */  b          .L8001BA60
    /* 1C5C0 8001B9C0 00001025 */   or        $v0, $zero, $zero
    /* 1C5C4 8001B9C4 948A0018 */  lhu        $t2, 0x18($a0)
  .L8001B9C8:
    /* 1C5C8 8001B9C8 314BFFF7 */  andi       $t3, $t2, 0xFFF7
    /* 1C5CC 8001B9CC 10000023 */  b          .L8001BA5C
    /* 1C5D0 8001B9D0 A48B0018 */   sh        $t3, 0x18($a0)
  .L8001B9D4:
    /* 1C5D4 8001B9D4 2484E130 */  addiu      $a0, $a0, %lo(D_8009E130)
    /* 1C5D8 8001B9D8 948C0018 */  lhu        $t4, 0x18($a0)
    /* 1C5DC 8001B9DC 318D0002 */  andi       $t5, $t4, 0x2
    /* 1C5E0 8001B9E0 51A0001F */  beql       $t5, $zero, .L8001BA60
    /* 1C5E4 8001B9E4 24020001 */   addiu     $v0, $zero, 0x1
    /* 1C5E8 8001B9E8 1000001D */  b          .L8001BA60
    /* 1C5EC 8001B9EC 00001025 */   or        $v0, $zero, $zero
  .L8001B9F0:
    /* 1C5F0 8001B9F0 2484E130 */  addiu      $a0, $a0, %lo(D_8009E130)
    /* 1C5F4 8001B9F4 94830018 */  lhu        $v1, 0x18($a0)
    /* 1C5F8 8001B9F8 306E0004 */  andi       $t6, $v1, 0x4
    /* 1C5FC 8001B9FC 11C00003 */  beqz       $t6, .L8001BA0C
    /* 1C600 8001BA00 306F0010 */   andi      $t7, $v1, 0x10
    /* 1C604 8001BA04 10000016 */  b          .L8001BA60
    /* 1C608 8001BA08 00001025 */   or        $v0, $zero, $zero
  .L8001BA0C:
    /* 1C60C 8001BA0C 11E00013 */  beqz       $t7, .L8001BA5C
    /* 1C610 8001BA10 3C05800A */   lui       $a1, %hi(D_800A0C30)
    /* 1C614 8001BA14 24A50C30 */  addiu      $a1, $a1, %lo(D_800A0C30)
    /* 1C618 8001BA18 84B80082 */  lh         $t8, 0x82($a1)
    /* 1C61C 8001BA1C 84A80086 */  lh         $t0, 0x86($a1)
    /* 1C620 8001BA20 306AFFEF */  andi       $t2, $v1, 0xFFEF
    /* 1C624 8001BA24 27190001 */  addiu      $t9, $t8, 0x1
    /* 1C628 8001BA28 13280003 */  beq        $t9, $t0, .L8001BA38
    /* 1C62C 8001BA2C 00001025 */   or        $v0, $zero, $zero
    /* 1C630 8001BA30 1000000B */  b          .L8001BA60
    /* 1C634 8001BA34 00001025 */   or        $v0, $zero, $zero
  .L8001BA38:
    /* 1C638 8001BA38 44800000 */  mtc1       $zero, $fv0
    /* 1C63C 8001BA3C 44802000 */  mtc1       $zero, $ft0
    /* 1C640 8001BA40 8C890008 */  lw         $t1, 0x8($a0)
    /* 1C644 8001BA44 A48A0018 */  sh         $t2, 0x18($a0)
    /* 1C648 8001BA48 E4A000F0 */  swc1       $fv0, 0xF0($a1)
    /* 1C64C 8001BA4C E4A000F4 */  swc1       $fv0, 0xF4($a1)
    /* 1C650 8001BA50 E4A40070 */  swc1       $ft0, 0x70($a1)
    /* 1C654 8001BA54 10000002 */  b          .L8001BA60
    /* 1C658 8001BA58 AC890014 */   sw        $t1, 0x14($a0)
  .L8001BA5C:
    /* 1C65C 8001BA5C 24020001 */  addiu      $v0, $zero, 0x1
  .L8001BA60:
    /* 1C660 8001BA60 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1C664 8001BA64 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1C668 8001BA68 03E00008 */  jr         $ra
    /* 1C66C 8001BA6C 00000000 */   nop
