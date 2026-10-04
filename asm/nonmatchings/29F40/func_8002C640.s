glabel func_8002C640
    /* 2D240 8002C640 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2D244 8002C644 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2D248 8002C648 0C0142FC */  jal        func_80050BF0
    /* 2D24C 8002C64C AFA40018 */   sw        $a0, 0x18($sp)
    /* 2D250 8002C650 3C0E800B */  lui        $t6, %hi(D_800A9517)
    /* 2D254 8002C654 91CE9517 */  lbu        $t6, %lo(D_800A9517)($t6)
    /* 2D258 8002C658 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 2D25C 8002C65C 59C00005 */  blezl      $t6, .L8002C674
    /* 2D260 8002C660 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 2D264 8002C664 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 2D268 8002C668 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2D26C 8002C66C A70F002C */  sh         $t7, 0x2C($t8)
    /* 2D270 8002C670 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8002C674:
    /* 2D274 8002C674 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2D278 8002C678 03E00008 */  jr         $ra
    /* 2D27C 8002C67C 00000000 */   nop
