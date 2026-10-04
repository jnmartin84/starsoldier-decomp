glabel func_80050E6C
    /* 51A6C 80050E6C 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 51A70 80050E70 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 51A74 80050E74 944E004E */  lhu        $t6, 0x4E($v0)
    /* 51A78 80050E78 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 51A7C 80050E7C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 51A80 80050E80 31CF0100 */  andi       $t7, $t6, 0x100
    /* 51A84 80050E84 11E0000D */  beqz       $t7, .L80050EBC
    /* 51A88 80050E88 3C18800A */   lui       $t8, %hi(D_8009F674)
    /* 51A8C 80050E8C 8F18F674 */  lw         $t8, %lo(D_8009F674)($t8)
    /* 51A90 80050E90 9048006C */  lbu        $t0, 0x6C($v0)
    /* 51A94 80050E94 3C04800B */  lui        $a0, %hi(D_800A94E0)
    /* 51A98 80050E98 27197FFF */  addiu      $t9, $t8, 0x7FFF
    /* 51A9C 80050E9C 8F396359 */  lw         $t9, 0x6359($t9)
    /* 51AA0 80050EA0 248494E0 */  addiu      $a0, $a0, %lo(D_800A94E0)
    /* 51AA4 80050EA4 3C05800B */  lui        $a1, %hi(D_800A94EC)
    /* 51AA8 80050EA8 03284824 */  and        $t1, $t9, $t0
    /* 51AAC 80050EAC 15200003 */  bnez       $t1, .L80050EBC
    /* 51AB0 80050EB0 00000000 */   nop
    /* 51AB4 80050EB4 0C00588A */  jal        func_80016228
    /* 51AB8 80050EB8 24A594EC */   addiu     $a1, $a1, %lo(D_800A94EC)
  .L80050EBC:
    /* 51ABC 80050EBC 0C00691E */  jal        func_8001A478
    /* 51AC0 80050EC0 00000000 */   nop
    /* 51AC4 80050EC4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 51AC8 80050EC8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 51ACC 80050ECC 03E00008 */  jr         $ra
    /* 51AD0 80050ED0 00000000 */   nop
