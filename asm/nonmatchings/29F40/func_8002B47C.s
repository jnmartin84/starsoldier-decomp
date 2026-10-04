glabel func_8002B47C
    /* 2C07C 8002B47C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2C080 8002B480 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2C084 8002B484 8083034C */  lb         $v1, 0x34C($a0)
    /* 2C088 8002B488 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2C08C 8002B48C 00803825 */  or         $a3, $a0, $zero
    /* 2C090 8002B490 04610002 */  bgez       $v1, .L8002B49C
    /* 2C094 8002B494 24C60C20 */   addiu     $a2, $a2, %lo(D_800A0C20)
    /* 2C098 8002B498 00001825 */  or         $v1, $zero, $zero
  .L8002B49C:
    /* 2C09C 8002B49C 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2C0A0 8002B4A0 00036080 */  sll        $t4, $v1, 2
    /* 2C0A4 8002B4A4 804F0031 */  lb         $t7, 0x31($v0)
    /* 2C0A8 8002B4A8 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2C0AC 8002B4AC 000FC080 */  sll        $t8, $t7, 2
    /* 2C0B0 8002B4B0 0058C821 */  addu       $t9, $v0, $t8
    /* 2C0B4 8002B4B4 AF2E0004 */  sw         $t6, 0x4($t9)
    /* 2C0B8 8002B4B8 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2C0BC 8002B4BC 80480031 */  lb         $t0, 0x31($v0)
    /* 2C0C0 8002B4C0 25090001 */  addiu      $t1, $t0, 0x1
    /* 2C0C4 8002B4C4 A0490031 */  sb         $t1, 0x31($v0)
    /* 2C0C8 8002B4C8 8CCA0000 */  lw         $t2, 0x0($a2)
    /* 2C0CC 8002B4CC 8CE50004 */  lw         $a1, 0x4($a3)
    /* 2C0D0 8002B4D0 8D4B0014 */  lw         $t3, 0x14($t2)
    /* 2C0D4 8002B4D4 016C6821 */  addu       $t5, $t3, $t4
    /* 2C0D8 8002B4D8 0C00A4D0 */  jal        func_80029340
    /* 2C0DC 8002B4DC 8DA40000 */   lw        $a0, 0x0($t5)
    /* 2C0E0 8002B4E0 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2C0E4 8002B4E4 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2C0E8 8002B4E8 8CCF0000 */  lw         $t7, 0x0($a2)
    /* 2C0EC 8002B4EC 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2C0F0 8002B4F0 ADE20000 */  sw         $v0, 0x0($t7)
    /* 2C0F4 8002B4F4 8CCE0000 */  lw         $t6, 0x0($a2)
    /* 2C0F8 8002B4F8 A5D8002C */  sh         $t8, 0x2C($t6)
    /* 2C0FC 8002B4FC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2C100 8002B500 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2C104 8002B504 03E00008 */  jr         $ra
    /* 2C108 8002B508 00000000 */   nop
