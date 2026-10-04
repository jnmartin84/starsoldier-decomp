glabel func_800031FC
    /* 3DFC 800031FC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3E00 80003200 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3E04 80003204 3C048009 */  lui        $a0, %hi(D_800888F0)
    /* 3E08 80003208 0C016688 */  jal        alCSPGetState
    /* 3E0C 8000320C 8C8488F0 */   lw        $a0, %lo(D_800888F0)($a0)
    /* 3E10 80003210 24010001 */  addiu      $at, $zero, 0x1
    /* 3E14 80003214 14410003 */  bne        $v0, $at, .L80003224
    /* 3E18 80003218 3C048009 */   lui       $a0, %hi(D_800888F0)
    /* 3E1C 8000321C 0C01668C */  jal        alCSPStop
    /* 3E20 80003220 8C8488F0 */   lw        $a0, %lo(D_800888F0)($a0)
  .L80003224:
    /* 3E24 80003224 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3E28 80003228 3C018009 */  lui        $at, %hi(D_8008890C)
    /* 3E2C 8000322C AC20890C */  sw         $zero, %lo(D_8008890C)($at)
    /* 3E30 80003230 03E00008 */  jr         $ra
    /* 3E34 80003234 27BD0018 */   addiu     $sp, $sp, 0x18
