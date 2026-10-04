glabel func_8002A7AC
    /* 2B3AC 8002A7AC 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2B3B0 8002A7B0 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2B3B4 8002A7B4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B3B8 8002A7B8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B3BC 8002A7BC 00802825 */  or         $a1, $a0, $zero
    /* 2B3C0 8002A7C0 8C440000 */  lw         $a0, 0x0($v0)
    /* 2B3C4 8002A7C4 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2B3C8 8002A7C8 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2B3CC 8002A7CC 0C00A4F0 */  jal        func_800293C0
    /* 2B3D0 8002A7D0 AFA50018 */   sw        $a1, 0x18($sp)
    /* 2B3D4 8002A7D4 8FA50018 */  lw         $a1, 0x18($sp)
    /* 2B3D8 8002A7D8 3C011000 */  lui        $at, (0x10000000 >> 16)
    /* 2B3DC 8002A7DC 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2B3E0 8002A7E0 8CAF0158 */  lw         $t7, 0x158($a1)
    /* 2B3E4 8002A7E4 ACA20008 */  sw         $v0, 0x8($a1)
    /* 2B3E8 8002A7E8 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2B3EC 8002A7EC 01E1C025 */  or         $t8, $t7, $at
    /* 2B3F0 8002A7F0 ACB80158 */  sw         $t8, 0x158($a1)
    /* 2B3F4 8002A7F4 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2B3F8 8002A7F8 A519002C */  sh         $t9, 0x2C($t0)
    /* 2B3FC 8002A7FC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B400 8002A800 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B404 8002A804 03E00008 */  jr         $ra
    /* 2B408 8002A808 00000000 */   nop
