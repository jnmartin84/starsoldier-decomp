glabel func_8002A748
    /* 2B348 8002A748 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2B34C 8002A74C 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2B350 8002A750 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B354 8002A754 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B358 8002A758 00802825 */  or         $a1, $a0, $zero
    /* 2B35C 8002A75C 8C440000 */  lw         $a0, 0x0($v0)
    /* 2B360 8002A760 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2B364 8002A764 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2B368 8002A768 0C00A4F0 */  jal        func_800293C0
    /* 2B36C 8002A76C AFA50018 */   sw        $a1, 0x18($sp)
    /* 2B370 8002A770 8FA50018 */  lw         $a1, 0x18($sp)
    /* 2B374 8002A774 3C01EFFF */  lui        $at, (0xEFFFFFFF >> 16)
    /* 2B378 8002A778 3421FFFF */  ori        $at, $at, (0xEFFFFFFF & 0xFFFF)
    /* 2B37C 8002A77C 8CAF0158 */  lw         $t7, 0x158($a1)
    /* 2B380 8002A780 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2B384 8002A784 ACA20008 */  sw         $v0, 0x8($a1)
    /* 2B388 8002A788 01E1C024 */  and        $t8, $t7, $at
    /* 2B38C 8002A78C ACB80158 */  sw         $t8, 0x158($a1)
    /* 2B390 8002A790 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2B394 8002A794 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2B398 8002A798 A519002C */  sh         $t9, 0x2C($t0)
    /* 2B39C 8002A79C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B3A0 8002A7A0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B3A4 8002A7A4 03E00008 */  jr         $ra
    /* 2B3A8 8002A7A8 00000000 */   nop
