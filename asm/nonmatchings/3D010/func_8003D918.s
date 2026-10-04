glabel func_8003D918
    /* 3E518 8003D918 3C0E800A */  lui        $t6, %hi(D_800A13FC)
    /* 3E51C 8003D91C 8DCE13FC */  lw         $t6, %lo(D_800A13FC)($t6)
    /* 3E520 8003D920 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3E524 8003D924 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3E528 8003D928 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3E52C 8003D92C AFA5001C */  sw         $a1, 0x1C($sp)
    /* 3E530 8003D930 11C00003 */  beqz       $t6, .L8003D940
    /* 3E534 8003D934 AFA60020 */   sw        $a2, 0x20($sp)
    /* 3E538 8003D938 0C00EA9C */  jal        func_8003AA70
    /* 3E53C 8003D93C 24040001 */   addiu     $a0, $zero, 0x1
  .L8003D940:
    /* 3E540 8003D940 93AF001B */  lbu        $t7, 0x1B($sp)
    /* 3E544 8003D944 3C198007 */  lui        $t9, %hi(D_80076640)
    /* 3E548 8003D948 27396640 */  addiu      $t9, $t9, %lo(D_80076640)
    /* 3E54C 8003D94C 000FC080 */  sll        $t8, $t7, 2
    /* 3E550 8003D950 030FC021 */  addu       $t8, $t8, $t7
    /* 3E554 8003D954 0018C080 */  sll        $t8, $t8, 2
    /* 3E558 8003D958 03191021 */  addu       $v0, $t8, $t9
    /* 3E55C 8003D95C 8C440000 */  lw         $a0, 0x0($v0)
    /* 3E560 8003D960 0C014E41 */  jal        func_80053904
    /* 3E564 8003D964 8C450004 */   lw        $a1, 0x4($v0)
    /* 3E568 8003D968 3C01800A */  lui        $at, %hi(D_800A13FC)
    /* 3E56C 8003D96C 3C040097 */  lui        $a0, %hi(D_972970)
    /* 3E570 8003D970 3C050097 */  lui        $a1, %hi(D_973A70)
    /* 3E574 8003D974 AC2213FC */  sw         $v0, %lo(D_800A13FC)($at)
    /* 3E578 8003D978 24A53A70 */  addiu      $a1, $a1, %lo(D_973A70)
    /* 3E57C 8003D97C 0C014D7F */  jal        func_800535FC
    /* 3E580 8003D980 24842970 */   addiu     $a0, $a0, %lo(D_972970)
    /* 3E584 8003D984 93A8001B */  lbu        $t0, 0x1B($sp)
    /* 3E588 8003D988 44800000 */  mtc1       $zero, $fv0
    /* 3E58C 8003D98C 3C01800A */  lui        $at, %hi(D_800A1400)
    /* 3E590 8003D990 44882000 */  mtc1       $t0, $ft0
    /* 3E594 8003D994 AC221400 */  sw         $v0, %lo(D_800A1400)($at)
    /* 3E598 8003D998 05010005 */  bgez       $t0, .L8003D9B0
    /* 3E59C 8003D99C 468021A0 */   cvt.s.w   $ft1, $ft0
    /* 3E5A0 8003D9A0 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 3E5A4 8003D9A4 44814000 */  mtc1       $at, $ft2
    /* 3E5A8 8003D9A8 00000000 */  nop
    /* 3E5AC 8003D9AC 46083180 */  add.s      $ft1, $ft1, $ft2
  .L8003D9B0:
    /* 3E5B0 8003D9B0 3C01800A */  lui        $at, %hi(D_800A148C)
    /* 3E5B4 8003D9B4 E426148C */  swc1       $ft1, %lo(D_800A148C)($at)
    /* 3E5B8 8003D9B8 3C01800A */  lui        $at, %hi(D_800A1484)
    /* 3E5BC 8003D9BC E4201484 */  swc1       $fv0, %lo(D_800A1484)($at)
    /* 3E5C0 8003D9C0 3C01800A */  lui        $at, %hi(D_800A1450)
    /* 3E5C4 8003D9C4 E4201450 */  swc1       $fv0, %lo(D_800A1450)($at)
    /* 3E5C8 8003D9C8 3C01800A */  lui        $at, %hi(D_800A1454)
    /* 3E5CC 8003D9CC 8FAA001C */  lw         $t2, 0x1C($sp)
    /* 3E5D0 8003D9D0 E4201454 */  swc1       $fv0, %lo(D_800A1454)($at)
    /* 3E5D4 8003D9D4 3C01800A */  lui        $at, %hi(D_800A1458)
    /* 3E5D8 8003D9D8 E4201458 */  swc1       $fv0, %lo(D_800A1458)($at)
    /* 3E5DC 8003D9DC 8D410000 */  lw         $at, 0x0($t2)
    /* 3E5E0 8003D9E0 3C09800A */  lui        $t1, %hi(D_800A145C)
    /* 3E5E4 8003D9E4 2529145C */  addiu      $t1, $t1, %lo(D_800A145C)
    /* 3E5E8 8003D9E8 AD210000 */  sw         $at, 0x0($t1)
    /* 3E5EC 8003D9EC 8D4D0004 */  lw         $t5, 0x4($t2)
    /* 3E5F0 8003D9F0 3C0E800A */  lui        $t6, %hi(D_800A1468)
    /* 3E5F4 8003D9F4 25CE1468 */  addiu      $t6, $t6, %lo(D_800A1468)
    /* 3E5F8 8003D9F8 AD2D0004 */  sw         $t5, 0x4($t1)
    /* 3E5FC 8003D9FC 8D410008 */  lw         $at, 0x8($t2)
    /* 3E600 8003DA00 240C0001 */  addiu      $t4, $zero, 0x1
    /* 3E604 8003DA04 AD210008 */  sw         $at, 0x8($t1)
    /* 3E608 8003DA08 8FAF0020 */  lw         $t7, 0x20($sp)
    /* 3E60C 8003DA0C 8DE10000 */  lw         $at, 0x0($t7)
    /* 3E610 8003DA10 ADC10000 */  sw         $at, 0x0($t6)
    /* 3E614 8003DA14 8DE80004 */  lw         $t0, 0x4($t7)
    /* 3E618 8003DA18 ADC80004 */  sw         $t0, 0x4($t6)
    /* 3E61C 8003DA1C 8DE10008 */  lw         $at, 0x8($t7)
    /* 3E620 8003DA20 ADC10008 */  sw         $at, 0x8($t6)
    /* 3E624 8003DA24 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3E628 8003DA28 3C01800A */  lui        $at, %hi(D_800A1490)
    /* 3E62C 8003DA2C A02C1490 */  sb         $t4, %lo(D_800A1490)($at)
    /* 3E630 8003DA30 03E00008 */  jr         $ra
    /* 3E634 8003DA34 27BD0018 */   addiu     $sp, $sp, 0x18
