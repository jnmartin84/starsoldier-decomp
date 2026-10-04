glabel func_8000FE8C
    /* 10A8C 8000FE8C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 10A90 8000FE90 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 10A94 8000FE94 3C048009 */  lui        $a0, %hi(D_800899D0)
    /* 10A98 8000FE98 0C0170AC */  jal        osEepromProbe
    /* 10A9C 8000FE9C 248499D0 */   addiu     $a0, $a0, %lo(D_800899D0)
    /* 10AA0 8000FEA0 3C038009 */  lui        $v1, %hi(D_800899D0)
    /* 10AA4 8000FEA4 246399D0 */  addiu      $v1, $v1, %lo(D_800899D0)
    /* 10AA8 8000FEA8 304E00FF */  andi       $t6, $v0, 0xFF
    /* 10AAC 8000FEAC 24010001 */  addiu      $at, $zero, 0x1
    /* 10AB0 8000FEB0 15C10014 */  bne        $t6, $at, .L8000FF04
    /* 10AB4 8000FEB4 A062007E */   sb        $v0, 0x7E($v1)
    /* 10AB8 8000FEB8 0C003E14 */  jal        func_8000F850
    /* 10ABC 8000FEBC 00000000 */   nop
    /* 10AC0 8000FEC0 0C017328 */  jal        func_8005CCA0
    /* 10AC4 8000FEC4 00000000 */   nop
    /* 10AC8 8000FEC8 3C048009 */  lui        $a0, %hi(D_80089AC0)
    /* 10ACC 8000FECC 24849AC0 */  addiu      $a0, $a0, %lo(D_80089AC0)
    /* 10AD0 8000FED0 0C017334 */  jal        func_8005CCD0
    /* 10AD4 8000FED4 24050200 */   addiu     $a1, $zero, 0x200
    /* 10AD8 8000FED8 3C048009 */  lui        $a0, %hi(D_80089AC0)
    /* 10ADC 8000FEDC 24849AC0 */  addiu      $a0, $a0, %lo(D_80089AC0)
    /* 10AE0 8000FEE0 0C017360 */  jal        func_8005CD80
    /* 10AE4 8000FEE4 24050200 */   addiu     $a1, $zero, 0x200
    /* 10AE8 8000FEE8 3C048009 */  lui        $a0, %hi(D_800899D0)
    /* 10AEC 8000FEEC 3C068009 */  lui        $a2, %hi(D_80089AC0)
    /* 10AF0 8000FEF0 24C69AC0 */  addiu      $a2, $a2, %lo(D_80089AC0)
    /* 10AF4 8000FEF4 248499D0 */  addiu      $a0, $a0, %lo(D_800899D0)
    /* 10AF8 8000FEF8 00002825 */  or         $a1, $zero, $zero
    /* 10AFC 8000FEFC 0C0173A4 */  jal        osEepromLongWrite
    /* 10B00 8000FF00 24070200 */   addiu     $a3, $zero, 0x200
  .L8000FF04:
    /* 10B04 8000FF04 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 10B08 8000FF08 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 10B0C 8000FF0C 03E00008 */  jr         $ra
    /* 10B10 8000FF10 00000000 */   nop
    /* 10B14 8000FF14 00000000 */  nop
    /* 10B18 8000FF18 00000000 */  nop
    /* 10B1C 8000FF1C 00000000 */  nop
