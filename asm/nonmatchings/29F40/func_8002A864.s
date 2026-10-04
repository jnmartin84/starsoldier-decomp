glabel func_8002A864
    /* 2B464 8002A864 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2B468 8002A868 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2B46C 8002A86C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B470 8002A870 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B474 8002A874 AFA40018 */  sw         $a0, 0x18($sp)
    /* 2B478 8002A878 8C640000 */  lw         $a0, 0x0($v1)
    /* 2B47C 8002A87C 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2B480 8002A880 0C00A4F0 */  jal        func_800293C0
    /* 2B484 8002A884 AC6E0000 */   sw        $t6, 0x0($v1)
    /* 2B488 8002A888 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2B48C 8002A88C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2B490 8002A890 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2B494 8002A894 00402025 */  or         $a0, $v0, $zero
    /* 2B498 8002A898 80780031 */  lb         $t8, 0x31($v1)
    /* 2B49C 8002A89C 8C6F0000 */  lw         $t7, 0x0($v1)
    /* 2B4A0 8002A8A0 0018C880 */  sll        $t9, $t8, 2
    /* 2B4A4 8002A8A4 00794021 */  addu       $t0, $v1, $t9
    /* 2B4A8 8002A8A8 AD0F0004 */  sw         $t7, 0x4($t0)
    /* 2B4AC 8002A8AC 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2B4B0 8002A8B0 80690031 */  lb         $t1, 0x31($v1)
    /* 2B4B4 8002A8B4 252A0001 */  addiu      $t2, $t1, 0x1
    /* 2B4B8 8002A8B8 A06A0031 */  sb         $t2, 0x31($v1)
    /* 2B4BC 8002A8BC 8FAB0018 */  lw         $t3, 0x18($sp)
    /* 2B4C0 8002A8C0 0C00A4D0 */  jal        func_80029340
    /* 2B4C4 8002A8C4 8D650004 */   lw        $a1, 0x4($t3)
    /* 2B4C8 8002A8C8 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2B4CC 8002A8CC 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2B4D0 8002A8D0 8CCC0000 */  lw         $t4, 0x0($a2)
    /* 2B4D4 8002A8D4 240DFFFF */  addiu      $t5, $zero, -0x1
    /* 2B4D8 8002A8D8 AD820000 */  sw         $v0, 0x0($t4)
    /* 2B4DC 8002A8DC 8CCE0000 */  lw         $t6, 0x0($a2)
    /* 2B4E0 8002A8E0 A5CD002C */  sh         $t5, 0x2C($t6)
    /* 2B4E4 8002A8E4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B4E8 8002A8E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B4EC 8002A8EC 03E00008 */  jr         $ra
    /* 2B4F0 8002A8F0 00000000 */   nop
