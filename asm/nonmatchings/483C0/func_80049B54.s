glabel func_80049B54
    /* 4A754 80049B54 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4A758 80049B58 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4A75C 80049B5C 00808025 */  or         $s0, $a0, $zero
    /* 4A760 80049B60 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4A764 80049B64 3C040100 */  lui        $a0, (0x100065C >> 16)
    /* 4A768 80049B68 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4A76C 80049B6C 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4A770 80049B70 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4A774 80049B74 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4A778 80049B78 0C008B3C */  jal        func_80022CF0
    /* 4A77C 80049B7C 3484065C */   ori       $a0, $a0, (0x100065C & 0xFFFF)
    /* 4A780 80049B80 82030097 */  lb         $v1, 0x97($s0)
    /* 4A784 80049B84 82190098 */  lb         $t9, 0x98($s0)
    /* 4A788 80049B88 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4A78C 80049B8C 24780001 */  addiu      $t8, $v1, 0x1
    /* 4A790 80049B90 03190019 */  multu      $t8, $t9
    /* 4A794 80049B94 00037880 */  sll        $t7, $v1, 2
    /* 4A798 80049B98 AE02009C */  sw         $v0, 0x9C($s0)
    /* 4A79C 80049B9C A60E00AC */  sh         $t6, 0xAC($s0)
    /* 4A7A0 80049BA0 A20F0099 */  sb         $t7, 0x99($s0)
    /* 4A7A4 80049BA4 02002025 */  or         $a0, $s0, $zero
    /* 4A7A8 80049BA8 00004012 */  mflo       $t0
    /* 4A7AC 80049BAC A208009A */  sb         $t0, 0x9A($s0)
    /* 4A7B0 80049BB0 0C011463 */  jal        func_8004518C
    /* 4A7B4 80049BB4 00000000 */   nop
    /* 4A7B8 80049BB8 8E090084 */  lw         $t1, 0x84($s0)
    /* 4A7BC 80049BBC 00002025 */  or         $a0, $zero, $zero
    /* 4A7C0 80049BC0 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4A7C4 80049BC4 352A0100 */  ori        $t2, $t1, 0x100
    /* 4A7C8 80049BC8 0C0101BA */  jal        func_800406E8
    /* 4A7CC 80049BCC AE0A0084 */   sw        $t2, 0x84($s0)
    /* 4A7D0 80049BD0 44822000 */  mtc1       $v0, $ft0
    /* 4A7D4 80049BD4 3C0142DC */  lui        $at, (0x42DC0000 >> 16)
    /* 4A7D8 80049BD8 44814000 */  mtc1       $at, $ft2
    /* 4A7DC 80049BDC 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4A7E0 80049BE0 00002025 */  or         $a0, $zero, $zero
    /* 4A7E4 80049BE4 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4A7E8 80049BE8 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 4A7EC 80049BEC 0C0101BA */  jal        func_800406E8
    /* 4A7F0 80049BF0 E60A0038 */   swc1      $ft3, 0x38($s0)
    /* 4A7F4 80049BF4 44829000 */  mtc1       $v0, $ft5
    /* 4A7F8 80049BF8 C610004C */  lwc1       $ft4, 0x4C($s0)
    /* 4A7FC 80049BFC 46809120 */  cvt.s.w    $ft0, $ft5
    /* 4A800 80049C00 46048180 */  add.s      $ft1, $ft4, $ft0
    /* 4A804 80049C04 E606004C */  swc1       $ft1, 0x4C($s0)
    /* 4A808 80049C08 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4A80C 80049C0C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4A810 80049C10 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4A814 80049C14 03E00008 */  jr         $ra
    /* 4A818 80049C18 00000000 */   nop
