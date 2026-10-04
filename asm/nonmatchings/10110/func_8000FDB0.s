glabel func_8000FDB0
    /* 109B0 8000FDB0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 109B4 8000FDB4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 109B8 8000FDB8 3C048009 */  lui        $a0, %hi(D_800899D0)
    /* 109BC 8000FDBC 0C0170AC */  jal        osEepromProbe
    /* 109C0 8000FDC0 248499D0 */   addiu     $a0, $a0, %lo(D_800899D0)
    /* 109C4 8000FDC4 3C038009 */  lui        $v1, %hi(D_800899D0)
    /* 109C8 8000FDC8 246399D0 */  addiu      $v1, $v1, %lo(D_800899D0)
    /* 109CC 8000FDCC 304E00FF */  andi       $t6, $v0, 0xFF
    /* 109D0 8000FDD0 24010001 */  addiu      $at, $zero, 0x1
    /* 109D4 8000FDD4 15C10029 */  bne        $t6, $at, .L8000FE7C
    /* 109D8 8000FDD8 A062007E */   sb        $v0, 0x7E($v1)
    /* 109DC 8000FDDC 0C017328 */  jal        func_8005CCA0
    /* 109E0 8000FDE0 00000000 */   nop
    /* 109E4 8000FDE4 3C048009 */  lui        $a0, %hi(D_80089AC0)
    /* 109E8 8000FDE8 24849AC0 */  addiu      $a0, $a0, %lo(D_80089AC0)
    /* 109EC 8000FDEC 0C017334 */  jal        func_8005CCD0
    /* 109F0 8000FDF0 24050200 */   addiu     $a1, $zero, 0x200
    /* 109F4 8000FDF4 3C048009 */  lui        $a0, %hi(D_80089AC0)
    /* 109F8 8000FDF8 24849AC0 */  addiu      $a0, $a0, %lo(D_80089AC0)
    /* 109FC 8000FDFC 0C017360 */  jal        osInvalICache
    /* 10A00 8000FE00 24050200 */   addiu     $a1, $zero, 0x200
    /* 10A04 8000FE04 3C048009 */  lui        $a0, %hi(D_800899D0)
    /* 10A08 8000FE08 3C068009 */  lui        $a2, %hi(D_80089AC0)
    /* 10A0C 8000FE0C 24C69AC0 */  addiu      $a2, $a2, %lo(D_80089AC0)
    /* 10A10 8000FE10 248499D0 */  addiu      $a0, $a0, %lo(D_800899D0)
    /* 10A14 8000FE14 00002825 */  or         $a1, $zero, $zero
    /* 10A18 8000FE18 0C017380 */  jal        osEepromLongRead
    /* 10A1C 8000FE1C 24070200 */   addiu     $a3, $zero, 0x200
    /* 10A20 8000FE20 10400005 */  beqz       $v0, .L8000FE38
    /* 10A24 8000FE24 3C048009 */   lui       $a0, %hi(D_80089AC0)
    /* 10A28 8000FE28 24849AC0 */  addiu      $a0, $a0, %lo(D_80089AC0)
    /* 10A2C 8000FE2C 00002825 */  or         $a1, $zero, $zero
    /* 10A30 8000FE30 0C00FBD2 */  jal        func_8003EF48
    /* 10A34 8000FE34 24060200 */   addiu     $a2, $zero, 0x200
  .L8000FE38:
    /* 10A38 8000FE38 0C003E04 */  jal        func_8000F810
    /* 10A3C 8000FE3C 00000000 */   nop
    /* 10A40 8000FE40 3C0F8009 */  lui        $t7, %hi(D_80089AC0)
    /* 10A44 8000FE44 91EF9AC0 */  lbu        $t7, %lo(D_80089AC0)($t7)
    /* 10A48 8000FE48 3C188009 */  lui        $t8, %hi(D_80089AC1)
    /* 10A4C 8000FE4C 15E20005 */  bne        $t7, $v0, .L8000FE64
    /* 10A50 8000FE50 00000000 */   nop
    /* 10A54 8000FE54 93189AC1 */  lbu        $t8, %lo(D_80089AC1)($t8)
    /* 10A58 8000FE58 24010018 */  addiu      $at, $zero, 0x18
    /* 10A5C 8000FE5C 13010005 */  beq        $t8, $at, .L8000FE74
    /* 10A60 8000FE60 00000000 */   nop
  .L8000FE64:
    /* 10A64 8000FE64 0C014D0C */  jal        func_80053430
    /* 10A68 8000FE68 00000000 */   nop
    /* 10A6C 8000FE6C 10000004 */  b          .L8000FE80
    /* 10A70 8000FE70 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8000FE74:
    /* 10A74 8000FE74 0C003EBD */  jal        func_8000FAF4
    /* 10A78 8000FE78 00000000 */   nop
  .L8000FE7C:
    /* 10A7C 8000FE7C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8000FE80:
    /* 10A80 8000FE80 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 10A84 8000FE84 03E00008 */  jr         $ra
    /* 10A88 8000FE88 00000000 */   nop
