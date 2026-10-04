glabel func_80041084
    /* 41C84 80041084 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 41C88 80041088 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41C8C 8004108C 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41C90 80041090 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41C94 80041094 0C01096E */  jal        func_800425B8
    /* 41C98 80041098 A04000C7 */   sb        $zero, 0xC7($v0)
    /* 41C9C 8004109C 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41CA0 800410A0 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41CA4 800410A4 8C4300A4 */  lw         $v1, 0xA4($v0)
    /* 41CA8 800410A8 8C4E014C */  lw         $t6, 0x14C($v0)
    /* 41CAC 800410AC 01C3082A */  slt        $at, $t6, $v1
    /* 41CB0 800410B0 50200005 */  beql       $at, $zero, .L800410C8
    /* 41CB4 800410B4 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 41CB8 800410B8 804F00DC */  lb         $t7, 0xDC($v0)
    /* 41CBC 800410BC AC43014C */  sw         $v1, 0x14C($v0)
    /* 41CC0 800410C0 A04F0154 */  sb         $t7, 0x154($v0)
    /* 41CC4 800410C4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L800410C8:
    /* 41CC8 800410C8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 41CCC 800410CC 03E00008 */  jr         $ra
    /* 41CD0 800410D0 00000000 */   nop
