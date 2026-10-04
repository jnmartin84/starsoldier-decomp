glabel func_800182C0
    /* 18EC0 800182C0 AFA50004 */  sw         $a1, 0x4($sp)
    /* 18EC4 800182C4 8C8F0158 */  lw         $t7, 0x158($a0)
    /* 18EC8 800182C8 3C01FFFE */  lui        $at, (0xFFFEFFFF >> 16)
    /* 18ECC 800182CC 8C82001C */  lw         $v0, 0x1C($a0)
    /* 18ED0 800182D0 3421FFFF */  ori        $at, $at, (0xFFFEFFFF & 0xFFFF)
    /* 18ED4 800182D4 01E1C024 */  and        $t8, $t7, $at
    /* 18ED8 800182D8 AC980158 */  sw         $t8, 0x158($a0)
    /* 18EDC 800182DC AC80001C */  sw         $zero, 0x1C($a0)
    /* 18EE0 800182E0 8C430010 */  lw         $v1, 0x10($v0)
    /* 18EE4 800182E4 30AE00FF */  andi       $t6, $a1, 0xFF
    /* 18EE8 800182E8 9079000A */  lbu        $t9, 0xA($v1)
    /* 18EEC 800182EC 27280001 */  addiu      $t0, $t9, 0x1
    /* 18EF0 800182F0 11C00005 */  beqz       $t6, .L80018308
    /* 18EF4 800182F4 A068000A */   sb        $t0, 0xA($v1)
    /* 18EF8 800182F8 8C430010 */  lw         $v1, 0x10($v0)
    /* 18EFC 800182FC 9069000B */  lbu        $t1, 0xB($v1)
    /* 18F00 80018300 252A0001 */  addiu      $t2, $t1, 0x1
    /* 18F04 80018304 A06A000B */  sb         $t2, 0xB($v1)
  .L80018308:
    /* 18F08 80018308 03E00008 */  jr         $ra
    /* 18F0C 8001830C 00000000 */   nop
