glabel func_8001AA50
    /* 1B650 8001AA50 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1B654 8001AA54 30AE00FF */  andi       $t6, $a1, 0xFF
    /* 1B658 8001AA58 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B65C 8001AA5C AFA40018 */  sw         $a0, 0x18($sp)
    /* 1B660 8001AA60 11C00003 */  beqz       $t6, .L8001AA70
    /* 1B664 8001AA64 AFA5001C */   sw        $a1, 0x1C($sp)
    /* 1B668 8001AA68 0C006A2B */  jal        func_8001A8AC
    /* 1B66C 8001AA6C 00000000 */   nop
  .L8001AA70:
    /* 1B670 8001AA70 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 1B674 8001AA74 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 1B678 8001AA78 8FA40018 */  lw         $a0, 0x18($sp)
    /* 1B67C 8001AA7C 3401E060 */  ori        $at, $zero, 0xE060
    /* 1B680 8001AA80 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 1B684 8001AA84 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 1B688 8001AA88 00A12821 */  addu       $a1, $a1, $at
    /* 1B68C 8001AA8C 0C01580C */  jal        func_80056030
    /* 1B690 8001AA90 24840024 */   addiu     $a0, $a0, 0x24
    /* 1B694 8001AA94 8FA40018 */  lw         $a0, 0x18($sp)
    /* 1B698 8001AA98 0C008D66 */  jal        func_80023598
    /* 1B69C 8001AA9C 24840170 */   addiu     $a0, $a0, 0x170
    /* 1B6A0 8001AAA0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1B6A4 8001AAA4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1B6A8 8001AAA8 03E00008 */  jr         $ra
    /* 1B6AC 8001AAAC 00000000 */   nop
