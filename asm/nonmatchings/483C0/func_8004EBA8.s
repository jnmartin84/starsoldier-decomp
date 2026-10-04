glabel func_8004EBA8
    /* 4F7A8 8004EBA8 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* 4F7AC 8004EBAC 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* 4F7B0 8004EBB0 904E001A */  lbu        $t6, 0x1A($v0)
    /* 4F7B4 8004EBB4 24010002 */  addiu      $at, $zero, 0x2
    /* 4F7B8 8004EBB8 AFA40000 */  sw         $a0, 0x0($sp)
    /* 4F7BC 8004EBBC 15C10006 */  bne        $t6, $at, .L8004EBD8
    /* 4F7C0 8004EBC0 AFA50004 */   sw        $a1, 0x4($sp)
    /* 4F7C4 8004EBC4 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* 4F7C8 8004EBC8 44812000 */  mtc1       $at, $ft0
    /* 4F7CC 8004EBCC 240F0003 */  addiu      $t7, $zero, 0x3
    /* 4F7D0 8004EBD0 A04F001A */  sb         $t7, 0x1A($v0)
    /* 4F7D4 8004EBD4 E4440014 */  swc1       $ft0, 0x14($v0)
  .L8004EBD8:
    /* 4F7D8 8004EBD8 03E00008 */  jr         $ra
    /* 4F7DC 8004EBDC 00000000 */   nop
