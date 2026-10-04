glabel func_80050DA4
    /* 519A4 80050DA4 3C18800B */  lui        $t8, %hi(D_800A94FC)
    /* 519A8 80050DA8 971894FC */  lhu        $t8, %lo(D_800A94FC)($t8)
    /* 519AC 80050DAC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 519B0 80050DB0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 519B4 80050DB4 00047400 */  sll        $t6, $a0, 16
    /* 519B8 80050DB8 33190800 */  andi       $t9, $t8, 0x800
    /* 519BC 80050DBC 000E2403 */  sra        $a0, $t6, 16
    /* 519C0 80050DC0 17200003 */  bnez       $t9, .L80050DD0
    /* 519C4 80050DC4 AFBF0014 */   sw        $ra, 0x14($sp)
    /* 519C8 80050DC8 0C000C10 */  jal        func_80003040
    /* 519CC 80050DCC 00000000 */   nop
  .L80050DD0:
    /* 519D0 80050DD0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 519D4 80050DD4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 519D8 80050DD8 03E00008 */  jr         $ra
    /* 519DC 80050DDC 00000000 */   nop
