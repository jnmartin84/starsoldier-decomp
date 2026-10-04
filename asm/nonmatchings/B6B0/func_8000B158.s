glabel func_8000B158
    /* BD58 8000B158 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* BD5C 8000B15C AFBF0014 */  sw         $ra, 0x14($sp)
    /* BD60 8000B160 AFA40040 */  sw         $a0, 0x40($sp)
    /* BD64 8000B164 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* BD68 8000B168 44813000 */  mtc1       $at, $ft1
    /* BD6C 8000B16C C4A40020 */  lwc1       $ft0, 0x20($a1)
    /* BD70 8000B170 C4AA001C */  lwc1       $ft3, 0x1C($a1)
    /* BD74 8000B174 00A03825 */  or         $a3, $a1, $zero
    /* BD78 8000B178 46062200 */  add.s      $ft2, $ft0, $ft1
    /* BD7C 8000B17C 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BD80 8000B180 E4A80020 */  swc1       $ft2, 0x20($a1)
    /* BD84 8000B184 C4B00020 */  lwc1       $ft4, 0x20($a1)
    /* BD88 8000B188 4610503C */  c.lt.s     $ft3, $ft4
    /* BD8C 8000B18C 00000000 */  nop
    /* BD90 8000B190 45020006 */  bc1fl      .L8000B1AC
    /* BD94 8000B194 C4E00000 */   lwc1      $fv0, 0x0($a3)
    /* BD98 8000B198 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BD9C 8000B19C 44819000 */  mtc1       $at, $ft5
    /* BDA0 8000B1A0 10000018 */  b          .L8000B204
    /* BDA4 8000B1A4 E4B2001C */   swc1      $ft5, 0x1C($a1)
    /* BDA8 8000B1A8 C4E00000 */  lwc1       $fv0, 0x0($a3)
  .L8000B1AC:
    /* BDAC 8000B1AC 44812000 */  mtc1       $at, $ft0
    /* BDB0 8000B1B0 44803000 */  mtc1       $zero, $ft1
    /* BDB4 8000B1B4 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* BDB8 8000B1B8 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* BDBC 8000B1BC C4E00010 */  lwc1       $fv0, 0x10($a3)
    /* BDC0 8000B1C0 E7A40020 */  swc1       $ft0, 0x20($sp)
    /* BDC4 8000B1C4 E7A60024 */  swc1       $ft1, 0x24($sp)
    /* BDC8 8000B1C8 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* BDCC 8000B1CC E7A00038 */  swc1       $fv0, 0x38($sp)
    /* BDD0 8000B1D0 C4E8001C */  lwc1       $ft2, 0x1C($a3)
    /* BDD4 8000B1D4 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* BDD8 8000B1D8 44818000 */  mtc1       $at, $ft4
    /* BDDC 8000B1DC E7A80028 */  swc1       $ft2, 0x28($sp)
    /* BDE0 8000B1E0 C4EA001C */  lwc1       $ft3, 0x1C($a3)
    /* BDE4 8000B1E4 27A40030 */  addiu      $a0, $sp, 0x30
    /* BDE8 8000B1E8 27A50020 */  addiu      $a1, $sp, 0x20
    /* BDEC 8000B1EC 46105480 */  add.s      $ft5, $ft3, $ft4
    /* BDF0 8000B1F0 E7B2002C */  swc1       $ft5, 0x2C($sp)
    /* BDF4 8000B1F4 0C0032D4 */  jal        func_8000CB50
    /* BDF8 8000B1F8 8CE60020 */   lw        $a2, 0x20($a3)
    /* BDFC 8000B1FC 8FAE0040 */  lw         $t6, 0x40($sp)
    /* BE00 8000B200 E5C0006C */  swc1       $fv0, 0x6C($t6)
  .L8000B204:
    /* BE04 8000B204 8FBF0014 */  lw         $ra, 0x14($sp)
    /* BE08 8000B208 27BD0040 */  addiu      $sp, $sp, 0x40
    /* BE0C 8000B20C 03E00008 */  jr         $ra
    /* BE10 8000B210 00000000 */   nop
