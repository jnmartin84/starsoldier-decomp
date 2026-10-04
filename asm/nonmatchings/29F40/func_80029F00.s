glabel func_80029F00
    /* 2AB00 80029F00 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2AB04 80029F04 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2AB08 80029F08 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2AB0C 80029F0C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2AB10 80029F10 AFA40020 */  sw         $a0, 0x20($sp)
    /* 2AB14 80029F14 8C640000 */  lw         $a0, 0x0($v1)
    /* 2AB18 80029F18 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2AB1C 80029F1C 0C00A4F0 */  jal        func_800293C0
    /* 2AB20 80029F20 AC6E0000 */   sw        $t6, 0x0($v1)
    /* 2AB24 80029F24 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2AB28 80029F28 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2AB2C 80029F2C AFA2001C */  sw         $v0, 0x1C($sp)
    /* 2AB30 80029F30 8C640000 */  lw         $a0, 0x0($v1)
    /* 2AB34 80029F34 248F0004 */  addiu      $t7, $a0, 0x4
    /* 2AB38 80029F38 0C00A4F0 */  jal        func_800293C0
    /* 2AB3C 80029F3C AC6F0000 */   sw        $t7, 0x0($v1)
    /* 2AB40 80029F40 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2AB44 80029F44 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2AB48 80029F48 AFA20018 */  sw         $v0, 0x18($sp)
    /* 2AB4C 80029F4C 8C640000 */  lw         $a0, 0x0($v1)
    /* 2AB50 80029F50 24980004 */  addiu      $t8, $a0, 0x4
    /* 2AB54 80029F54 0C00A4F0 */  jal        func_800293C0
    /* 2AB58 80029F58 AC780000 */   sw        $t8, 0x0($v1)
    /* 2AB5C 80029F5C 8FA4001C */  lw         $a0, 0x1C($sp)
    /* 2AB60 80029F60 8FA50018 */  lw         $a1, 0x18($sp)
    /* 2AB64 80029F64 0C006F16 */  jal        func_8001BC58
    /* 2AB68 80029F68 00403025 */   or        $a2, $v0, $zero
    /* 2AB6C 80029F6C 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2AB70 80029F70 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2AB74 80029F74 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2AB78 80029F78 A519002C */  sh         $t9, 0x2C($t0)
    /* 2AB7C 80029F7C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2AB80 80029F80 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2AB84 80029F84 03E00008 */  jr         $ra
    /* 2AB88 80029F88 00000000 */   nop
