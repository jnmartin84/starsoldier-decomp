glabel func_80029370
    /* 29F70 80029370 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 29F74 80029374 00803825 */  or         $a3, $a0, $zero
    /* 29F78 80029378 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 29F7C 8002937C AFA5001C */  sw         $a1, 0x1C($sp)
    /* 29F80 80029380 00A02025 */  or         $a0, $a1, $zero
    /* 29F84 80029384 00C02825 */  or         $a1, $a2, $zero
    /* 29F88 80029388 0C00A4D0 */  jal        func_80029340
    /* 29F8C 8002938C AFA70018 */   sw        $a3, 0x18($sp)
    /* 29F90 80029390 8FA70018 */  lw         $a3, 0x18($sp)
    /* 29F94 80029394 2403FFFF */  addiu      $v1, $zero, -0x1
    /* 29F98 80029398 ACE20000 */  sw         $v0, 0x0($a3)
    /* 29F9C 8002939C A4E3002C */  sh         $v1, 0x2C($a3)
    /* 29FA0 800293A0 A0E0002E */  sb         $zero, 0x2E($a3)
    /* 29FA4 800293A4 A0E3002F */  sb         $v1, 0x2F($a3)
    /* 29FA8 800293A8 A0E30030 */  sb         $v1, 0x30($a3)
    /* 29FAC 800293AC A0E00031 */  sb         $zero, 0x31($a3)
    /* 29FB0 800293B0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 29FB4 800293B4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 29FB8 800293B8 03E00008 */  jr         $ra
    /* 29FBC 800293BC 00000000 */   nop
