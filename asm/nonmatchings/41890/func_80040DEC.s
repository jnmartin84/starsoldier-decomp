glabel func_80040DEC
    /* 419EC 80040DEC 44800000 */  mtc1       $zero, $fv0
    /* 419F0 80040DF0 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 419F4 80040DF4 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 419F8 80040DF8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 419FC 80040DFC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41A00 80040E00 3C04800A */  lui        $a0, %hi(D_800A367C)
    /* 41A04 80040E04 A440010E */  sh         $zero, 0x10E($v0)
    /* 41A08 80040E08 2484367C */  addiu      $a0, $a0, %lo(D_800A367C)
    /* 41A0C 80040E0C E4400100 */  swc1       $fv0, 0x100($v0)
    /* 41A10 80040E10 E4400104 */  swc1       $fv0, 0x104($v0)
    /* 41A14 80040E14 0C00902C */  jal        func_800240B0
    /* 41A18 80040E18 E4400108 */   swc1      $fv0, 0x108($v0)
    /* 41A1C 80040E1C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 41A20 80040E20 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41A24 80040E24 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41A28 80040E28 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 41A2C 80040E2C A44E010E */  sh         $t6, 0x10E($v0)
    /* 41A30 80040E30 03E00008 */  jr         $ra
    /* 41A34 80040E34 27BD0018 */   addiu     $sp, $sp, 0x18
