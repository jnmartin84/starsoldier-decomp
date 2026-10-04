glabel func_80009A40
    /* A640 80009A40 27BDFFB8 */  addiu      $sp, $sp, -0x48
    /* A644 80009A44 3C028009 */  lui        $v0, %hi(D_80088DB0)
    /* A648 80009A48 24428DB0 */  addiu      $v0, $v0, %lo(D_80088DB0)
    /* A64C 80009A4C 3C038009 */  lui        $v1, %hi(D_80089158)
    /* A650 80009A50 3C068009 */  lui        $a2, %hi(D_8008914C)
    /* A654 80009A54 24C6914C */  addiu      $a2, $a2, %lo(D_8008914C)
    /* A658 80009A58 24639158 */  addiu      $v1, $v1, %lo(D_80089158)
    /* A65C 80009A5C AC40000C */  sw         $zero, 0xC($v0)
    /* A660 80009A60 AC400008 */  sw         $zero, 0x8($v0)
    /* A664 80009A64 AC400004 */  sw         $zero, 0x4($v0)
    /* A668 80009A68 AC400000 */  sw         $zero, 0x0($v0)
    /* A66C 80009A6C AC600000 */  sw         $zero, 0x0($v1)
    /* A670 80009A70 ACC00000 */  sw         $zero, 0x0($a2)
    /* A674 80009A74 3C018009 */  lui        $at, %hi(D_80089148)
    /* A678 80009A78 AFBF0034 */  sw         $ra, 0x34($sp)
    /* A67C 80009A7C AFB60030 */  sw         $s6, 0x30($sp)
    /* A680 80009A80 AFB5002C */  sw         $s5, 0x2C($sp)
    /* A684 80009A84 AFB40028 */  sw         $s4, 0x28($sp)
    /* A688 80009A88 AFB30024 */  sw         $s3, 0x24($sp)
    /* A68C 80009A8C AFB20020 */  sw         $s2, 0x20($sp)
    /* A690 80009A90 AFB1001C */  sw         $s1, 0x1C($sp)
    /* A694 80009A94 AFB00018 */  sw         $s0, 0x18($sp)
    /* A698 80009A98 A7A0003A */  sh         $zero, 0x3A($sp)
    /* A69C 80009A9C AC209148 */  sw         $zero, %lo(D_80089148)($at)
    /* A6A0 80009AA0 94A90000 */  lhu        $t1, 0x0($a1)
    /* A6A4 80009AA4 3C148009 */  lui        $s4, %hi(D_80089150)
    /* A6A8 80009AA8 26949150 */  addiu      $s4, $s4, %lo(D_80089150)
    /* A6AC 80009AAC A6890000 */  sh         $t1, 0x0($s4)
    /* A6B0 80009AB0 8CAA0004 */  lw         $t2, 0x4($a1)
    /* A6B4 80009AB4 3C158009 */  lui        $s5, %hi(D_80089154)
    /* A6B8 80009AB8 26B59154 */  addiu      $s5, $s5, %lo(D_80089154)
    /* A6BC 80009ABC AEAA0000 */  sw         $t2, 0x0($s5)
    /* A6C0 80009AC0 8C8B0014 */  lw         $t3, 0x14($a0)
    /* A6C4 80009AC4 3C018009 */  lui        $at, %hi(D_80089138)
    /* A6C8 80009AC8 3C0C8001 */  lui        $t4, %hi(func_8000A468)
    /* A6CC 80009ACC 258CA468 */  addiu      $t4, $t4, %lo(func_8000A468)
    /* A6D0 80009AD0 AC2B9138 */  sw         $t3, %lo(D_80089138)($at)
    /* A6D4 80009AD4 00808025 */  or         $s0, $a0, $zero
    /* A6D8 80009AD8 AC8C0010 */  sw         $t4, 0x10($a0)
    /* A6DC 80009ADC 8CA40010 */  lw         $a0, 0x10($a1)
    /* A6E0 80009AE0 0C016A40 */  jal        osAiSetFrequency
    /* A6E4 80009AE4 AFA5004C */   sw        $a1, 0x4C($sp)
    /* A6E8 80009AE8 AE020018 */  sw         $v0, 0x18($s0)
    /* A6EC 80009AEC 8FAD004C */  lw         $t5, 0x4C($sp)
    /* A6F0 80009AF0 44825000 */  mtc1       $v0, $ft3
    /* A6F4 80009AF4 3C048009 */  lui        $a0, %hi(D_80089164)
    /* A6F8 80009AF8 8DAE0008 */  lw         $t6, 0x8($t5)
    /* A6FC 80009AFC 24849164 */  addiu      $a0, $a0, %lo(D_80089164)
    /* A700 80009B00 46805420 */  cvt.s.w    $ft4, $ft3
    /* A704 80009B04 448E2000 */  mtc1       $t6, $ft0
    /* A708 80009B08 05C10005 */  bgez       $t6, .L80009B20
    /* A70C 80009B0C 468021A0 */   cvt.s.w   $ft1, $ft0
    /* A710 80009B10 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* A714 80009B14 44814000 */  mtc1       $at, $ft2
    /* A718 80009B18 00000000 */  nop
    /* A71C 80009B1C 46083180 */  add.s      $ft1, $ft1, $ft2
  .L80009B20:
    /* A720 80009B20 46103482 */  mul.s      $ft5, $ft1, $ft4
    /* A724 80009B24 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* A728 80009B28 44812000 */  mtc1       $at, $ft0
    /* A72C 80009B2C 3C168009 */  lui        $s6, %hi(D_80089160)
    /* A730 80009B30 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* A734 80009B34 26D69160 */  addiu      $s6, $s6, %lo(D_80089160)
    /* A738 80009B38 02002825 */  or         $a1, $s0, $zero
    /* A73C 80009B3C 46049003 */  div.s      $fv0, $ft5, $ft0
    /* A740 80009B40 4600020D */  trunc.w.s  $ft2, $fv0
    /* A744 80009B44 44034000 */  mfc1       $v1, $ft2
    /* A748 80009B48 00000000 */  nop
    /* A74C 80009B4C 44835000 */  mtc1       $v1, $ft3
    /* A750 80009B50 AC830000 */  sw         $v1, 0x0($a0)
    /* A754 80009B54 04610004 */  bgez       $v1, .L80009B68
    /* A758 80009B58 468051A0 */   cvt.s.w   $ft1, $ft3
    /* A75C 80009B5C 44818000 */  mtc1       $at, $ft4
    /* A760 80009B60 00000000 */  nop
    /* A764 80009B64 46103180 */  add.s      $ft1, $ft1, $ft4
  .L80009B68:
    /* A768 80009B68 4600303C */  c.lt.s     $ft1, $fv0
    /* A76C 80009B6C 24790001 */  addiu      $t9, $v1, 0x1
    /* A770 80009B70 2401FFF0 */  addiu      $at, $zero, -0x10
    /* A774 80009B74 45020004 */  bc1fl      .L80009B88
    /* A778 80009B78 3068000F */   andi      $t0, $v1, 0xF
    /* A77C 80009B7C AC990000 */  sw         $t9, 0x0($a0)
    /* A780 80009B80 03201825 */  or         $v1, $t9, $zero
    /* A784 80009B84 3068000F */  andi       $t0, $v1, 0xF
  .L80009B88:
    /* A788 80009B88 11000003 */  beqz       $t0, .L80009B98
    /* A78C 80009B8C 00614824 */   and       $t1, $v1, $at
    /* A790 80009B90 25230010 */  addiu      $v1, $t1, 0x10
    /* A794 80009B94 AC830000 */  sw         $v1, 0x0($a0)
  .L80009B98:
    /* A798 80009B98 246BFFF0 */  addiu      $t3, $v1, -0x10
    /* A79C 80009B9C 3C018009 */  lui        $at, %hi(D_8008915C)
    /* A7A0 80009BA0 AC2B915C */  sw         $t3, %lo(D_8008915C)($at)
    /* A7A4 80009BA4 246C0100 */  addiu      $t4, $v1, 0x100
    /* A7A8 80009BA8 3C048009 */  lui        $a0, %hi(D_800890E8)
    /* A7AC 80009BAC AECC0000 */  sw         $t4, 0x0($s6)
    /* A7B0 80009BB0 0C016ABB */  jal        alInit
    /* A7B4 80009BB4 248490E8 */   addiu     $a0, $a0, %lo(D_800890E8)
    /* A7B8 80009BB8 96840000 */  lhu        $a0, 0x0($s4)
    /* A7BC 80009BBC 00046880 */  sll        $t5, $a0, 2
    /* A7C0 80009BC0 01A46821 */  addu       $t5, $t5, $a0
    /* A7C4 80009BC4 0C0027B6 */  jal        func_80009ED8
    /* A7C8 80009BC8 000D2080 */   sll       $a0, $t5, 2
    /* A7CC 80009BCC 14400004 */  bnez       $v0, .L80009BE0
    /* A7D0 80009BD0 00403025 */   or        $a2, $v0, $zero
    /* A7D4 80009BD4 240E0001 */  addiu      $t6, $zero, 0x1
    /* A7D8 80009BD8 1000006B */  b          .L80009D88
    /* A7DC 80009BDC A7AE003A */   sh        $t6, 0x3A($sp)
  .L80009BE0:
    /* A7E0 80009BE0 968F0000 */  lhu        $t7, 0x0($s4)
    /* A7E4 80009BE4 24040014 */  addiu      $a0, $zero, 0x14
    /* A7E8 80009BE8 00009825 */  or         $s3, $zero, $zero
    /* A7EC 80009BEC 01E40019 */  multu      $t7, $a0
    /* A7F0 80009BF0 00C08025 */  or         $s0, $a2, $zero
    /* A7F4 80009BF4 24D10014 */  addiu      $s1, $a2, 0x14
    /* A7F8 80009BF8 00C09025 */  or         $s2, $a2, $zero
    /* A7FC 80009BFC 0000C012 */  mflo       $t8
    /* A800 80009C00 0058C821 */  addu       $t9, $v0, $t8
    /* A804 80009C04 AF20FFEC */  sw         $zero, -0x14($t9)
    /* A808 80009C08 96880000 */  lhu        $t0, 0x0($s4)
    /* A80C 80009C0C 01040019 */  multu      $t0, $a0
    /* A810 80009C10 00004812 */  mflo       $t1
    /* A814 80009C14 00495021 */  addu       $t2, $v0, $t1
    /* A818 80009C18 8D43FFEC */  lw         $v1, -0x14($t2)
    /* A81C 80009C1C AC430000 */  sw         $v1, 0x0($v0)
    /* A820 80009C20 AC430004 */  sw         $v1, 0x4($v0)
    /* A824 80009C24 968B0000 */  lhu        $t3, 0x0($s4)
    /* A828 80009C28 AFA6003C */  sw         $a2, 0x3C($sp)
    /* A82C 80009C2C 256CFFFF */  addiu      $t4, $t3, -0x1
    /* A830 80009C30 59800015 */  blezl      $t4, .L80009C88
    /* A834 80009C34 0013C080 */   sll       $t8, $s3, 2
    /* A838 80009C38 AFA6003C */  sw         $a2, 0x3C($sp)
  .L80009C3C:
    /* A83C 80009C3C 02202025 */  or         $a0, $s1, $zero
    /* A840 80009C40 0C016AA4 */  jal        alLink
    /* A844 80009C44 02002825 */   or        $a1, $s0, $zero
    /* A848 80009C48 0C0027B6 */  jal        func_80009ED8
    /* A84C 80009C4C 8EA40000 */   lw        $a0, 0x0($s5)
    /* A850 80009C50 14400004 */  bnez       $v0, .L80009C64
    /* A854 80009C54 AE420010 */   sw        $v0, 0x10($s2)
    /* A858 80009C58 240D0001 */  addiu      $t5, $zero, 0x1
    /* A85C 80009C5C 1000004A */  b          .L80009D88
    /* A860 80009C60 A7AD003A */   sh        $t5, 0x3A($sp)
  .L80009C64:
    /* A864 80009C64 968E0000 */  lhu        $t6, 0x0($s4)
    /* A868 80009C68 26730001 */  addiu      $s3, $s3, 0x1
    /* A86C 80009C6C 26100014 */  addiu      $s0, $s0, 0x14
    /* A870 80009C70 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* A874 80009C74 026F082A */  slt        $at, $s3, $t7
    /* A878 80009C78 26310014 */  addiu      $s1, $s1, 0x14
    /* A87C 80009C7C 1420FFEF */  bnez       $at, .L80009C3C
    /* A880 80009C80 26520014 */   addiu     $s2, $s2, 0x14
    /* A884 80009C84 0013C080 */  sll        $t8, $s3, 2
  .L80009C88:
    /* A888 80009C88 8FA6003C */  lw         $a2, 0x3C($sp)
    /* A88C 80009C8C 0313C021 */  addu       $t8, $t8, $s3
    /* A890 80009C90 0018C080 */  sll        $t8, $t8, 2
    /* A894 80009C94 8EA40000 */  lw         $a0, 0x0($s5)
    /* A898 80009C98 0C0027B6 */  jal        func_80009ED8
    /* A89C 80009C9C 00D89021 */   addu      $s2, $a2, $t8
    /* A8A0 80009CA0 14400004 */  bnez       $v0, .L80009CB4
    /* A8A4 80009CA4 AE420010 */   sw        $v0, 0x10($s2)
    /* A8A8 80009CA8 24190001 */  addiu      $t9, $zero, 0x1
    /* A8AC 80009CAC 10000036 */  b          .L80009D88
    /* A8B0 80009CB0 A7B9003A */   sh        $t9, 0x3A($sp)
  .L80009CB4:
    /* A8B4 80009CB4 8FA8003C */  lw         $t0, 0x3C($sp)
    /* A8B8 80009CB8 3C028009 */  lui        $v0, %hi(D_80089140)
    /* A8BC 80009CBC 8FA9004C */  lw         $t1, 0x4C($sp)
    /* A8C0 80009CC0 24429140 */  addiu      $v0, $v0, %lo(D_80089140)
    /* A8C4 80009CC4 AC400000 */  sw         $zero, 0x0($v0)
    /* A8C8 80009CC8 AC480004 */  sw         $t0, 0x4($v0)
    /* A8CC 80009CCC 8D2A000C */  lw         $t2, 0xC($t1)
    /* A8D0 80009CD0 3C118009 */  lui        $s1, %hi(D_80089168)
    /* A8D4 80009CD4 26319168 */  addiu      $s1, $s1, %lo(D_80089168)
    /* A8D8 80009CD8 3C108009 */  lui        $s0, %hi(D_80088EE8)
    /* A8DC 80009CDC 3C128009 */  lui        $s2, %hi(D_80088EF0)
    /* A8E0 80009CE0 26528EF0 */  addiu      $s2, $s2, %lo(D_80088EF0)
    /* A8E4 80009CE4 26108EE8 */  addiu      $s0, $s0, %lo(D_80088EE8)
    /* A8E8 80009CE8 AE2A0000 */  sw         $t2, 0x0($s1)
    /* A8EC 80009CEC 8E240000 */  lw         $a0, 0x0($s1)
  .L80009CF0:
    /* A8F0 80009CF0 000458C0 */  sll        $t3, $a0, 3
    /* A8F4 80009CF4 0C0027B6 */  jal        func_80009ED8
    /* A8F8 80009CF8 01602025 */   or        $a0, $t3, $zero
    /* A8FC 80009CFC 14400004 */  bnez       $v0, .L80009D10
    /* A900 80009D00 AE020000 */   sw        $v0, 0x0($s0)
    /* A904 80009D04 240C0001 */  addiu      $t4, $zero, 0x1
    /* A908 80009D08 1000001F */  b          .L80009D88
    /* A90C 80009D0C A7AC003A */   sh        $t4, 0x3A($sp)
  .L80009D10:
    /* A910 80009D10 26100004 */  addiu      $s0, $s0, 0x4
    /* A914 80009D14 0212082B */  sltu       $at, $s0, $s2
    /* A918 80009D18 5420FFF5 */  bnel       $at, $zero, .L80009CF0
    /* A91C 80009D1C 8E240000 */   lw        $a0, 0x0($s1)
    /* A920 80009D20 3C108009 */  lui        $s0, %hi(D_80088EE8)
    /* A924 80009D24 3C118009 */  lui        $s1, %hi(D_80088EF4)
    /* A928 80009D28 26318EF4 */  addiu      $s1, $s1, %lo(D_80088EF4)
    /* A92C 80009D2C 26108EE8 */  addiu      $s0, $s0, %lo(D_80088EE8)
  .L80009D30:
    /* A930 80009D30 0C0027B6 */  jal        func_80009ED8
    /* A934 80009D34 24040060 */   addiu     $a0, $zero, 0x60
    /* A938 80009D38 14400004 */  bnez       $v0, .L80009D4C
    /* A93C 80009D3C AE020008 */   sw        $v0, 0x8($s0)
    /* A940 80009D40 240D0001 */  addiu      $t5, $zero, 0x1
    /* A944 80009D44 10000010 */  b          .L80009D88
    /* A948 80009D48 A7AD003A */   sh        $t5, 0x3A($sp)
  .L80009D4C:
    /* A94C 80009D4C 8EC40000 */  lw         $a0, 0x0($s6)
    /* A950 80009D50 00047080 */  sll        $t6, $a0, 2
    /* A954 80009D54 0C0027B6 */  jal        func_80009ED8
    /* A958 80009D58 01C02025 */   or        $a0, $t6, $zero
    /* A95C 80009D5C 8E0F0008 */  lw         $t7, 0x8($s0)
    /* A960 80009D60 26100004 */  addiu      $s0, $s0, 0x4
    /* A964 80009D64 ADE20000 */  sw         $v0, 0x0($t7)
    /* A968 80009D68 8E180004 */  lw         $t8, 0x4($s0)
    /* A96C 80009D6C 8F190000 */  lw         $t9, 0x0($t8)
    /* A970 80009D70 17200003 */  bnez       $t9, .L80009D80
    /* A974 80009D74 24080001 */   addiu     $t0, $zero, 0x1
    /* A978 80009D78 10000003 */  b          .L80009D88
    /* A97C 80009D7C A7A8003A */   sh        $t0, 0x3A($sp)
  .L80009D80:
    /* A980 80009D80 1611FFEB */  bne        $s0, $s1, .L80009D30
    /* A984 80009D84 00000000 */   nop
  .L80009D88:
    /* A988 80009D88 3C048009 */  lui        $a0, %hi(D_800890B0)
    /* A98C 80009D8C 3C058009 */  lui        $a1, %hi(D_800890C8)
    /* A990 80009D90 24A590C8 */  addiu      $a1, $a1, %lo(D_800890C8)
    /* A994 80009D94 248490B0 */  addiu      $a0, $a0, %lo(D_800890B0)
    /* A998 80009D98 0C015E48 */  jal        osCreateMesgQueue
    /* A99C 80009D9C 24060008 */   addiu     $a2, $zero, 0x8
    /* A9A0 80009DA0 3C048009 */  lui        $a0, %hi(D_80089620)
    /* A9A4 80009DA4 3C058009 */  lui        $a1, %hi(D_80089638)
    /* A9A8 80009DA8 24A59638 */  addiu      $a1, $a1, %lo(D_80089638)
    /* A9AC 80009DAC 24849620 */  addiu      $a0, $a0, %lo(D_80089620)
    /* A9B0 80009DB0 0C015E48 */  jal        osCreateMesgQueue
    /* A9B4 80009DB4 24060032 */   addiu     $a2, $zero, 0x32
    /* A9B8 80009DB8 8FBF0034 */  lw         $ra, 0x34($sp)
    /* A9BC 80009DBC 87A2003A */  lh         $v0, 0x3A($sp)
    /* A9C0 80009DC0 8FB00018 */  lw         $s0, 0x18($sp)
    /* A9C4 80009DC4 8FB1001C */  lw         $s1, 0x1C($sp)
    /* A9C8 80009DC8 8FB20020 */  lw         $s2, 0x20($sp)
    /* A9CC 80009DCC 8FB30024 */  lw         $s3, 0x24($sp)
    /* A9D0 80009DD0 8FB40028 */  lw         $s4, 0x28($sp)
    /* A9D4 80009DD4 8FB5002C */  lw         $s5, 0x2C($sp)
    /* A9D8 80009DD8 8FB60030 */  lw         $s6, 0x30($sp)
    /* A9DC 80009DDC 03E00008 */  jr         $ra
    /* A9E0 80009DE0 27BD0048 */   addiu     $sp, $sp, 0x48
