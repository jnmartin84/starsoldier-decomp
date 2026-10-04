glabel func_8000AF80
    /* BB80 8000AF80 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* BB84 8000AF84 AFBF0014 */  sw         $ra, 0x14($sp)
    /* BB88 8000AF88 AFA40040 */  sw         $a0, 0x40($sp)
    /* BB8C 8000AF8C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* BB90 8000AF90 44813000 */  mtc1       $at, $ft1
    /* BB94 8000AF94 C4A40020 */  lwc1       $ft0, 0x20($a1)
    /* BB98 8000AF98 C4AA001C */  lwc1       $ft3, 0x1C($a1)
    /* BB9C 8000AF9C 00A03825 */  or         $a3, $a1, $zero
    /* BBA0 8000AFA0 46062200 */  add.s      $ft2, $ft0, $ft1
    /* BBA4 8000AFA4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BBA8 8000AFA8 E4A80020 */  swc1       $ft2, 0x20($a1)
    /* BBAC 8000AFAC C4B00020 */  lwc1       $ft4, 0x20($a1)
    /* BBB0 8000AFB0 4610503C */  c.lt.s     $ft3, $ft4
    /* BBB4 8000AFB4 00000000 */  nop
    /* BBB8 8000AFB8 45020006 */  bc1fl      .L8000AFD4
    /* BBBC 8000AFBC C4E00000 */   lwc1      $fv0, 0x0($a3)
    /* BBC0 8000AFC0 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BBC4 8000AFC4 44819000 */  mtc1       $at, $ft5
    /* BBC8 8000AFC8 10000018 */  b          .L8000B02C
    /* BBCC 8000AFCC E4B2001C */   swc1      $ft5, 0x1C($a1)
    /* BBD0 8000AFD0 C4E00000 */  lwc1       $fv0, 0x0($a3)
  .L8000AFD4:
    /* BBD4 8000AFD4 44812000 */  mtc1       $at, $ft0
    /* BBD8 8000AFD8 44803000 */  mtc1       $zero, $ft1
    /* BBDC 8000AFDC E7A00034 */  swc1       $fv0, 0x34($sp)
    /* BBE0 8000AFE0 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* BBE4 8000AFE4 C4E00010 */  lwc1       $fv0, 0x10($a3)
    /* BBE8 8000AFE8 E7A40020 */  swc1       $ft0, 0x20($sp)
    /* BBEC 8000AFEC E7A60024 */  swc1       $ft1, 0x24($sp)
    /* BBF0 8000AFF0 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* BBF4 8000AFF4 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* BBF8 8000AFF8 C4E8001C */  lwc1       $ft2, 0x1C($a3)
    /* BBFC 8000AFFC 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* BC00 8000B000 44818000 */  mtc1       $at, $ft4
    /* BC04 8000B004 E7A80028 */  swc1       $ft2, 0x28($sp)
    /* BC08 8000B008 C4EA001C */  lwc1       $ft3, 0x1C($a3)
    /* BC0C 8000B00C 27A40030 */  addiu      $a0, $sp, 0x30
    /* BC10 8000B010 27A50020 */  addiu      $a1, $sp, 0x20
    /* BC14 8000B014 46105480 */  add.s      $ft5, $ft3, $ft4
    /* BC18 8000B018 E7B2002C */  swc1       $ft5, 0x2C($sp)
    /* BC1C 8000B01C 0C0032D4 */  jal        func_8000CB50
    /* BC20 8000B020 8CE60020 */   lw        $a2, 0x20($a3)
    /* BC24 8000B024 8FAE0040 */  lw         $t6, 0x40($sp)
    /* BC28 8000B028 E5C00144 */  swc1       $fv0, 0x144($t6)
  .L8000B02C:
    /* BC2C 8000B02C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* BC30 8000B030 27BD0040 */  addiu      $sp, $sp, 0x40
    /* BC34 8000B034 03E00008 */  jr         $ra
    /* BC38 8000B038 00000000 */   nop
