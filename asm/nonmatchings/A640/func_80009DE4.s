glabel func_80009DE4
    /* A9E4 80009DE4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* A9E8 80009DE8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* A9EC 80009DEC AFA40020 */  sw         $a0, 0x20($sp)
    /* A9F0 80009DF0 8C850014 */  lw         $a1, 0x14($a0)
    /* A9F4 80009DF4 50A0000B */  beql       $a1, $zero, .L80009E24
    /* A9F8 80009DF8 8FAF0020 */   lw        $t7, 0x20($sp)
    /* A9FC 80009DFC 0C014CAF */  jal        func_800532BC
    /* AA00 80009E00 00A02025 */   or        $a0, $a1, $zero
    /* AA04 80009E04 3C018009 */  lui        $at, %hi(D_80088DC0)
    /* AA08 80009E08 3C048009 */  lui        $a0, %hi(D_80088DC8)
    /* AA0C 80009E0C AC228DC0 */  sw         $v0, %lo(D_80088DC0)($at)
    /* AA10 80009E10 24848DC8 */  addiu      $a0, $a0, %lo(D_80088DC8)
    /* AA14 80009E14 00002825 */  or         $a1, $zero, $zero
    /* AA18 80009E18 0C014C69 */  jal        func_800531A4
    /* AA1C 80009E1C 00003025 */   or        $a2, $zero, $zero
    /* AA20 80009E20 8FAF0020 */  lw         $t7, 0x20($sp)
  .L80009E24:
    /* AA24 80009E24 3C18800C */  lui        $t8, %hi(D_800BE7B0)
    /* AA28 80009E28 2718E7B0 */  addiu      $t8, $t8, %lo(D_800BE7B0)
    /* AA2C 80009E2C 8DE5001C */  lw         $a1, 0x1C($t7)
    /* AA30 80009E30 AFB80010 */  sw         $t8, 0x10($sp)
    /* AA34 80009E34 8DF90018 */  lw         $t9, 0x18($t7)
    /* AA38 80009E38 3C048009 */  lui        $a0, %hi(D_80088F00)
    /* AA3C 80009E3C 3C068001 */  lui        $a2, %hi(func_80009F4C)
    /* AA40 80009E40 24C69F4C */  addiu      $a2, $a2, %lo(func_80009F4C)
    /* AA44 80009E44 24848F00 */  addiu      $a0, $a0, %lo(D_80088F00)
    /* AA48 80009E48 00003825 */  or         $a3, $zero, $zero
    /* AA4C 80009E4C 0C016AC8 */  jal        osCreateThread
    /* AA50 80009E50 AFB90014 */   sw        $t9, 0x14($sp)
    /* AA54 80009E54 3C048009 */  lui        $a0, %hi(D_80088F00)
    /* AA58 80009E58 0C016B1C */  jal        osStartThread
    /* AA5C 80009E5C 24848F00 */   addiu     $a0, $a0, %lo(D_80088F00)
    /* AA60 80009E60 8FBF001C */  lw         $ra, 0x1C($sp)
    /* AA64 80009E64 27BD0020 */  addiu      $sp, $sp, 0x20
    /* AA68 80009E68 03E00008 */  jr         $ra
    /* AA6C 80009E6C 00000000 */   nop
