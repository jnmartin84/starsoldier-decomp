glabel func_8004C048
    /* 4CC48 8004C048 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 4CC4C 8004C04C AFB10018 */  sw         $s1, 0x18($sp)
    /* 4CC50 8004C050 AFB00014 */  sw         $s0, 0x14($sp)
    /* 4CC54 8004C054 00808025 */  or         $s0, $a0, $zero
    /* 4CC58 8004C058 27B10020 */  addiu      $s1, $sp, 0x20
    /* 4CC5C 8004C05C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4CC60 8004C060 0C0157F8 */  jal        func_80055FE0
    /* 4CC64 8004C064 02202025 */   or        $a0, $s1, $zero
    /* 4CC68 8004C068 02202025 */  or         $a0, $s1, $zero
    /* 4CC6C 8004C06C 8E050014 */  lw         $a1, 0x14($s0)
    /* 4CC70 8004C070 8E060018 */  lw         $a2, 0x18($s0)
    /* 4CC74 8004C074 0C008958 */  jal        func_80022560
    /* 4CC78 8004C078 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4CC7C 8004C07C 02202025 */  or         $a0, $s1, $zero
    /* 4CC80 8004C080 0C0089B5 */  jal        func_800226D4
    /* 4CC84 8004C084 8E050044 */   lw        $a1, 0x44($s0)
    /* 4CC88 8004C088 02202025 */  or         $a0, $s1, $zero
    /* 4CC8C 8004C08C 0C008A31 */  jal        func_800228C4
    /* 4CC90 8004C090 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4CC94 8004C094 3C018008 */  lui        $at, %hi(D_80084F28)
    /* 4CC98 8004C098 C4264F28 */  lwc1       $ft1, %lo(D_80084F28)($at)
    /* 4CC9C 8004C09C C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4CCA0 8004C0A0 02202025 */  or         $a0, $s1, $zero
    /* 4CCA4 8004C0A4 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4CCA8 8004C0A8 44050000 */  mfc1       $a1, $fv0
    /* 4CCAC 8004C0AC 44060000 */  mfc1       $a2, $fv0
    /* 4CCB0 8004C0B0 44070000 */  mfc1       $a3, $fv0
    /* 4CCB4 8004C0B4 0C00898C */  jal        func_80022630
    /* 4CCB8 8004C0B8 00000000 */   nop
    /* 4CCBC 8004C0BC 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4CCC0 8004C0C0 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4CCC4 8004C0C4 3401E060 */  ori        $at, $zero, 0xE060
    /* 4CCC8 8004C0C8 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4CCCC 8004C0CC 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4CCD0 8004C0D0 02202025 */  or         $a0, $s1, $zero
    /* 4CCD4 8004C0D4 0C01580C */  jal        func_80056030
    /* 4CCD8 8004C0D8 00A12821 */   addu      $a1, $a1, $at
    /* 4CCDC 8004C0DC 0C008D66 */  jal        func_80023598
    /* 4CCE0 8004C0E0 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4CCE4 8004C0E4 0C011E0B */  jal        func_8004782C
    /* 4CCE8 8004C0E8 02002025 */   or        $a0, $s0, $zero
    /* 4CCEC 8004C0EC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4CCF0 8004C0F0 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4CCF4 8004C0F4 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4CCF8 8004C0F8 03E00008 */  jr         $ra
    /* 4CCFC 8004C0FC 27BD0060 */   addiu     $sp, $sp, 0x60
