glabel func_8004C258
    /* 4CE58 8004C258 27BDFF98 */  addiu      $sp, $sp, -0x68
    /* 4CE5C 8004C25C AFB00018 */  sw         $s0, 0x18($sp)
    /* 4CE60 8004C260 00808025 */  or         $s0, $a0, $zero
    /* 4CE64 8004C264 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4CE68 8004C268 9207008B */  lbu        $a3, 0x8B($s0)
    /* 4CE6C 8004C26C 240400FF */  addiu      $a0, $zero, 0xFF
    /* 4CE70 8004C270 240500FF */  addiu      $a1, $zero, 0xFF
    /* 4CE74 8004C274 0C0081EA */  jal        func_800207A8
    /* 4CE78 8004C278 240600FF */   addiu     $a2, $zero, 0xFF
    /* 4CE7C 8004C27C 0C0157F8 */  jal        func_80055FE0
    /* 4CE80 8004C280 27A40028 */   addiu     $a0, $sp, 0x28
    /* 4CE84 8004C284 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4CE88 8004C288 8E050014 */  lw         $a1, 0x14($s0)
    /* 4CE8C 8004C28C 8E060018 */  lw         $a2, 0x18($s0)
    /* 4CE90 8004C290 0C008958 */  jal        func_80022560
    /* 4CE94 8004C294 8E07001C */   lw        $a3, 0x1C($s0)
    /* 4CE98 8004C298 3C018008 */  lui        $at, %hi(D_80084F2C)
    /* 4CE9C 8004C29C C4264F2C */  lwc1       $ft1, %lo(D_80084F2C)($at)
    /* 4CEA0 8004C2A0 C6040038 */  lwc1       $ft0, 0x38($s0)
    /* 4CEA4 8004C2A4 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4CEA8 8004C2A8 46062002 */  mul.s      $fv0, $ft0, $ft1
    /* 4CEAC 8004C2AC 44050000 */  mfc1       $a1, $fv0
    /* 4CEB0 8004C2B0 44060000 */  mfc1       $a2, $fv0
    /* 4CEB4 8004C2B4 44070000 */  mfc1       $a3, $fv0
    /* 4CEB8 8004C2B8 0C00898C */  jal        func_80022630
    /* 4CEBC 8004C2BC 00000000 */   nop
    /* 4CEC0 8004C2C0 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 4CEC4 8004C2C4 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 4CEC8 8004C2C8 3401E060 */  ori        $at, $zero, 0xE060
    /* 4CECC 8004C2CC 3C06800A */  lui        $a2, %hi(D_8009F868)
    /* 4CED0 8004C2D0 24C6F868 */  addiu      $a2, $a2, %lo(D_8009F868)
    /* 4CED4 8004C2D4 27A40028 */  addiu      $a0, $sp, 0x28
    /* 4CED8 8004C2D8 0C01580C */  jal        func_80056030
    /* 4CEDC 8004C2DC 00A12821 */   addu      $a1, $a1, $at
    /* 4CEE0 8004C2E0 0C008D66 */  jal        func_80023598
    /* 4CEE4 8004C2E4 2604009C */   addiu     $a0, $s0, 0x9C
    /* 4CEE8 8004C2E8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4CEEC 8004C2EC 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4CEF0 8004C2F0 27BD0068 */  addiu      $sp, $sp, 0x68
    /* 4CEF4 8004C2F4 03E00008 */  jr         $ra
    /* 4CEF8 8004C2F8 00000000 */   nop
