glabel func_8004B220
    /* 4BE20 8004B220 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4BE24 8004B224 00803825 */  or         $a3, $a0, $zero
    /* 4BE28 8004B228 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4BE2C 8004B22C 3C040100 */  lui        $a0, (0x1006E1C >> 16)
    /* 4BE30 8004B230 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4BE34 8004B234 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4BE38 8004B238 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4BE3C 8004B23C 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4BE40 8004B240 34846E1C */  ori        $a0, $a0, (0x1006E1C & 0xFFFF)
    /* 4BE44 8004B244 0C008B3C */  jal        func_80022CF0
    /* 4BE48 8004B248 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4BE4C 8004B24C 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4BE50 8004B250 44800000 */  mtc1       $zero, $fv0
    /* 4BE54 8004B254 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4BE58 8004B258 44812000 */  mtc1       $at, $ft0
    /* 4BE5C 8004B25C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4BE60 8004B260 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4BE64 8004B264 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4BE68 8004B268 E4E00080 */  swc1       $fv0, 0x80($a3)
    /* 4BE6C 8004B26C E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4BE70 8004B270 E4E0003C */  swc1       $fv0, 0x3C($a3)
    /* 4BE74 8004B274 E4E00040 */  swc1       $fv0, 0x40($a3)
    /* 4BE78 8004B278 E4E40070 */  swc1       $ft0, 0x70($a3)
    /* 4BE7C 8004B27C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4BE80 8004B280 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4BE84 8004B284 03E00008 */  jr         $ra
    /* 4BE88 8004B288 00000000 */   nop
