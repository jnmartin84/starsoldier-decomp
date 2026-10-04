glabel func_8000CE14
    /* DA14 8000CE14 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* DA18 8000CE18 AFBF0014 */  sw         $ra, 0x14($sp)
    /* DA1C 8000CE1C AFA50044 */  sw         $a1, 0x44($sp)
    /* DA20 8000CE20 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* DA24 8000CE24 44818000 */  mtc1       $at, $ft4
    /* DA28 8000CE28 C484000C */  lwc1       $ft0, 0xC($a0)
    /* DA2C 8000CE2C 44867000 */  mtc1       $a2, $fa1
    /* DA30 8000CE30 00803825 */  or         $a3, $a0, $zero
    /* DA34 8000CE34 46048032 */  c.eq.s     $ft4, $ft0
    /* DA38 8000CE38 00000000 */  nop
    /* DA3C 8000CE3C 4502000A */  bc1fl      .L8000CE68
    /* DA40 8000CE40 C4E0002C */   lwc1      $fv0, 0x2C($a3)
    /* DA44 8000CE44 8C810000 */  lw         $at, 0x0($a0)
    /* DA48 8000CE48 24020001 */  addiu      $v0, $zero, 0x1
    /* DA4C 8000CE4C ACA10000 */  sw         $at, 0x0($a1)
    /* DA50 8000CE50 8C980004 */  lw         $t8, 0x4($a0)
    /* DA54 8000CE54 ACB80004 */  sw         $t8, 0x4($a1)
    /* DA58 8000CE58 8C810008 */  lw         $at, 0x8($a0)
    /* DA5C 8000CE5C 100000AB */  b          .L8000D10C
    /* DA60 8000CE60 ACA10008 */   sw        $at, 0x8($a1)
    /* DA64 8000CE64 C4E0002C */  lwc1       $fv0, 0x2C($a3)
  .L8000CE68:
    /* DA68 8000CE68 8FB90044 */  lw         $t9, 0x44($sp)
    /* DA6C 8000CE6C 46008032 */  c.eq.s     $ft4, $fv0
    /* DA70 8000CE70 00000000 */  nop
    /* DA74 8000CE74 45030020 */  bc1tl      .L8000CEF8
    /* DA78 8000CE78 46008032 */   c.eq.s    $ft4, $fv0
    /* DA7C 8000CE7C 44806000 */  mtc1       $zero, $fa0
    /* DA80 8000CE80 00000000 */  nop
    /* DA84 8000CE84 460C003C */  c.lt.s     $fv0, $fa0
    /* DA88 8000CE88 00000000 */  nop
    /* DA8C 8000CE8C 45020004 */  bc1fl      .L8000CEA0
    /* DA90 8000CE90 46000086 */   mov.s     $fv1, $fv0
    /* DA94 8000CE94 10000002 */  b          .L8000CEA0
    /* DA98 8000CE98 46000087 */   neg.s     $fv1, $fv0
    /* DA9C 8000CE9C 46000086 */  mov.s      $fv1, $fv0
  .L8000CEA0:
    /* DAA0 8000CEA0 460E103E */  c.le.s     $fv1, $fa1
    /* DAA4 8000CEA4 00000000 */  nop
    /* DAA8 8000CEA8 45020013 */  bc1fl      .L8000CEF8
    /* DAAC 8000CEAC 46008032 */   c.eq.s    $ft4, $fv0
    /* DAB0 8000CEB0 C4E0003C */  lwc1       $fv0, 0x3C($a3)
  .L8000CEB4:
    /* DAB4 8000CEB4 24E70010 */  addiu      $a3, $a3, 0x10
    /* DAB8 8000CEB8 46008032 */  c.eq.s     $ft4, $fv0
    /* DABC 8000CEBC 00000000 */  nop
    /* DAC0 8000CEC0 4503000D */  bc1tl      .L8000CEF8
    /* DAC4 8000CEC4 46008032 */   c.eq.s    $ft4, $fv0
    /* DAC8 8000CEC8 460C003C */  c.lt.s     $fv0, $fa0
    /* DACC 8000CECC 00000000 */  nop
    /* DAD0 8000CED0 45020004 */  bc1fl      .L8000CEE4
    /* DAD4 8000CED4 46000086 */   mov.s     $fv1, $fv0
    /* DAD8 8000CED8 10000002 */  b          .L8000CEE4
    /* DADC 8000CEDC 46000087 */   neg.s     $fv1, $fv0
    /* DAE0 8000CEE0 46000086 */  mov.s      $fv1, $fv0
  .L8000CEE4:
    /* DAE4 8000CEE4 460E103E */  c.le.s     $fv1, $fa1
    /* DAE8 8000CEE8 00000000 */  nop
    /* DAEC 8000CEEC 4503FFF1 */  bc1tl      .L8000CEB4
    /* DAF0 8000CEF0 C4E0003C */   lwc1      $fv0, 0x3C($a3)
    /* DAF4 8000CEF4 46008032 */  c.eq.s     $ft4, $fv0
  .L8000CEF8:
    /* DAF8 8000CEF8 44806000 */  mtc1       $zero, $fa0
    /* DAFC 8000CEFC 4502000A */  bc1fl      .L8000CF28
    /* DB00 8000CF00 C4E0001C */   lwc1      $fv0, 0x1C($a3)
    /* DB04 8000CF04 8CE10020 */  lw         $at, 0x20($a3)
    /* DB08 8000CF08 24020001 */  addiu      $v0, $zero, 0x1
    /* DB0C 8000CF0C AF210000 */  sw         $at, 0x0($t9)
    /* DB10 8000CF10 8CE90024 */  lw         $t1, 0x24($a3)
    /* DB14 8000CF14 AF290004 */  sw         $t1, 0x4($t9)
    /* DB18 8000CF18 8CE10028 */  lw         $at, 0x28($a3)
    /* DB1C 8000CF1C 1000007B */  b          .L8000D10C
    /* DB20 8000CF20 AF210008 */   sw        $at, 0x8($t9)
    /* DB24 8000CF24 C4E0001C */  lwc1       $fv0, 0x1C($a3)
  .L8000CF28:
    /* DB28 8000CF28 44803000 */  mtc1       $zero, $ft1
    /* DB2C 8000CF2C 00000000 */  nop
    /* DB30 8000CF30 4606003C */  c.lt.s     $fv0, $ft1
    /* DB34 8000CF34 00000000 */  nop
    /* DB38 8000CF38 45020015 */  bc1fl      .L8000CF90
    /* DB3C 8000CF3C C4E0000C */   lwc1      $fv0, 0xC($a3)
    /* DB40 8000CF40 460C003C */  c.lt.s     $fv0, $fa0
    /* DB44 8000CF44 8FAA0044 */  lw         $t2, 0x44($sp)
    /* DB48 8000CF48 45020004 */  bc1fl      .L8000CF5C
    /* DB4C 8000CF4C 46000086 */   mov.s     $fv1, $fv0
    /* DB50 8000CF50 10000002 */  b          .L8000CF5C
    /* DB54 8000CF54 46000087 */   neg.s     $fv1, $fv0
    /* DB58 8000CF58 46000086 */  mov.s      $fv1, $fv0
  .L8000CF5C:
    /* DB5C 8000CF5C 460E103E */  c.le.s     $fv1, $fa1
    /* DB60 8000CF60 00000000 */  nop
    /* DB64 8000CF64 4502000A */  bc1fl      .L8000CF90
    /* DB68 8000CF68 C4E0000C */   lwc1      $fv0, 0xC($a3)
    /* DB6C 8000CF6C 8CE10010 */  lw         $at, 0x10($a3)
    /* DB70 8000CF70 00001025 */  or         $v0, $zero, $zero
    /* DB74 8000CF74 AD410000 */  sw         $at, 0x0($t2)
    /* DB78 8000CF78 8CEC0014 */  lw         $t4, 0x14($a3)
    /* DB7C 8000CF7C AD4C0004 */  sw         $t4, 0x4($t2)
    /* DB80 8000CF80 8CE10018 */  lw         $at, 0x18($a3)
    /* DB84 8000CF84 10000061 */  b          .L8000D10C
    /* DB88 8000CF88 AD410008 */   sw        $at, 0x8($t2)
    /* DB8C 8000CF8C C4E0000C */  lwc1       $fv0, 0xC($a3)
  .L8000CF90:
    /* DB90 8000CF90 460C003C */  c.lt.s     $fv0, $fa0
    /* DB94 8000CF94 00000000 */  nop
    /* DB98 8000CF98 45020005 */  bc1fl      .L8000CFB0
    /* DB9C 8000CF9C E7A00030 */   swc1      $fv0, 0x30($sp)
    /* DBA0 8000CFA0 46000207 */  neg.s      $ft2, $fv0
    /* DBA4 8000CFA4 10000002 */  b          .L8000CFB0
    /* DBA8 8000CFA8 E7A80030 */   swc1      $ft2, 0x30($sp)
    /* DBAC 8000CFAC E7A00030 */  swc1       $fv0, 0x30($sp)
  .L8000CFB0:
    /* DBB0 8000CFB0 C4E0001C */  lwc1       $fv0, 0x1C($a3)
    /* DBB4 8000CFB4 460C003C */  c.lt.s     $fv0, $fa0
    /* DBB8 8000CFB8 00000000 */  nop
    /* DBBC 8000CFBC 45020005 */  bc1fl      .L8000CFD4
    /* DBC0 8000CFC0 E7A00034 */   swc1      $fv0, 0x34($sp)
    /* DBC4 8000CFC4 46000287 */  neg.s      $ft3, $fv0
    /* DBC8 8000CFC8 10000002 */  b          .L8000CFD4
    /* DBCC 8000CFCC E7AA0034 */   swc1      $ft3, 0x34($sp)
    /* DBD0 8000CFD0 E7A00034 */  swc1       $fv0, 0x34($sp)
  .L8000CFD4:
    /* DBD4 8000CFD4 C4E0002C */  lwc1       $fv0, 0x2C($a3)
    /* DBD8 8000CFD8 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* DBDC 8000CFDC 460C003C */  c.lt.s     $fv0, $fa0
    /* DBE0 8000CFE0 00000000 */  nop
    /* DBE4 8000CFE4 45020005 */  bc1fl      .L8000CFFC
    /* DBE8 8000CFE8 E7A00038 */   swc1      $fv0, 0x38($sp)
    /* DBEC 8000CFEC 46000487 */  neg.s      $ft5, $fv0
    /* DBF0 8000CFF0 10000002 */  b          .L8000CFFC
    /* DBF4 8000CFF4 E7B20038 */   swc1      $ft5, 0x38($sp)
    /* DBF8 8000CFF8 E7A00038 */  swc1       $fv0, 0x38($sp)
  .L8000CFFC:
    /* DBFC 8000CFFC C4E0003C */  lwc1       $fv0, 0x3C($a3)
    /* DC00 8000D000 460C003C */  c.lt.s     $fv0, $fa0
    /* DC04 8000D004 00000000 */  nop
    /* DC08 8000D008 45020005 */  bc1fl      .L8000D020
    /* DC0C 8000D00C E7A0003C */   swc1      $fv0, 0x3C($sp)
    /* DC10 8000D010 46000107 */  neg.s      $ft0, $fv0
    /* DC14 8000D014 10000002 */  b          .L8000D020
    /* DC18 8000D018 E7A4003C */   swc1      $ft0, 0x3C($sp)
    /* DC1C 8000D01C E7A0003C */  swc1       $fv0, 0x3C($sp)
  .L8000D020:
    /* DC20 8000D020 C7A6003C */  lwc1       $ft1, 0x3C($sp)
    /* DC24 8000D024 C7A80038 */  lwc1       $ft2, 0x38($sp)
    /* DC28 8000D028 46068032 */  c.eq.s     $ft4, $ft1
    /* DC2C 8000D02C 00000000 */  nop
    /* DC30 8000D030 45020006 */  bc1fl      .L8000D04C
    /* DC34 8000D034 C4E40000 */   lwc1      $ft0, 0x0($a3)
    /* DC38 8000D038 44815000 */  mtc1       $at, $ft3
    /* DC3C 8000D03C 00000000 */  nop
    /* DC40 8000D040 460A4480 */  add.s      $ft5, $ft2, $ft3
    /* DC44 8000D044 E7B2003C */  swc1       $ft5, 0x3C($sp)
    /* DC48 8000D048 C4E40000 */  lwc1       $ft0, 0x0($a3)
  .L8000D04C:
    /* DC4C 8000D04C 44067000 */  mfc1       $a2, $fa1
    /* DC50 8000D050 27A40020 */  addiu      $a0, $sp, 0x20
    /* DC54 8000D054 E7A40020 */  swc1       $ft0, 0x20($sp)
    /* DC58 8000D058 C4E60010 */  lwc1       $ft1, 0x10($a3)
    /* DC5C 8000D05C 27A50030 */  addiu      $a1, $sp, 0x30
    /* DC60 8000D060 E7A60024 */  swc1       $ft1, 0x24($sp)
    /* DC64 8000D064 C4E80020 */  lwc1       $ft2, 0x20($a3)
    /* DC68 8000D068 E7A80028 */  swc1       $ft2, 0x28($sp)
    /* DC6C 8000D06C C4EA0030 */  lwc1       $ft3, 0x30($a3)
    /* DC70 8000D070 E7AE0048 */  swc1       $fa1, 0x48($sp)
    /* DC74 8000D074 AFA70040 */  sw         $a3, 0x40($sp)
    /* DC78 8000D078 0C0032D4 */  jal        func_8000CB50
    /* DC7C 8000D07C E7AA002C */   swc1      $ft3, 0x2C($sp)
    /* DC80 8000D080 8FAD0044 */  lw         $t5, 0x44($sp)
    /* DC84 8000D084 8FA70040 */  lw         $a3, 0x40($sp)
    /* DC88 8000D088 C7AE0048 */  lwc1       $fa1, 0x48($sp)
    /* DC8C 8000D08C E5A00000 */  swc1       $fv0, 0x0($t5)
    /* DC90 8000D090 C4F20004 */  lwc1       $ft5, 0x4($a3)
    /* DC94 8000D094 44067000 */  mfc1       $a2, $fa1
    /* DC98 8000D098 27A40020 */  addiu      $a0, $sp, 0x20
    /* DC9C 8000D09C E7B20020 */  swc1       $ft5, 0x20($sp)
    /* DCA0 8000D0A0 C4E40014 */  lwc1       $ft0, 0x14($a3)
    /* DCA4 8000D0A4 27A50030 */  addiu      $a1, $sp, 0x30
    /* DCA8 8000D0A8 E7A40024 */  swc1       $ft0, 0x24($sp)
    /* DCAC 8000D0AC C4E60024 */  lwc1       $ft1, 0x24($a3)
    /* DCB0 8000D0B0 E7A60028 */  swc1       $ft1, 0x28($sp)
    /* DCB4 8000D0B4 C4E80034 */  lwc1       $ft2, 0x34($a3)
    /* DCB8 8000D0B8 0C0032D4 */  jal        func_8000CB50
    /* DCBC 8000D0BC E7A8002C */   swc1      $ft2, 0x2C($sp)
    /* DCC0 8000D0C0 8FAF0044 */  lw         $t7, 0x44($sp)
    /* DCC4 8000D0C4 8FA70040 */  lw         $a3, 0x40($sp)
    /* DCC8 8000D0C8 C7AE0048 */  lwc1       $fa1, 0x48($sp)
    /* DCCC 8000D0CC E5E00004 */  swc1       $fv0, 0x4($t7)
    /* DCD0 8000D0D0 C4EA0008 */  lwc1       $ft3, 0x8($a3)
    /* DCD4 8000D0D4 44067000 */  mfc1       $a2, $fa1
    /* DCD8 8000D0D8 27A40020 */  addiu      $a0, $sp, 0x20
    /* DCDC 8000D0DC E7AA0020 */  swc1       $ft3, 0x20($sp)
    /* DCE0 8000D0E0 C4F20018 */  lwc1       $ft5, 0x18($a3)
    /* DCE4 8000D0E4 27A50030 */  addiu      $a1, $sp, 0x30
    /* DCE8 8000D0E8 E7B20024 */  swc1       $ft5, 0x24($sp)
    /* DCEC 8000D0EC C4E40028 */  lwc1       $ft0, 0x28($a3)
    /* DCF0 8000D0F0 E7A40028 */  swc1       $ft0, 0x28($sp)
    /* DCF4 8000D0F4 C4E60038 */  lwc1       $ft1, 0x38($a3)
    /* DCF8 8000D0F8 0C0032D4 */  jal        func_8000CB50
    /* DCFC 8000D0FC E7A6002C */   swc1      $ft1, 0x2C($sp)
    /* DD00 8000D100 8FAE0044 */  lw         $t6, 0x44($sp)
    /* DD04 8000D104 00001025 */  or         $v0, $zero, $zero
    /* DD08 8000D108 E5C00008 */  swc1       $fv0, 0x8($t6)
  .L8000D10C:
    /* DD0C 8000D10C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* DD10 8000D110 27BD0040 */  addiu      $sp, $sp, 0x40
    /* DD14 8000D114 03E00008 */  jr         $ra
    /* DD18 8000D118 00000000 */   nop
