glabel func_800528BC
    /* 534BC 800528BC 3C02800B */  lui        $v0, %hi(D_800A9C60)
    /* 534C0 800528C0 8C429C60 */  lw         $v0, %lo(D_800A9C60)($v0)
    /* 534C4 800528C4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 534C8 800528C8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 534CC 800528CC 50400008 */  beql       $v0, $zero, .L800528F0
    /* 534D0 800528D0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 534D4 800528D4 8C430050 */  lw         $v1, 0x50($v0)
    /* 534D8 800528D8 306E0008 */  andi       $t6, $v1, 0x8
    /* 534DC 800528DC 15C00003 */  bnez       $t6, .L800528EC
    /* 534E0 800528E0 346F0010 */   ori       $t7, $v1, 0x10
    /* 534E4 800528E4 0C01763C */  jal        osSpTaskYield
    /* 534E8 800528E8 AC4F0050 */   sw        $t7, 0x50($v0)
  .L800528EC:
    /* 534EC 800528EC 8FBF0014 */  lw         $ra, 0x14($sp)
  .L800528F0:
    /* 534F0 800528F0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 534F4 800528F4 03E00008 */  jr         $ra
    /* 534F8 800528F8 00000000 */   nop
