glabel func_80030160
    /* 30D60 80030160 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 30D64 80030164 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 30D68 80030168 0C002D69 */  jal        func_8000B5A4
    /* 30D6C 8003016C AFA40018 */   sw        $a0, 0x18($sp)
    /* 30D70 80030170 8FA40018 */  lw         $a0, 0x18($sp)
    /* 30D74 80030174 44800000 */  mtc1       $zero, $fv0
    /* 30D78 80030178 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 30D7C 8003017C 44811000 */  mtc1       $at, $fv1
    /* 30D80 80030180 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 30D84 80030184 E48000D0 */  swc1       $fv0, 0xD0($a0)
    /* 30D88 80030188 E48000D4 */  swc1       $fv0, 0xD4($a0)
    /* 30D8C 8003018C E48000D8 */  swc1       $fv0, 0xD8($a0)
    /* 30D90 80030190 E48000E0 */  swc1       $fv0, 0xE0($a0)
    /* 30D94 80030194 E48000E4 */  swc1       $fv0, 0xE4($a0)
    /* 30D98 80030198 E48000E8 */  swc1       $fv0, 0xE8($a0)
    /* 30D9C 8003019C E48200DC */  swc1       $fv1, 0xDC($a0)
    /* 30DA0 800301A0 E48200EC */  swc1       $fv1, 0xEC($a0)
    /* 30DA4 800301A4 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 30DA8 800301A8 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 30DAC 800301AC A5EE002C */  sh         $t6, 0x2C($t7)
    /* 30DB0 800301B0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 30DB4 800301B4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 30DB8 800301B8 03E00008 */  jr         $ra
    /* 30DBC 800301BC 00000000 */   nop
