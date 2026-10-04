glabel func_8004D69C
    /* 4E29C 8004D69C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4E2A0 8004D6A0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4E2A4 8004D6A4 848E008C */  lh         $t6, 0x8C($a0)
    /* 4E2A8 8004D6A8 3C014334 */  lui        $at, (0x43340000 >> 16)
    /* 4E2AC 8004D6AC 25CFFFFE */  addiu      $t7, $t6, -0x2
    /* 4E2B0 8004D6B0 A48F008C */  sh         $t7, 0x8C($a0)
    /* 4E2B4 8004D6B4 8498008C */  lh         $t8, 0x8C($a0)
    /* 4E2B8 8004D6B8 07010005 */  bgez       $t8, .L8004D6D0
    /* 4E2BC 8004D6BC 00000000 */   nop
    /* 4E2C0 8004D6C0 44812000 */  mtc1       $at, $ft0
    /* 4E2C4 8004D6C4 2419000B */  addiu      $t9, $zero, 0xB
    /* 4E2C8 8004D6C8 A099008E */  sb         $t9, 0x8E($a0)
    /* 4E2CC 8004D6CC E484004C */  swc1       $ft0, 0x4C($a0)
  .L8004D6D0:
    /* 4E2D0 8004D6D0 0C0121C8 */  jal        func_80048720
    /* 4E2D4 8004D6D4 00000000 */   nop
    /* 4E2D8 8004D6D8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4E2DC 8004D6DC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4E2E0 8004D6E0 03E00008 */  jr         $ra
    /* 4E2E4 8004D6E4 00000000 */   nop
