glabel func_8004D794
    /* 4E394 8004D794 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4E398 8004D798 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4E39C 8004D79C 0C0120AD */  jal        func_800482B4
    /* 4E3A0 8004D7A0 AFA40018 */   sw        $a0, 0x18($sp)
    /* 4E3A4 8004D7A4 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4E3A8 8004D7A8 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4E3AC 8004D7AC 44812000 */  mtc1       $at, $ft0
    /* 4E3B0 8004D7B0 C4800068 */  lwc1       $fv0, 0x68($a0)
    /* 4E3B4 8004D7B4 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* 4E3B8 8004D7B8 44815000 */  mtc1       $at, $ft3
    /* 4E3BC 8004D7BC 46040182 */  mul.s      $ft1, $fv0, $ft0
    /* 4E3C0 8004D7C0 46003201 */  sub.s      $ft2, $ft1, $fv0
    /* 4E3C4 8004D7C4 460A4403 */  div.s      $ft4, $ft2, $ft3
    /* 4E3C8 8004D7C8 E4900080 */  swc1       $ft4, 0x80($a0)
    /* 4E3CC 8004D7CC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4E3D0 8004D7D0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4E3D4 8004D7D4 03E00008 */  jr         $ra
    /* 4E3D8 8004D7D8 00000000 */   nop
