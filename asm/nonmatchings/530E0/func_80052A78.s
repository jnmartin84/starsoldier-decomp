glabel func_80052A78
    /* 53678 80052A78 3C02800B */  lui        $v0, %hi(D_800A9A20)
    /* 5367C 80052A7C 24429A20 */  addiu      $v0, $v0, %lo(D_800A9A20)
    /* 53680 80052A80 944E0264 */  lhu        $t6, 0x264($v0)
    /* 53684 80052A84 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 53688 80052A88 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 5368C 80052A8C 31CF0001 */  andi       $t7, $t6, 0x1
    /* 53690 80052A90 51E00010 */  beql       $t7, $zero, .L80052AD4
    /* 53694 80052A94 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 53698 80052A98 80580266 */  lb         $t8, 0x266($v0)
    /* 5369C 80052A9C 2719FFFF */  addiu      $t9, $t8, -0x1
    /* 536A0 80052AA0 A0590266 */  sb         $t9, 0x266($v0)
    /* 536A4 80052AA4 80480266 */  lb         $t0, 0x266($v0)
    /* 536A8 80052AA8 5D00000A */  bgtzl      $t0, .L80052AD4
    /* 536AC 80052AAC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 536B0 80052AB0 0C01755C */  jal        osViBlack
    /* 536B4 80052AB4 00002025 */   or        $a0, $zero, $zero
    /* 536B8 80052AB8 3C02800B */  lui        $v0, %hi(D_800A9A20)
    /* 536BC 80052ABC 24429A20 */  addiu      $v0, $v0, %lo(D_800A9A20)
    /* 536C0 80052AC0 94490264 */  lhu        $t1, 0x264($v0)
    /* 536C4 80052AC4 A0400266 */  sb         $zero, 0x266($v0)
    /* 536C8 80052AC8 312AFFFE */  andi       $t2, $t1, 0xFFFE
    /* 536CC 80052ACC A44A0264 */  sh         $t2, 0x264($v0)
    /* 536D0 80052AD0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80052AD4:
    /* 536D4 80052AD4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 536D8 80052AD8 03E00008 */  jr         $ra
    /* 536DC 80052ADC 00000000 */   nop
