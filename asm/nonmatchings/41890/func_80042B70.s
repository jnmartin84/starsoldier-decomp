glabel func_80042B70
    /* 43770 80042B70 3C0E8009 */  lui        $t6, %hi(D_80089A14)
    /* 43774 80042B74 91CE9A14 */  lbu        $t6, %lo(D_80089A14)($t6)
    /* 43778 80042B78 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 4377C 80042B7C 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 43780 80042B80 51C00009 */  beql       $t6, $zero, .L80042BA8
    /* 43784 80042B84 8C5900AC */   lw        $t9, 0xAC($v0)
    /* 43788 80042B88 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 4378C 80042B8C 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 43790 80042B90 8C4F00AC */  lw         $t7, 0xAC($v0)
    /* 43794 80042B94 3C010040 */  lui        $at, (0x400000 >> 16)
    /* 43798 80042B98 01E1C025 */  or         $t8, $t7, $at
    /* 4379C 80042B9C 03E00008 */  jr         $ra
    /* 437A0 80042BA0 AC5800AC */   sw        $t8, 0xAC($v0)
    /* 437A4 80042BA4 8C5900AC */  lw         $t9, 0xAC($v0)
  .L80042BA8:
    /* 437A8 80042BA8 3C01FFBF */  lui        $at, (0xFFBFFFFF >> 16)
    /* 437AC 80042BAC 3421FFFF */  ori        $at, $at, (0xFFBFFFFF & 0xFFFF)
    /* 437B0 80042BB0 03214024 */  and        $t0, $t9, $at
    /* 437B4 80042BB4 AC4800AC */  sw         $t0, 0xAC($v0)
    /* 437B8 80042BB8 03E00008 */  jr         $ra
    /* 437BC 80042BBC 00000000 */   nop
