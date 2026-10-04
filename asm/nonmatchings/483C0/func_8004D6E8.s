glabel func_8004D6E8
    /* 4E2E8 8004D6E8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4E2EC 8004D6EC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4E2F0 8004D6F0 0C0120AD */  jal        func_800482B4
    /* 4E2F4 8004D6F4 AFA40018 */   sw        $a0, 0x18($sp)
    /* 4E2F8 8004D6F8 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4E2FC 8004D6FC 3C014120 */  lui        $at, (0x41200000 >> 16)
    /* 4E300 8004D700 44812000 */  mtc1       $at, $ft0
    /* 4E304 8004D704 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4E308 8004D708 241800FF */  addiu      $t8, $zero, 0xFF
    /* 4E30C 8004D70C A498008A */  sh         $t8, 0x8A($a0)
    /* 4E310 8004D710 35CF0100 */  ori        $t7, $t6, 0x100
    /* 4E314 8004D714 AC8F0084 */  sw         $t7, 0x84($a0)
    /* 4E318 8004D718 E4840080 */  swc1       $ft0, 0x80($a0)
    /* 4E31C 8004D71C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4E320 8004D720 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4E324 8004D724 03E00008 */  jr         $ra
    /* 4E328 8004D728 00000000 */   nop
