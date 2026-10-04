glabel func_8002E2C4
    /* 2EEC4 8002E2C4 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2EEC8 8002E2C8 24630C20 */  addiu      $v1, $v1, %lo(D_800A0C20)
    /* 2EECC 8002E2CC 8C6E0000 */  lw         $t6, 0x0($v1)
    /* 2EED0 8002E2D0 C4840064 */  lwc1       $ft0, 0x64($a0)
    /* 2EED4 8002E2D4 8DCF0000 */  lw         $t7, 0x0($t6)
    /* 2EED8 8002E2D8 C5E60000 */  lwc1       $ft1, 0x0($t7)
    /* 2EEDC 8002E2DC 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 2EEE0 8002E2E0 E4880064 */  swc1       $ft2, 0x64($a0)
    /* 2EEE4 8002E2E4 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EEE8 8002E2E8 8C580000 */  lw         $t8, 0x0($v0)
    /* 2EEEC 8002E2EC 27190004 */  addiu      $t9, $t8, 0x4
    /* 2EEF0 8002E2F0 AC590000 */  sw         $t9, 0x0($v0)
    /* 2EEF4 8002E2F4 8C680000 */  lw         $t0, 0x0($v1)
    /* 2EEF8 8002E2F8 C48A0068 */  lwc1       $ft3, 0x68($a0)
    /* 2EEFC 8002E2FC 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2EF00 8002E300 8D090000 */  lw         $t1, 0x0($t0)
    /* 2EF04 8002E304 C5300000 */  lwc1       $ft4, 0x0($t1)
    /* 2EF08 8002E308 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 2EF0C 8002E30C E4920068 */  swc1       $ft5, 0x68($a0)
    /* 2EF10 8002E310 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EF14 8002E314 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2EF18 8002E318 254B0004 */  addiu      $t3, $t2, 0x4
    /* 2EF1C 8002E31C AC4B0000 */  sw         $t3, 0x0($v0)
    /* 2EF20 8002E320 8C6C0000 */  lw         $t4, 0x0($v1)
    /* 2EF24 8002E324 C484006C */  lwc1       $ft0, 0x6C($a0)
    /* 2EF28 8002E328 8D8D0000 */  lw         $t5, 0x0($t4)
    /* 2EF2C 8002E32C C5A60000 */  lwc1       $ft1, 0x0($t5)
    /* 2EF30 8002E330 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 2EF34 8002E334 E488006C */  swc1       $ft2, 0x6C($a0)
    /* 2EF38 8002E338 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EF3C 8002E33C 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2EF40 8002E340 25CF0004 */  addiu      $t7, $t6, 0x4
    /* 2EF44 8002E344 AC4F0000 */  sw         $t7, 0x0($v0)
    /* 2EF48 8002E348 8C790000 */  lw         $t9, 0x0($v1)
    /* 2EF4C 8002E34C 03E00008 */  jr         $ra
    /* 2EF50 8002E350 A738002C */   sh        $t8, 0x2C($t9)
