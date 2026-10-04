glabel func_800482B4
    /* 48EB4 800482B4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 48EB8 800482B8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 48EBC 800482BC 2402FFFF */  addiu      $v0, $zero, -0x1
    /* 48EC0 800482C0 240E0004 */  addiu      $t6, $zero, 0x4
    /* 48EC4 800482C4 A0820097 */  sb         $v0, 0x97($a0)
    /* 48EC8 800482C8 A0820098 */  sb         $v0, 0x98($a0)
    /* 48ECC 800482CC A08E0099 */  sb         $t6, 0x99($a0)
    /* 48ED0 800482D0 0C011463 */  jal        func_8004518C
    /* 48ED4 800482D4 A082009A */   sb        $v0, 0x9A($a0)
    /* 48ED8 800482D8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 48EDC 800482DC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 48EE0 800482E0 03E00008 */  jr         $ra
    /* 48EE4 800482E4 00000000 */   nop
