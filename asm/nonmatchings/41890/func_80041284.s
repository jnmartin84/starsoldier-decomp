glabel func_80041284
    /* 41E84 80041284 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41E88 80041288 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41E8C 8004128C 8C4E00AC */  lw         $t6, 0xAC($v0)
    /* 41E90 80041290 2401FF00 */  addiu      $at, $zero, -0x100
    /* 41E94 80041294 44802000 */  mtc1       $zero, $ft0
    /* 41E98 80041298 01C17824 */  and        $t7, $t6, $at
    /* 41E9C 8004129C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 41EA0 800412A0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41EA4 800412A4 24030078 */  addiu      $v1, $zero, 0x78
    /* 41EA8 800412A8 AC4F00AC */  sw         $t7, 0xAC($v0)
    /* 41EAC 800412AC 35F90004 */  ori        $t9, $t7, 0x4
    /* 41EB0 800412B0 AC5900AC */  sw         $t9, 0xAC($v0)
    /* 41EB4 800412B4 A44300C0 */  sh         $v1, 0xC0($v0)
    /* 41EB8 800412B8 A44300C2 */  sh         $v1, 0xC2($v0)
    /* 41EBC 800412BC 0C010455 */  jal        func_80041154
    /* 41EC0 800412C0 E4440098 */   swc1      $ft0, 0x98($v0)
    /* 41EC4 800412C4 0C01037B */  jal        func_80040DEC
    /* 41EC8 800412C8 00000000 */   nop
    /* 41ECC 800412CC 0C00035C */  jal        func_80000D70
    /* 41ED0 800412D0 240401AA */   addiu     $a0, $zero, 0x1AA
    /* 41ED4 800412D4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 41ED8 800412D8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 41EDC 800412DC 03E00008 */  jr         $ra
    /* 41EE0 800412E0 00000000 */   nop
