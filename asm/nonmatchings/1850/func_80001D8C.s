glabel func_80001D8C
    /* 298C 80001D8C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2990 80001D90 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 2994 80001D94 0C000321 */  jal        func_80000C84
    /* 2998 80001D98 00000000 */   nop
    /* 299C 80001D9C 3C04000A */  lui        $a0, %hi(D_9F130)
    /* 29A0 80001DA0 2484F130 */  addiu      $a0, $a0, %lo(D_9F130)
    /* 29A4 80001DA4 00002825 */  or         $a1, $zero, $zero
    /* 29A8 80001DA8 00003025 */  or         $a2, $zero, $zero
    /* 29AC 80001DAC 00003825 */  or         $a3, $zero, $zero
    /* 29B0 80001DB0 0C000C04 */  jal        func_80003010
    /* 29B4 80001DB4 AFA00010 */   sw        $zero, 0x10($sp)
    /* 29B8 80001DB8 3C040020 */  lui        $a0, %hi(D_205280)
    /* 29BC 80001DBC 24845280 */  addiu      $a0, $a0, %lo(D_205280)
    /* 29C0 80001DC0 00002825 */  or         $a1, $zero, $zero
    /* 29C4 80001DC4 00003025 */  or         $a2, $zero, $zero
    /* 29C8 80001DC8 0C00200C */  jal        func_80008030
    /* 29CC 80001DCC 00003825 */   or        $a3, $zero, $zero
    /* 29D0 80001DD0 3C0E0006 */  lui        $t6, (0x60D00 >> 16)
    /* 29D4 80001DD4 35CE0D00 */  ori        $t6, $t6, (0x60D00 & 0xFFFF)
    /* 29D8 80001DD8 3C06800B */  lui        $a2, %hi(D_800A9A20)
    /* 29DC 80001DDC 3C07803A */  lui        $a3, %hi(D_8039F300)
    /* 29E0 80001DE0 24E7F300 */  addiu      $a3, $a3, %lo(D_8039F300)
    /* 29E4 80001DE4 24C69A20 */  addiu      $a2, $a2, %lo(D_800A9A20)
    /* 29E8 80001DE8 AFAE0010 */  sw         $t6, 0x10($sp)
    /* 29EC 80001DEC 2404000C */  addiu      $a0, $zero, 0xC
    /* 29F0 80001DF0 0C0007C8 */  jal        func_80001F20
    /* 29F4 80001DF4 24050004 */   addiu     $a1, $zero, 0x4
    /* 29F8 80001DF8 240F007F */  addiu      $t7, $zero, 0x7F
    /* 29FC 80001DFC 3C01800B */  lui        $at, %hi(D_800ABC1A)
    /* 2A00 80001E00 A02FBC1A */  sb         $t7, %lo(D_800ABC1A)($at)
    /* 2A04 80001E04 0C000CC4 */  jal        func_80003310
    /* 2A08 80001E08 2404007F */   addiu     $a0, $zero, 0x7F
    /* 2A0C 80001E0C 0C002568 */  jal        func_800095A0
    /* 2A10 80001E10 2404007F */   addiu     $a0, $zero, 0x7F
    /* 2A14 80001E14 0C00257B */  jal        func_800095EC
    /* 2A18 80001E18 2404007F */   addiu     $a0, $zero, 0x7F
    /* 2A1C 80001E1C 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* 2A20 80001E20 44816000 */  mtc1       $at, $fa0
    /* 2A24 80001E24 3C01442F */  lui        $at, (0x442F0000 >> 16)
    /* 2A28 80001E28 44817000 */  mtc1       $at, $fa1
    /* 2A2C 80001E2C 24060000 */  addiu      $a2, $zero, 0x0
    /* 2A30 80001E30 0C000409 */  jal        func_80001024
    /* 2A34 80001E34 3C0744FA */   lui       $a3, (0x44FA0000 >> 16)
    /* 2A38 80001E38 0C00050C */  jal        func_80001430
    /* 2A3C 80001E3C 00000000 */   nop
    /* 2A40 80001E40 0C000522 */  jal        func_80001488
    /* 2A44 80001E44 00000000 */   nop
    /* 2A48 80001E48 0C00057D */  jal        func_800015F4
    /* 2A4C 80001E4C 00000000 */   nop
    /* 2A50 80001E50 0C000659 */  jal        func_80001964
    /* 2A54 80001E54 00000000 */   nop
    /* 2A58 80001E58 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 2A5C 80001E5C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2A60 80001E60 03E00008 */  jr         $ra
    /* 2A64 80001E64 00000000 */   nop
    /* 2A68 80001E68 00000000 */  nop
    /* 2A6C 80001E6C 00000000 */  nop
