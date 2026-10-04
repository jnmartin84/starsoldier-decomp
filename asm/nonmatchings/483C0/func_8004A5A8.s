glabel func_8004A5A8
    /* 4B1A8 8004A5A8 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4B1AC 8004A5AC AFB00018 */  sw         $s0, 0x18($sp)
    /* 4B1B0 8004A5B0 00808025 */  or         $s0, $a0, $zero
    /* 4B1B4 8004A5B4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4B1B8 8004A5B8 0C0157F8 */  jal        func_80055FE0
    /* 4B1BC 8004A5BC 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4B1C0 8004A5C0 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B1C4 8004A5C4 8E050014 */  lw         $a1, 0x14($s0)
    /* 4B1C8 8004A5C8 8E060018 */  lw         $a2, 0x18($s0)
    /* 4B1CC 8004A5CC 0C008958 */  jal        func_80022560
    /* 4B1D0 8004A5D0 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4B1D4 8004A5D4 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B1D8 8004A5D8 0C008A31 */  jal        func_800228C4
    /* 4B1DC 8004A5DC 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4B1E0 8004A5E0 3C018008 */  lui        $at, %hi(D_80084EF4)
    /* 4B1E4 8004A5E4 C4264EF4 */  lwc1       $ft1, %lo(D_80084EF4)($at)
    /* 4B1E8 8004A5E8 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4B1EC 8004A5EC 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B1F0 8004A5F0 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4B1F4 8004A5F4 44050000 */  mfc1       $a1, $fv0
    /* 4B1F8 8004A5F8 44060000 */  mfc1       $a2, $fv0
    /* 4B1FC 8004A5FC 44070000 */  mfc1       $a3, $fv0
    /* 4B200 8004A600 0C00898C */  jal        func_80022630
    /* 4B204 8004A604 00000000 */   nop
    /* 4B208 8004A608 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4B20C 8004A60C 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4B210 8004A610 3401E060 */  ori        $at, $zero, 0xE060
    /* 4B214 8004A614 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4B218 8004A618 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4B21C 8004A61C 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4B220 8004A620 0C01580C */  jal        func_80056030
    /* 4B224 8004A624 00A12821 */   addu      $a1, $a1, $at
    /* 4B228 8004A628 0C008D66 */  jal        func_80023598
    /* 4B22C 8004A62C 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4B230 8004A630 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4B234 8004A634 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4B238 8004A638 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4B23C 8004A63C 03E00008 */  jr         $ra
    /* 4B240 8004A640 00000000 */   nop
