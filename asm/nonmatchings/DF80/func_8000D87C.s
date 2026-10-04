glabel func_8000D87C
    /* E47C 8000D87C 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* E480 8000D880 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* E484 8000D884 90480006 */  lbu        $t0, 0x6($v0)
    /* E488 8000D888 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* E48C 8000D88C AFBF001C */  sw         $ra, 0x1C($sp)
    /* E490 8000D890 1100000B */  beqz       $t0, .L8000D8C0
    /* E494 8000D894 01001825 */   or        $v1, $t0, $zero
    /* E498 8000D898 24010001 */  addiu      $at, $zero, 0x1
    /* E49C 8000D89C 10610017 */  beq        $v1, $at, .L8000D8FC
    /* E4A0 8000D8A0 24010002 */   addiu     $at, $zero, 0x2
    /* E4A4 8000D8A4 10610052 */  beq        $v1, $at, .L8000D9F0
    /* E4A8 8000D8A8 3C09800A */   lui       $t1, %hi(D_8009F7F4)
    /* E4AC 8000D8AC 24010003 */  addiu      $at, $zero, 0x3
    /* E4B0 8000D8B0 50610069 */  beql       $v1, $at, .L8000DA58
    /* E4B4 8000D8B4 84580000 */   lh        $t8, 0x0($v0)
    /* E4B8 8000D8B8 10000079 */  b          .L8000DAA0
    /* E4BC 8000D8BC 00000000 */   nop
  .L8000D8C0:
    /* E4C0 8000D8C0 3C0E800A */  lui        $t6, %hi(D_8009F7F4)
    /* E4C4 8000D8C4 81CEF7F4 */  lb         $t6, %lo(D_8009F7F4)($t6)
    /* E4C8 8000D8C8 3C188009 */  lui        $t8, %hi(D_80089A44)
    /* E4CC 8000D8CC 31CF000B */  andi       $t7, $t6, 0xB
    /* E4D0 8000D8D0 15E00073 */  bnez       $t7, .L8000DAA0
    /* E4D4 8000D8D4 00000000 */   nop
    /* E4D8 8000D8D8 97189A44 */  lhu        $t8, %lo(D_80089A44)($t8)
    /* E4DC 8000D8DC 25090001 */  addiu      $t1, $t0, 0x1
    /* E4E0 8000D8E0 240A0078 */  addiu      $t2, $zero, 0x78
    /* E4E4 8000D8E4 33190001 */  andi       $t9, $t8, 0x1
    /* E4E8 8000D8E8 1720006D */  bnez       $t9, .L8000DAA0
    /* E4EC 8000D8EC 00000000 */   nop
    /* E4F0 8000D8F0 A0490006 */  sb         $t1, 0x6($v0)
    /* E4F4 8000D8F4 1000006A */  b          .L8000DAA0
    /* E4F8 8000D8F8 A44A0000 */   sh        $t2, 0x0($v0)
  .L8000D8FC:
    /* E4FC 8000D8FC 904B0007 */  lbu        $t3, 0x7($v0)
    /* E500 8000D900 24010002 */  addiu      $at, $zero, 0x2
    /* E504 8000D904 24040006 */  addiu      $a0, $zero, 0x6
    /* E508 8000D908 15610019 */  bne        $t3, $at, .L8000D970
    /* E50C 8000D90C 24050011 */   addiu     $a1, $zero, 0x11
    /* E510 8000D910 844C0002 */  lh         $t4, 0x2($v0)
    /* E514 8000D914 3C0F8009 */  lui        $t7, %hi(D_80089A48)
    /* E518 8000D918 258DFFFE */  addiu      $t5, $t4, -0x2
    /* E51C 8000D91C A44D0002 */  sh         $t5, 0x2($v0)
    /* E520 8000D920 844E0002 */  lh         $t6, 0x2($v0)
    /* E524 8000D924 05C20013 */  bltzl      $t6, .L8000D974
    /* E528 8000D928 844D0000 */   lh        $t5, 0x0($v0)
    /* E52C 8000D92C 95EF9A48 */  lhu        $t7, %lo(D_80089A48)($t7)
    /* E530 8000D930 31F81000 */  andi       $t8, $t7, 0x1000
    /* E534 8000D934 53000007 */  beql       $t8, $zero, .L8000D954
    /* E538 8000D938 804A0004 */   lb        $t2, 0x4($v0)
    /* E53C 8000D93C 90590005 */  lbu        $t9, 0x5($v0)
    /* E540 8000D940 A0400004 */  sb         $zero, 0x4($v0)
    /* E544 8000D944 27290001 */  addiu      $t1, $t9, 0x1
    /* E548 8000D948 10000009 */  b          .L8000D970
    /* E54C 8000D94C A0490005 */   sb        $t1, 0x5($v0)
    /* E550 8000D950 804A0004 */  lb         $t2, 0x4($v0)
  .L8000D954:
    /* E554 8000D954 254B0002 */  addiu      $t3, $t2, 0x2
    /* E558 8000D958 A04B0004 */  sb         $t3, 0x4($v0)
    /* E55C 8000D95C 804C0004 */  lb         $t4, 0x4($v0)
    /* E560 8000D960 2981000A */  slti       $at, $t4, 0xA
    /* E564 8000D964 54200003 */  bnel       $at, $zero, .L8000D974
    /* E568 8000D968 844D0000 */   lh        $t5, 0x0($v0)
    /* E56C 8000D96C A4400002 */  sh         $zero, 0x2($v0)
  .L8000D970:
    /* E570 8000D970 844D0000 */  lh         $t5, 0x0($v0)
  .L8000D974:
    /* E574 8000D974 25180001 */  addiu      $t8, $t0, 0x1
    /* E578 8000D978 00003025 */  or         $a2, $zero, $zero
    /* E57C 8000D97C 25AEFFFE */  addiu      $t6, $t5, -0x2
    /* E580 8000D980 A44E0000 */  sh         $t6, 0x0($v0)
    /* E584 8000D984 844F0000 */  lh         $t7, 0x0($v0)
    /* E588 8000D988 00003825 */  or         $a3, $zero, $zero
    /* E58C 8000D98C 05E10044 */  bgez       $t7, .L8000DAA0
    /* E590 8000D990 00000000 */   nop
    /* E594 8000D994 A0580006 */  sb         $t8, 0x6($v0)
    /* E598 8000D998 0C007E70 */  jal        func_8001F9C0
    /* E59C 8000D99C AFA00010 */   sw        $zero, 0x10($sp)
    /* E5A0 8000D9A0 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* E5A4 8000D9A4 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* E5A8 8000D9A8 90590007 */  lbu        $t9, 0x7($v0)
    /* E5AC 8000D9AC 24010002 */  addiu      $at, $zero, 0x2
    /* E5B0 8000D9B0 1721003B */  bne        $t9, $at, .L8000DAA0
    /* E5B4 8000D9B4 00000000 */   nop
    /* E5B8 8000D9B8 90430005 */  lbu        $v1, 0x5($v0)
    /* E5BC 8000D9BC 2861000A */  slti       $at, $v1, 0xA
    /* E5C0 8000D9C0 14200037 */  bnez       $at, .L8000DAA0
    /* E5C4 8000D9C4 2861000F */   slti      $at, $v1, 0xF
    /* E5C8 8000D9C8 10200035 */  beqz       $at, .L8000DAA0
    /* E5CC 8000D9CC 00000000 */   nop
    /* E5D0 8000D9D0 0C015362 */  jal        func_80054D88
    /* E5D4 8000D9D4 24040001 */   addiu     $a0, $zero, 0x1
    /* E5D8 8000D9D8 10400031 */  beqz       $v0, .L8000DAA0
    /* E5DC 8000D9DC 00000000 */   nop
    /* E5E0 8000D9E0 0C00035C */  jal        func_80000D70
    /* E5E4 8000D9E4 240400DB */   addiu     $a0, $zero, 0xDB
    /* E5E8 8000D9E8 1000002D */  b          .L8000DAA0
    /* E5EC 8000D9EC 00000000 */   nop
  .L8000D9F0:
    /* E5F0 8000D9F0 8129F7F4 */  lb         $t1, %lo(D_8009F7F4)($t1)
    /* E5F4 8000D9F4 312A000B */  andi       $t2, $t1, 0xB
    /* E5F8 8000D9F8 15400029 */  bnez       $t2, .L8000DAA0
    /* E5FC 8000D9FC 00000000 */   nop
    /* E600 8000DA00 904B0007 */  lbu        $t3, 0x7($v0)
    /* E604 8000DA04 24010003 */  addiu      $at, $zero, 0x3
    /* E608 8000DA08 24040001 */  addiu      $a0, $zero, 0x1
    /* E60C 8000DA0C 256C0001 */  addiu      $t4, $t3, 0x1
    /* E610 8000DA10 318D00FF */  andi       $t5, $t4, 0xFF
    /* E614 8000DA14 15A10006 */  bne        $t5, $at, .L8000DA30
    /* E618 8000DA18 A04C0007 */   sb        $t4, 0x7($v0)
    /* E61C 8000DA1C 250E0001 */  addiu      $t6, $t0, 0x1
    /* E620 8000DA20 240F001E */  addiu      $t7, $zero, 0x1E
    /* E624 8000DA24 A04E0006 */  sb         $t6, 0x6($v0)
    /* E628 8000DA28 1000001D */  b          .L8000DAA0
    /* E62C 8000DA2C A44F0000 */   sh        $t7, 0x0($v0)
  .L8000DA30:
    /* E630 8000DA30 24050011 */  addiu      $a1, $zero, 0x11
    /* E634 8000DA34 00003025 */  or         $a2, $zero, $zero
    /* E638 8000DA38 00003825 */  or         $a3, $zero, $zero
    /* E63C 8000DA3C 0C007E70 */  jal        func_8001F9C0
    /* E640 8000DA40 AFA00010 */   sw        $zero, 0x10($sp)
    /* E644 8000DA44 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* E648 8000DA48 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* E64C 8000DA4C 10000014 */  b          .L8000DAA0
    /* E650 8000DA50 A0400006 */   sb        $zero, 0x6($v0)
    /* E654 8000DA54 84580000 */  lh         $t8, 0x0($v0)
  .L8000DA58:
    /* E658 8000DA58 3C01800A */  lui        $at, %hi(D_8009F7F4)
    /* E65C 8000DA5C 2719FFFE */  addiu      $t9, $t8, -0x2
    /* E660 8000DA60 A4590000 */  sh         $t9, 0x0($v0)
    /* E664 8000DA64 84490000 */  lh         $t1, 0x0($v0)
    /* E668 8000DA68 0521000D */  bgez       $t1, .L8000DAA0
    /* E66C 8000DA6C 00000000 */   nop
    /* E670 8000DA70 0C003537 */  jal        func_8000D4DC
    /* E674 8000DA74 A020F7F4 */   sb        $zero, %lo(D_8009F7F4)($at)
    /* E678 8000DA78 0C015388 */  jal        func_80054E20
    /* E67C 8000DA7C 00000000 */   nop
    /* E680 8000DA80 3C0A8009 */  lui        $t2, %hi(D_80089A4A)
    /* E684 8000DA84 914A9A4A */  lbu        $t2, %lo(D_80089A4A)($t2)
    /* E688 8000DA88 15400003 */  bnez       $t2, .L8000DA98
    /* E68C 8000DA8C 00000000 */   nop
    /* E690 8000DA90 10000006 */  b          .L8000DAAC
    /* E694 8000DA94 24020007 */   addiu     $v0, $zero, 0x7
  .L8000DA98:
    /* E698 8000DA98 10000004 */  b          .L8000DAAC
    /* E69C 8000DA9C 24020003 */   addiu     $v0, $zero, 0x3
  .L8000DAA0:
    /* E6A0 8000DAA0 0C003540 */  jal        func_8000D500
    /* E6A4 8000DAA4 00000000 */   nop
    /* E6A8 8000DAA8 24020002 */  addiu      $v0, $zero, 0x2
  .L8000DAAC:
    /* E6AC 8000DAAC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* E6B0 8000DAB0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* E6B4 8000DAB4 03E00008 */  jr         $ra
    /* E6B8 8000DAB8 00000000 */   nop
    /* E6BC 8000DABC 00000000 */  nop
