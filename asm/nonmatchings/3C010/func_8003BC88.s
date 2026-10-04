glabel func_8003BC88
    /* 3C888 8003BC88 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3C88C 8003BC8C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3C890 8003BC90 C4800018 */  lwc1       $fv0, 0x18($a0)
    /* 3C894 8003BC94 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C898 8003BC98 44812000 */  mtc1       $at, $ft0
    /* 3C89C 8003BC9C E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3C8A0 8003BCA0 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3C8A4 8003BCA4 C480001C */  lwc1       $fv0, 0x1C($a0)
    /* 3C8A8 8003BCA8 44803000 */  mtc1       $zero, $ft1
    /* 3C8AC 8003BCAC E7A40020 */  swc1       $ft0, 0x20($sp)
    /* 3C8B0 8003BCB0 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3C8B4 8003BCB4 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3C8B8 8003BCB8 E7A60024 */  swc1       $ft1, 0x24($sp)
    /* 3C8BC 8003BCBC C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 3C8C0 8003BCC0 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C8C4 8003BCC4 44818000 */  mtc1       $at, $ft4
    /* 3C8C8 8003BCC8 E7A80028 */  swc1       $ft2, 0x28($sp)
    /* 3C8CC 8003BCCC C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3C8D0 8003BCD0 00803825 */  or         $a3, $a0, $zero
    /* 3C8D4 8003BCD4 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3C8D8 8003BCD8 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C8DC 8003BCDC 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3C8E0 8003BCE0 E7B2002C */  swc1       $ft5, 0x2C($sp)
    /* 3C8E4 8003BCE4 8CE60020 */  lw         $a2, 0x20($a3)
    /* 3C8E8 8003BCE8 0C0032D4 */  jal        func_8000CB50
    /* 3C8EC 8003BCEC AFA70040 */   sw        $a3, 0x40($sp)
    /* 3C8F0 8003BCF0 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3C8F4 8003BCF4 3C01800A */  lui        $at, %hi(D_800A0D28)
    /* 3C8F8 8003BCF8 E4200D28 */  swc1       $fv0, %lo(D_800A0D28)($at)
    /* 3C8FC 8003BCFC 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C900 8003BD00 44813000 */  mtc1       $at, $ft1
    /* 3C904 8003BD04 C4E40020 */  lwc1       $ft0, 0x20($a3)
    /* 3C908 8003BD08 C4EA0000 */  lwc1       $ft3, 0x0($a3)
    /* 3C90C 8003BD0C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C910 8003BD10 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 3C914 8003BD14 E4E80020 */  swc1       $ft2, 0x20($a3)
    /* 3C918 8003BD18 C4F00020 */  lwc1       $ft4, 0x20($a3)
    /* 3C91C 8003BD1C 4610503C */  c.lt.s     $ft3, $ft4
    /* 3C920 8003BD20 00000000 */  nop
    /* 3C924 8003BD24 45020005 */  bc1fl      .L8003BD3C
    /* 3C928 8003BD28 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3C92C 8003BD2C 44819000 */  mtc1       $at, $ft5
    /* 3C930 8003BD30 00000000 */  nop
    /* 3C934 8003BD34 E4F20000 */  swc1       $ft5, 0x0($a3)
    /* 3C938 8003BD38 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BD3C:
    /* 3C93C 8003BD3C 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3C940 8003BD40 03E00008 */  jr         $ra
    /* 3C944 8003BD44 00000000 */   nop
