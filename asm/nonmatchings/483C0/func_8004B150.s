glabel func_8004B150
    /* 4BD50 8004B150 27BDFFA0 */  addiu      $sp, $sp, -0x60
    /* 4BD54 8004B154 AFB00014 */  sw         $s0, 0x14($sp)
    /* 4BD58 8004B158 00808025 */  or         $s0, $a0, $zero
    /* 4BD5C 8004B15C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4BD60 8004B160 AFB10018 */  sw         $s1, 0x18($sp)
    /* 4BD64 8004B164 9207008B */  lbu        $a3, 0x8B($s0)
    /* 4BD68 8004B168 240400FF */  addiu      $a0, $zero, 0xFF
    /* 4BD6C 8004B16C 240500FF */  addiu      $a1, $zero, 0xFF
    /* 4BD70 8004B170 0C0081EA */  jal        func_800207A8
    /* 4BD74 8004B174 240600FF */   addiu     $a2, $zero, 0xFF
    /* 4BD78 8004B178 27B10020 */  addiu      $s1, $sp, 0x20
    /* 4BD7C 8004B17C 0C0157F8 */  jal        func_80055FE0
    /* 4BD80 8004B180 02202025 */   or        $a0, $s1, $zero
    /* 4BD84 8004B184 02202025 */  or         $a0, $s1, $zero
    /* 4BD88 8004B188 8E050014 */  lw         $a1, 0x14($s0)
    /* 4BD8C 8004B18C 8E060018 */  lw         $a2, 0x18($s0)
    /* 4BD90 8004B190 0C008958 */  jal        func_80022560
    /* 4BD94 8004B194 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4BD98 8004B198 02202025 */  or         $a0, $s1, $zero
    /* 4BD9C 8004B19C 0C008A31 */  jal        func_800228C4
    /* 4BDA0 8004B1A0 8E05004C */   lw        $a1, 0x4C($s0)
    /* 4BDA4 8004B1A4 02202025 */  or         $a0, $s1, $zero
    /* 4BDA8 8004B1A8 0C0089F4 */  jal        func_800227D0
    /* 4BDAC 8004B1AC 8E05003C */   lw        $a1, 0x3C($s0)
    /* 4BDB0 8004B1B0 02202025 */  or         $a0, $s1, $zero
    /* 4BDB4 8004B1B4 0C0089B5 */  jal        func_800226D4
    /* 4BDB8 8004B1B8 8E050038 */   lw        $a1, 0x38($s0)
    /* 4BDBC 8004B1BC 3C018008 */  lui        $at, %hi(D_80084F14)
    /* 4BDC0 8004B1C0 C4264F14 */  lwc1       $ft1, %lo(D_80084F14)($at)
    /* 4BDC4 8004B1C4 C6040070 */  lwc1       $ft0, 0x70($s0)
    /* 4BDC8 8004B1C8 02202025 */  or         $a0, $s1, $zero
    /* 4BDCC 8004B1CC 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4BDD0 8004B1D0 44050000 */  mfc1       $a1, $fv0
    /* 4BDD4 8004B1D4 44060000 */  mfc1       $a2, $fv0
    /* 4BDD8 8004B1D8 44070000 */  mfc1       $a3, $fv0
    /* 4BDDC 8004B1DC 0C00898C */  jal        func_80022630
    /* 4BDE0 8004B1E0 00000000 */   nop
    /* 4BDE4 8004B1E4 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4BDE8 8004B1E8 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4BDEC 8004B1EC 3401E060 */  ori        $at, $zero, 0xE060
    /* 4BDF0 8004B1F0 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4BDF4 8004B1F4 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4BDF8 8004B1F8 02202025 */  or         $a0, $s1, $zero
    /* 4BDFC 8004B1FC 0C01580C */  jal        func_80056030
    /* 4BE00 8004B200 00A12821 */   addu      $a1, $a1, $at
    /* 4BE04 8004B204 0C008D66 */  jal        func_80023598
    /* 4BE08 8004B208 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4BE0C 8004B20C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4BE10 8004B210 8FB00014 */  lw         $s0, 0x14($sp)
    /* 4BE14 8004B214 8FB10018 */  lw         $s1, 0x18($sp)
    /* 4BE18 8004B218 03E00008 */  jr         $ra
    /* 4BE1C 8004B21C 27BD0060 */   addiu     $sp, $sp, 0x60
