glabel func_8001AAB0
    /* 1B6B0 8001AAB0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1B6B4 8001AAB4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B6B8 8001AAB8 0C006A2B */  jal        func_8001A8AC
    /* 1B6BC 8001AABC AFA40018 */   sw        $a0, 0x18($sp)
    /* 1B6C0 8001AAC0 3C01800A */  lui        $at, %hi(D_8009F860)
    /* 1B6C4 8001AAC4 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 1B6C8 8001AAC8 8FA70018 */  lw         $a3, 0x18($sp)
    /* 1B6CC 8001AACC 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 1B6D0 8001AAD0 A420F860 */  sh         $zero, %lo(D_8009F860)($at)
    /* 1B6D4 8001AAD4 3401E060 */  ori        $at, $zero, 0xE060
    /* 1B6D8 8001AAD8 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 1B6DC 8001AADC 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 1B6E0 8001AAE0 24E40024 */  addiu      $a0, $a3, 0x24
    /* 1B6E4 8001AAE4 0C01580C */  jal        func_80056030
    /* 1B6E8 8001AAE8 00A12821 */   addu      $a1, $a1, $at
    /* 1B6EC 8001AAEC 3C02800A */  lui        $v0, %hi(D_8009F674)
    /* 1B6F0 8001AAF0 8C42F674 */  lw         $v0, %lo(D_8009F674)($v0)
    /* 1B6F4 8001AAF4 8FA70018 */  lw         $a3, 0x18($sp)
    /* 1B6F8 8001AAF8 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* 1B6FC 8001AAFC 8C460008 */  lw         $a2, 0x8($v0)
    /* 1B700 8001AB00 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* 1B704 8001AB04 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1B708 8001AB08 24CE0008 */  addiu      $t6, $a2, 0x8
    /* 1B70C 8001AB0C AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1B710 8001AB10 ACCF0000 */  sw         $t7, 0x0($a2)
    /* 1B714 8001AB14 8CF8001C */  lw         $t8, 0x1C($a3)
    /* 1B718 8001AB18 8F190170 */  lw         $t9, 0x170($t8)
    /* 1B71C 8001AB1C 8F280020 */  lw         $t0, 0x20($t9)
    /* 1B720 8001AB20 01014821 */  addu       $t1, $t0, $at
    /* 1B724 8001AB24 ACC90004 */  sw         $t1, 0x4($a2)
    /* 1B728 8001AB28 8CEA001C */  lw         $t2, 0x1C($a3)
    /* 1B72C 8001AB2C 84E50180 */  lh         $a1, 0x180($a3)
    /* 1B730 8001AB30 0C008B7B */  jal        func_80022DEC
    /* 1B734 8001AB34 8D440170 */   lw        $a0, 0x170($t2)
    /* 1B738 8001AB38 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1B73C 8001AB3C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1B740 8001AB40 03E00008 */  jr         $ra
    /* 1B744 8001AB44 00000000 */   nop
