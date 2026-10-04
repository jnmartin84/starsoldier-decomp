glabel func_8004D8A8
    /* 4E4A8 8004D8A8 27BDFF60 */  addiu      $sp, $sp, -0xA0
    /* 4E4AC 8004D8AC AFBF002C */  sw         $ra, 0x2C($sp)
    /* 4E4B0 8004D8B0 AFB40028 */  sw         $s4, 0x28($sp)
    /* 4E4B4 8004D8B4 AFB30024 */  sw         $s3, 0x24($sp)
    /* 4E4B8 8004D8B8 AFB20020 */  sw         $s2, 0x20($sp)
    /* 4E4BC 8004D8BC AFB1001C */  sw         $s1, 0x1C($sp)
    /* 4E4C0 8004D8C0 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4E4C4 8004D8C4 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4E4C8 8004D8C8 00808825 */  or         $s1, $a0, $zero
    /* 4E4CC 8004D8CC 3C18800A */  lui        $t8, %hi(D_8009F674)
    /* 4E4D0 8004D8D0 000E7B00 */  sll        $t7, $t6, 12
    /* 4E4D4 8004D8D4 05E20010 */  bltzl      $t7, .L8004D918
    /* 4E4D8 8004D8D8 26320014 */   addiu     $s2, $s1, 0x14
    /* 4E4DC 8004D8DC 8F18F674 */  lw         $t8, %lo(D_8009F674)($t8)
    /* 4E4E0 8004D8E0 24040001 */  addiu      $a0, $zero, 0x1
    /* 4E4E4 8004D8E4 27197FFF */  addiu      $t9, $t8, 0x7FFF
    /* 4E4E8 8004D8E8 8F396359 */  lw         $t9, 0x6359($t9)
    /* 4E4EC 8004D8EC 33280003 */  andi       $t0, $t9, 0x3
    /* 4E4F0 8004D8F0 55000009 */  bnel       $t0, $zero, .L8004D918
    /* 4E4F4 8004D8F4 26320014 */   addiu     $s2, $s1, 0x14
    /* 4E4F8 8004D8F8 0C0101BA */  jal        func_800406E8
    /* 4E4FC 8004D8FC 2405FFDC */   addiu     $a1, $zero, -0x24
    /* 4E500 8004D900 44823000 */  mtc1       $v0, $ft1
    /* 4E504 8004D904 C624004C */  lwc1       $ft0, 0x4C($s1)
    /* 4E508 8004D908 46803220 */  cvt.s.w    $ft2, $ft1
    /* 4E50C 8004D90C 46082280 */  add.s      $ft3, $ft0, $ft2
    /* 4E510 8004D910 E62A004C */  swc1       $ft3, 0x4C($s1)
    /* 4E514 8004D914 26320014 */  addiu      $s2, $s1, 0x14
  .L8004D918:
    /* 4E518 8004D918 8E410000 */  lw         $at, 0x0($s2)
    /* 4E51C 8004D91C 27B0005C */  addiu      $s0, $sp, 0x5C
    /* 4E520 8004D920 02002025 */  or         $a0, $s0, $zero
    /* 4E524 8004D924 AE210020 */  sw         $at, 0x20($s1)
    /* 4E528 8004D928 8E4A0004 */  lw         $t2, 0x4($s2)
    /* 4E52C 8004D92C AE2A0024 */  sw         $t2, 0x24($s1)
    /* 4E530 8004D930 8E410008 */  lw         $at, 0x8($s2)
    /* 4E534 8004D934 0C0157F8 */  jal        func_80055FE0
    /* 4E538 8004D938 AE210028 */   sw        $at, 0x28($s1)
    /* 4E53C 8004D93C 02002025 */  or         $a0, $s0, $zero
    /* 4E540 8004D940 0C008A31 */  jal        func_800228C4
    /* 4E544 8004D944 8E25004C */   lw        $a1, 0x4C($s1)
    /* 4E548 8004D948 44800000 */  mtc1       $zero, $fv0
    /* 4E54C 8004D94C 27A50038 */  addiu      $a1, $sp, 0x38
    /* 4E550 8004D950 00A03025 */  or         $a2, $a1, $zero
    /* 4E554 8004D954 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 4E558 8004D958 C6300068 */  lwc1       $ft4, 0x68($s1)
    /* 4E55C 8004D95C 02002025 */  or         $a0, $s0, $zero
    /* 4E560 8004D960 E7A00040 */  swc1       $fv0, 0x40($sp)
    /* 4E564 8004D964 46008487 */  neg.s      $ft5, $ft4
    /* 4E568 8004D968 0C015974 */  jal        func_800565D0
    /* 4E56C 8004D96C E7B2003C */   swc1      $ft5, 0x3C($sp)
    /* 4E570 8004D970 8E2B0010 */  lw         $t3, 0x10($s1)
    /* 4E574 8004D974 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4E578 8004D978 44810000 */  mtc1       $at, $fv0
    /* 4E57C 8004D97C 8D610000 */  lw         $at, 0x0($t3)
    /* 4E580 8004D980 27B30050 */  addiu      $s3, $sp, 0x50
    /* 4E584 8004D984 00008025 */  or         $s0, $zero, $zero
    /* 4E588 8004D988 AE410000 */  sw         $at, 0x0($s2)
    /* 4E58C 8004D98C 8D6E0004 */  lw         $t6, 0x4($t3)
    /* 4E590 8004D990 2414000C */  addiu      $s4, $zero, 0xC
    /* 4E594 8004D994 AE4E0004 */  sw         $t6, 0x4($s2)
    /* 4E598 8004D998 8D610008 */  lw         $at, 0x8($t3)
    /* 4E59C 8004D99C AE410008 */  sw         $at, 0x8($s2)
    /* 4E5A0 8004D9A0 C6260014 */  lwc1       $ft1, 0x14($s1)
    /* 4E5A4 8004D9A4 C6240050 */  lwc1       $ft0, 0x50($s1)
    /* 4E5A8 8004D9A8 C62A0018 */  lwc1       $ft3, 0x18($s1)
    /* 4E5AC 8004D9AC C6300054 */  lwc1       $ft4, 0x54($s1)
    /* 4E5B0 8004D9B0 46043200 */  add.s      $ft2, $ft1, $ft0
    /* 4E5B4 8004D9B4 C6240058 */  lwc1       $ft0, 0x58($s1)
    /* 4E5B8 8004D9B8 C626001C */  lwc1       $ft1, 0x1C($s1)
    /* 4E5BC 8004D9BC 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 4E5C0 8004D9C0 E6280014 */  swc1       $ft2, 0x14($s1)
    /* 4E5C4 8004D9C4 46043200 */  add.s      $ft2, $ft1, $ft0
    /* 4E5C8 8004D9C8 E6320018 */  swc1       $ft5, 0x18($s1)
    /* 4E5CC 8004D9CC E628001C */  swc1       $ft2, 0x1C($s1)
    /* 4E5D0 8004D9D0 8E410000 */  lw         $at, 0x0($s2)
    /* 4E5D4 8004D9D4 AE610000 */  sw         $at, 0x0($s3)
    /* 4E5D8 8004D9D8 8E580004 */  lw         $t8, 0x4($s2)
    /* 4E5DC 8004D9DC AE780004 */  sw         $t8, 0x4($s3)
    /* 4E5E0 8004D9E0 8E410008 */  lw         $at, 0x8($s2)
    /* 4E5E4 8004D9E4 27B20044 */  addiu      $s2, $sp, 0x44
    /* 4E5E8 8004D9E8 AE610008 */  sw         $at, 0x8($s3)
    /* 4E5EC 8004D9EC 82390097 */  lb         $t9, 0x97($s1)
    /* 4E5F0 8004D9F0 C7A60038 */  lwc1       $ft1, 0x38($sp)
    /* 4E5F4 8004D9F4 44995000 */  mtc1       $t9, $ft3
    /* 4E5F8 8004D9F8 00000000 */  nop
    /* 4E5FC 8004D9FC 46805420 */  cvt.s.w    $ft4, $ft3
    /* 4E600 8004DA00 46100483 */  div.s      $ft5, $fv0, $ft4
    /* 4E604 8004DA04 46069102 */  mul.s      $ft0, $ft5, $ft1
    /* 4E608 8004DA08 C7B2003C */  lwc1       $ft5, 0x3C($sp)
    /* 4E60C 8004DA0C E7A40038 */  swc1       $ft0, 0x38($sp)
    /* 4E610 8004DA10 82280097 */  lb         $t0, 0x97($s1)
    /* 4E614 8004DA14 44884000 */  mtc1       $t0, $ft2
    /* 4E618 8004DA18 00000000 */  nop
    /* 4E61C 8004DA1C 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 4E620 8004DA20 460A0403 */  div.s      $ft4, $fv0, $ft3
    /* 4E624 8004DA24 46128182 */  mul.s      $ft1, $ft4, $ft5
    /* 4E628 8004DA28 C7B00040 */  lwc1       $ft4, 0x40($sp)
    /* 4E62C 8004DA2C E7A6003C */  swc1       $ft1, 0x3C($sp)
    /* 4E630 8004DA30 82290097 */  lb         $t1, 0x97($s1)
    /* 4E634 8004DA34 44892000 */  mtc1       $t1, $ft0
    /* 4E638 8004DA38 00000000 */  nop
    /* 4E63C 8004DA3C 46802220 */  cvt.s.w    $ft2, $ft0
    /* 4E640 8004DA40 46080283 */  div.s      $ft3, $fv0, $ft2
    /* 4E644 8004DA44 46105482 */  mul.s      $ft5, $ft3, $ft4
    /* 4E648 8004DA48 E7B20040 */  swc1       $ft5, 0x40($sp)
    /* 4E64C 8004DA4C 822A009A */  lb         $t2, 0x9A($s1)
    /* 4E650 8004DA50 5940003B */  blezl      $t2, .L8004DB40
    /* 4E654 8004DA54 8FBF002C */   lw        $ra, 0x2C($sp)
    /* 4E658 8004DA58 8E610000 */  lw         $at, 0x0($s3)
  .L8004DA5C:
    /* 4E65C 8004DA5C 8E6C0004 */  lw         $t4, 0x4($s3)
    /* 4E660 8004DA60 AE410000 */  sw         $at, 0x0($s2)
    /* 4E664 8004DA64 8E610008 */  lw         $at, 0x8($s3)
    /* 4E668 8004DA68 AE4C0004 */  sw         $t4, 0x4($s2)
    /* 4E66C 8004DA6C 1A000016 */  blez       $s0, .L8004DAC8
    /* 4E670 8004DA70 AE410008 */   sw        $at, 0x8($s2)
    /* 4E674 8004DA74 822B009A */  lb         $t3, 0x9A($s1)
    /* 4E678 8004DA78 24040001 */  addiu      $a0, $zero, 0x1
    /* 4E67C 8004DA7C 256EFFFF */  addiu      $t6, $t3, -0x1
    /* 4E680 8004DA80 020E082A */  slt        $at, $s0, $t6
    /* 4E684 8004DA84 10200010 */  beqz       $at, .L8004DAC8
    /* 4E688 8004DA88 00000000 */   nop
    /* 4E68C 8004DA8C 0C0101BA */  jal        func_800406E8
    /* 4E690 8004DA90 2405FFF6 */   addiu     $a1, $zero, -0xA
    /* 4E694 8004DA94 44822000 */  mtc1       $v0, $ft0
    /* 4E698 8004DA98 C7A60044 */  lwc1       $ft1, 0x44($sp)
    /* 4E69C 8004DA9C 24040001 */  addiu      $a0, $zero, 0x1
    /* 4E6A0 8004DAA0 46802220 */  cvt.s.w    $ft2, $ft0
    /* 4E6A4 8004DAA4 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4E6A8 8004DAA8 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4E6AC 8004DAAC 0C0101BA */  jal        func_800406E8
    /* 4E6B0 8004DAB0 E7AA0044 */   swc1      $ft3, 0x44($sp)
    /* 4E6B4 8004DAB4 44829000 */  mtc1       $v0, $ft5
    /* 4E6B8 8004DAB8 C7B00048 */  lwc1       $ft4, 0x48($sp)
    /* 4E6BC 8004DABC 46809120 */  cvt.s.w    $ft0, $ft5
    /* 4E6C0 8004DAC0 46048180 */  add.s      $ft1, $ft4, $ft0
    /* 4E6C4 8004DAC4 E7A60048 */  swc1       $ft1, 0x48($sp)
  .L8004DAC8:
    /* 4E6C8 8004DAC8 02140019 */  multu      $s0, $s4
    /* 4E6CC 8004DACC 8E2F000C */  lw         $t7, 0xC($s1)
    /* 4E6D0 8004DAD0 8E410000 */  lw         $at, 0x0($s2)
    /* 4E6D4 8004DAD4 26100001 */  addiu      $s0, $s0, 0x1
    /* 4E6D8 8004DAD8 00106C00 */  sll        $t5, $s0, 16
    /* 4E6DC 8004DADC 000D8403 */  sra        $s0, $t5, 16
    /* 4E6E0 8004DAE0 0000C012 */  mflo       $t8
    /* 4E6E4 8004DAE4 01F8C821 */  addu       $t9, $t7, $t8
    /* 4E6E8 8004DAE8 AF210000 */  sw         $at, 0x0($t9)
    /* 4E6EC 8004DAEC 8E4A0004 */  lw         $t2, 0x4($s2)
    /* 4E6F0 8004DAF0 AF2A0004 */  sw         $t2, 0x4($t9)
    /* 4E6F4 8004DAF4 8E410008 */  lw         $at, 0x8($s2)
    /* 4E6F8 8004DAF8 AF210008 */  sw         $at, 0x8($t9)
    /* 4E6FC 8004DAFC C7A80050 */  lwc1       $ft2, 0x50($sp)
    /* 4E700 8004DB00 C7AA0038 */  lwc1       $ft3, 0x38($sp)
    /* 4E704 8004DB04 C7B00054 */  lwc1       $ft4, 0x54($sp)
    /* 4E708 8004DB08 C7A4003C */  lwc1       $ft0, 0x3C($sp)
    /* 4E70C 8004DB0C 460A4480 */  add.s      $ft5, $ft2, $ft3
    /* 4E710 8004DB10 C7AA0040 */  lwc1       $ft3, 0x40($sp)
    /* 4E714 8004DB14 C7A80058 */  lwc1       $ft2, 0x58($sp)
    /* 4E718 8004DB18 46048180 */  add.s      $ft1, $ft4, $ft0
    /* 4E71C 8004DB1C E7B20050 */  swc1       $ft5, 0x50($sp)
    /* 4E720 8004DB20 460A4480 */  add.s      $ft5, $ft2, $ft3
    /* 4E724 8004DB24 E7A60054 */  swc1       $ft1, 0x54($sp)
    /* 4E728 8004DB28 E7B20058 */  swc1       $ft5, 0x58($sp)
    /* 4E72C 8004DB2C 822B009A */  lb         $t3, 0x9A($s1)
    /* 4E730 8004DB30 020B082A */  slt        $at, $s0, $t3
    /* 4E734 8004DB34 5420FFC9 */  bnel       $at, $zero, .L8004DA5C
    /* 4E738 8004DB38 8E610000 */   lw        $at, 0x0($s3)
    /* 4E73C 8004DB3C 8FBF002C */  lw         $ra, 0x2C($sp)
  .L8004DB40:
    /* 4E740 8004DB40 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4E744 8004DB44 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 4E748 8004DB48 8FB20020 */  lw         $s2, 0x20($sp)
    /* 4E74C 8004DB4C 8FB30024 */  lw         $s3, 0x24($sp)
    /* 4E750 8004DB50 8FB40028 */  lw         $s4, 0x28($sp)
    /* 4E754 8004DB54 03E00008 */  jr         $ra
    /* 4E758 8004DB58 27BD00A0 */   addiu     $sp, $sp, 0xA0
