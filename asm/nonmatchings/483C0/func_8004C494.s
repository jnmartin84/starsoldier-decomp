glabel func_8004C494
    /* 4D094 8004C494 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4D098 8004C498 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4D09C 8004C49C 00808025 */  or         $s0, $a0, $zero
    /* 4D0A0 8004C4A0 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4D0A4 8004C4A4 3C040100 */  lui        $a0, (0x1005D84 >> 16)
    /* 4D0A8 8004C4A8 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4D0AC 8004C4AC 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4D0B0 8004C4B0 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4D0B4 8004C4B4 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4D0B8 8004C4B8 0C008B3C */  jal        func_80022CF0
    /* 4D0BC 8004C4BC 34845D84 */   ori       $a0, $a0, (0x1005D84 & 0xFFFF)
    /* 4D0C0 8004C4C0 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4D0C4 8004C4C4 44810000 */  mtc1       $at, $fv0
    /* 4D0C8 8004C4C8 44802000 */  mtc1       $zero, $ft0
    /* 4D0CC 8004C4CC C6060068 */  lwc1       $ft1, 0x68($s0)
    /* 4D0D0 8004C4D0 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4D0D4 8004C4D4 AE02009C */  sw         $v0, 0x9C($s0)
    /* 4D0D8 8004C4D8 A60E00AC */  sh         $t6, 0xAC($s0)
    /* 4D0DC 8004C4DC A600008C */  sh         $zero, 0x8C($s0)
    /* 4D0E0 8004C4E0 A2000093 */  sb         $zero, 0x93($s0)
    /* 4D0E4 8004C4E4 240403E0 */  addiu      $a0, $zero, 0x3E0
    /* 4D0E8 8004C4E8 E6000038 */  swc1       $fv0, 0x38($s0)
    /* 4D0EC 8004C4EC E6000040 */  swc1       $fv0, 0x40($s0)
    /* 4D0F0 8004C4F0 E6040080 */  swc1       $ft0, 0x80($s0)
    /* 4D0F4 8004C4F4 0C00FB2D */  jal        func_8003ECB4
    /* 4D0F8 8004C4F8 E606003C */   swc1      $ft1, 0x3C($s0)
    /* 4D0FC 8004C4FC 8E0F009C */  lw         $t7, 0x9C($s0)
    /* 4D100 8004C500 AE020008 */  sw         $v0, 0x8($s0)
    /* 4D104 8004C504 00402025 */  or         $a0, $v0, $zero
    /* 4D108 8004C508 8DE50020 */  lw         $a1, 0x20($t7)
    /* 4D10C 8004C50C 240600B0 */  addiu      $a2, $zero, 0xB0
    /* 4D110 8004C510 0C016E78 */  jal        memcpy
    /* 4D114 8004C514 24A55B48 */   addiu     $a1, $a1, 0x5B48
    /* 4D118 8004C518 8E18009C */  lw         $t8, 0x9C($s0)
    /* 4D11C 8004C51C 8E040008 */  lw         $a0, 0x8($s0)
    /* 4D120 8004C520 24060140 */  addiu      $a2, $zero, 0x140
    /* 4D124 8004C524 8F050020 */  lw         $a1, 0x20($t8)
    /* 4D128 8004C528 248400B0 */  addiu      $a0, $a0, 0xB0
    /* 4D12C 8004C52C 0C016E78 */  jal        memcpy
    /* 4D130 8004C530 24A55C30 */   addiu     $a1, $a1, 0x5C30
    /* 4D134 8004C534 8E050008 */  lw         $a1, 0x8($s0)
    /* 4D138 8004C538 240601F0 */  addiu      $a2, $zero, 0x1F0
    /* 4D13C 8004C53C 0C016E78 */  jal        memcpy
    /* 4D140 8004C540 24A401F0 */   addiu     $a0, $a1, 0x1F0
    /* 4D144 8004C544 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4D148 8004C548 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4D14C 8004C54C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4D150 8004C550 03E00008 */  jr         $ra
    /* 4D154 8004C554 00000000 */   nop
