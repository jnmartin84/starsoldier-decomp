glabel func_8001B00C
    /* 1BC0C 8001B00C 3C02800B */  lui        $v0, %hi(D_800A9500)
    /* 1BC10 8001B010 84429500 */  lh         $v0, %lo(D_800A9500)($v0)
    /* 1BC14 8001B014 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1BC18 8001B018 24010001 */  addiu      $at, $zero, 0x1
    /* 1BC1C 8001B01C 10410005 */  beq        $v0, $at, .L8001B034
    /* 1BC20 8001B020 AFBF0014 */   sw        $ra, 0x14($sp)
    /* 1BC24 8001B024 24010002 */  addiu      $at, $zero, 0x2
    /* 1BC28 8001B028 10410002 */  beq        $v0, $at, .L8001B034
    /* 1BC2C 8001B02C 24010009 */   addiu     $at, $zero, 0x9
    /* 1BC30 8001B030 14410004 */  bne        $v0, $at, .L8001B044
  .L8001B034:
    /* 1BC34 8001B034 3C068009 */   lui       $a2, %hi(D_80090BF0)
    /* 1BC38 8001B038 24C60BF0 */  addiu      $a2, $a2, %lo(D_80090BF0)
    /* 1BC3C 8001B03C 10000009 */  b          .L8001B064
    /* 1BC40 8001B040 ACC00000 */   sw        $zero, 0x0($a2)
  .L8001B044:
    /* 1BC44 8001B044 3C04009B */  lui        $a0, %hi(D_9A8850)
    /* 1BC48 8001B048 3C05009D */  lui        $a1, %hi(D_9D5FD0)
    /* 1BC4C 8001B04C 24A55FD0 */  addiu      $a1, $a1, %lo(D_9D5FD0)
    /* 1BC50 8001B050 0C014E41 */  jal        func_80053904
    /* 1BC54 8001B054 24848850 */   addiu     $a0, $a0, %lo(D_9A8850)
    /* 1BC58 8001B058 3C068009 */  lui        $a2, %hi(D_80090BF0)
    /* 1BC5C 8001B05C 24C60BF0 */  addiu      $a2, $a2, %lo(D_80090BF0)
    /* 1BC60 8001B060 ACC20000 */  sw         $v0, 0x0($a2)
  .L8001B064:
    /* 1BC64 8001B064 3C04009D */  lui        $a0, %hi(D_9D5FD0)
    /* 1BC68 8001B068 3C05009E */  lui        $a1, %hi(D_9DA470)
    /* 1BC6C 8001B06C 24A5A470 */  addiu      $a1, $a1, %lo(D_9DA470)
    /* 1BC70 8001B070 0C014E41 */  jal        func_80053904
    /* 1BC74 8001B074 24845FD0 */   addiu     $a0, $a0, %lo(D_9D5FD0)
    /* 1BC78 8001B078 3C068009 */  lui        $a2, %hi(D_80090BF0)
    /* 1BC7C 8001B07C 24C60BF0 */  addiu      $a2, $a2, %lo(D_80090BF0)
    /* 1BC80 8001B080 3C04009E */  lui        $a0, %hi(D_9DA470)
    /* 1BC84 8001B084 3C0500A0 */  lui        $a1, %hi(D_A06900)
    /* 1BC88 8001B088 ACC20004 */  sw         $v0, 0x4($a2)
    /* 1BC8C 8001B08C 24A56900 */  addiu      $a1, $a1, %lo(D_A06900)
    /* 1BC90 8001B090 0C014D7F */  jal        func_800535FC
    /* 1BC94 8001B094 2484A470 */   addiu     $a0, $a0, %lo(D_9DA470)
    /* 1BC98 8001B098 3C068009 */  lui        $a2, %hi(D_80090BF0)
    /* 1BC9C 8001B09C 24C60BF0 */  addiu      $a2, $a2, %lo(D_80090BF0)
    /* 1BCA0 8001B0A0 3C038009 */  lui        $v1, %hi(D_80090C08)
    /* 1BCA4 8001B0A4 ACC20008 */  sw         $v0, 0x8($a2)
    /* 1BCA8 8001B0A8 A4C0000C */  sh         $zero, 0xC($a2)
    /* 1BCAC 8001B0AC 24630C08 */  addiu      $v1, $v1, %lo(D_80090C08)
    /* 1BCB0 8001B0B0 00002025 */  or         $a0, $zero, $zero
  .L8001B0B4:
    /* 1BCB4 8001B0B4 24840001 */  addiu      $a0, $a0, 0x1
    /* 1BCB8 8001B0B8 00047400 */  sll        $t6, $a0, 16
    /* 1BCBC 8001B0BC 000E2403 */  sra        $a0, $t6, 16
    /* 1BCC0 8001B0C0 28810040 */  slti       $at, $a0, 0x40
    /* 1BCC4 8001B0C4 24630350 */  addiu      $v1, $v1, 0x350
    /* 1BCC8 8001B0C8 AC60FE08 */  sw         $zero, -0x1F8($v1)
    /* 1BCCC 8001B0CC A460FE14 */  sh         $zero, -0x1EC($v1)
    /* 1BCD0 8001B0D0 AC60FCB0 */  sw         $zero, -0x350($v1)
    /* 1BCD4 8001B0D4 AC60FCB4 */  sw         $zero, -0x34C($v1)
    /* 1BCD8 8001B0D8 AC60FCC0 */  sw         $zero, -0x340($v1)
    /* 1BCDC 8001B0DC AC60FCC4 */  sw         $zero, -0x33C($v1)
    /* 1BCE0 8001B0E0 AC60FCC8 */  sw         $zero, -0x338($v1)
    /* 1BCE4 8001B0E4 AC60FCCC */  sw         $zero, -0x334($v1)
    /* 1BCE8 8001B0E8 AC60FCD0 */  sw         $zero, -0x330($v1)
    /* 1BCEC 8001B0EC 1420FFF1 */  bnez       $at, .L8001B0B4
    /* 1BCF0 8001B0F0 AC60FE20 */   sw        $zero, -0x1E0($v1)
    /* 1BCF4 8001B0F4 44800000 */  mtc1       $zero, $fv0
    /* 1BCF8 8001B0F8 24C17FFF */  addiu      $at, $a2, 0x7FFF
    /* 1BCFC 8001B0FC 241800FF */  addiu      $t8, $zero, 0xFF
    /* 1BD00 8001B100 E4C00010 */  swc1       $fv0, 0x10($a2)
    /* 1BD04 8001B104 E4C00014 */  swc1       $fv0, 0x14($a2)
    /* 1BD08 8001B108 24190088 */  addiu      $t9, $zero, 0x88
    /* 1BD0C 8001B10C 240800BC */  addiu      $t0, $zero, 0xBC
    /* 1BD10 8001B110 A0205536 */  sb         $zero, 0x5536($at)
    /* 1BD14 8001B114 A0205537 */  sb         $zero, 0x5537($at)
    /* 1BD18 8001B118 A0385533 */  sb         $t8, 0x5533($at)
    /* 1BD1C 8001B11C A0395534 */  sb         $t9, 0x5534($at)
    /* 1BD20 8001B120 0C006993 */  jal        func_8001A64C
    /* 1BD24 8001B124 A0285535 */   sb        $t0, 0x5535($at)
    /* 1BD28 8001B128 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1BD2C 8001B12C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1BD30 8001B130 03E00008 */  jr         $ra
    /* 1BD34 8001B134 00000000 */   nop
